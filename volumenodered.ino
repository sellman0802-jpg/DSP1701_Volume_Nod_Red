#include <WiFi.h>
#include <PubSubClient.h>
#include <ArduinoJson.h>
#include <Wire.h>

// ===== WiFi =====
#define WIFI_STA_NAME "iPhone!Txman"
#define WIFI_STA_PASS "txi13man0946"

// ===== MQTT =====
#define MQTT_SERVER "119.59.99.155"
#define MQTT_PORT 8883   // 
#define MQTT_NAME ""

// ===== DSP  =====
#define DSP_ADDR 0x34       
#define VOL_ADDR 0x0000      

WiFiClient espClient;
PubSubClient mqtt(espClient);

// ===== ส่งค่าไป DSP =====
void setVolume(uint32_t vol)
{
  Wire.beginTransmission(DSP_ADDR);

  // Address
  Wire.write((VOL_ADDR >> 8) & 0xFF);
  Wire.write(VOL_ADDR & 0xFF);

  // Data (4 byte)
  Wire.write((vol >> 24) & 0xFF);
  Wire.write((vol >> 16) & 0xFF);
  Wire.write((vol >> 8) & 0xFF);
  Wire.write(vol & 0xFF);

  byte status = Wire.endTransmission();

  if (status != 0) {
    Serial.print("❌ I2C Error: ");
    Serial.println(status);
  }
}

// ===== % → DSP (smooth + safe) =====
void setVolumePercent(int percent)
{
  percent = constrain(percent, 0, 100);

  float value = percent / 100.0;

  // 🔥 ป้องกันเสียงหาย
  if (value < 0.01) value = 0.01;

  uint32_t dsp = (uint32_t)(value * 8388608.0); // 2^23

  Serial.print("DSP Value: ");
  Serial.println(dsp);

  setVolume(dsp);
}

// ===== MQTT Callback =====
void callback(char* topic, byte* payload, unsigned int length)
{
  Serial.print("📩 Topic: ");
  Serial.println(topic);

  String msg = "";
  for (int i = 0; i < length; i++) {
    msg += (char)payload[i];
  }

  Serial.print("📦 Raw: ");
  Serial.println(msg);

  StaticJsonDocument<200> doc;
  DeserializationError error = deserializeJson(doc, msg);

  if (error) {
    Serial.println("❌ JSON Error");
    return;
  }

  int volume = doc["speed"];

  Serial.print("🎚 Volume (%): ");
  Serial.println(volume);

  setVolumePercent(volume);
}

// ===== Setup =====
void setup()
{
  Serial.begin(115200);

  Wire.begin(21, 22);
  Wire.setClock(100000); // เสถียรขึ้น

  // ===== WiFi =====
  WiFi.begin(WIFI_STA_NAME, WIFI_STA_PASS);
  Serial.print("Connecting WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\n✅ WiFi Connected");

  // ===== MQTT =====
  mqtt.setServer(MQTT_SERVER, MQTT_PORT);
  mqtt.setCallback(callback);
}

// ===== Loop =====
void loop()
{
  if (!mqtt.connected()) {
    Serial.print("Connecting MQTT... ");

    if (mqtt.connect(MQTT_NAME)) {
      Serial.println("✅ Connected");
      mqtt.subscribe("testdsp");
    } else {
      Serial.print("❌ Failed, rc=");
      Serial.println(mqtt.state());
      delay(2000);
      return;
    }
  }

  mqtt.loop();
}