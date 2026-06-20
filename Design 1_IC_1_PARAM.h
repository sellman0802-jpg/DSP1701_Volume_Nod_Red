/*
 * File:           D:\ProJectDSP\week4\addเสียงจริง\Design 1_IC_1_PARAM.h
 *
 * Created:        Wednesday, March 18, 2026 8:39:24 PM
 * Description:    Design 1:IC 1 parameter RAM definitions.
 *
 * This software is distributed in the hope that it will be useful,
 * but is distributed on an "AS IS" BASIS, WITHOUT WARRANTIES OR
 * CONDITIONS OF ANY KIND, without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 *
 * This software may only be used to program products purchased from
 * Analog Devices for incorporation by you into audio products that
 * are intended for resale to audio product end users. This software
 * may not be distributed whole or in any part to third parties.
 *
 * Copyright ©2026 Analog Devices, Inc. All rights reserved.
 */
#ifndef __DESIGN_1_IC_1_PARAM_H__
#define __DESIGN_1_IC_1_PARAM_H__


/* Module Single 1 - Single Volume*/
#define MOD_SINGLE1_COUNT                              1
#define MOD_SINGLE1_DEVICE                             "IC1"
#define MOD_SINGLE1_GAIN1940ALGNS1_ADDR                0
#define MOD_SINGLE1_GAIN1940ALGNS1_FIXPT               0x00800000
#define MOD_SINGLE1_GAIN1940ALGNS1_VALUE               SIGMASTUDIOTYPE_FIXPOINT_CONVERT(1)
#define MOD_SINGLE1_GAIN1940ALGNS1_TYPE                SIGMASTUDIOTYPE_FIXPOINT

/* Module 1 X RTA1 - Single Level Detector*/
#define MOD_1XRTA1_COUNT                               5
#define MOD_1XRTA1_DEVICE                              "IC1"
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1TCONST_ADDR 1
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1TCONST_FIXPT 0x00004EB0
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1TCONST_VALUE SIGMASTUDIOTYPE_FIXPOINT_CONVERT(0.00240140490349172)
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1TCONST_TYPE SIGMASTUDIOTYPE_FIXPOINT
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1HOLD_ADDR   2
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1HOLD_FIXPT  0x000001E0
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1HOLD_VALUE  SIGMASTUDIOTYPE_INTEGER_CONVERT(480)
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1HOLD_TYPE   SIGMASTUDIOTYPE_INTEGER
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1DECAY_ADDR  3
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1DECAY_FIXPT 0x0000071C
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1DECAY_VALUE SIGMASTUDIOTYPE_FIXPOINT_CONVERT(0.000217013888888889)
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1DECAY_TYPE  SIGMASTUDIOTYPE_FIXPOINT
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1_ADDR       2074
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1_VALUES     SIGMASTUDIOTYPE_SPECIAL(0x00AA)
#define MOD_1XRTA1_ALG0_SINGLEBANDLEVELDET1_TYPE       SIGMASTUDIOTYPE_SPECIAL
#define MOD_1XRTA1_ALG0_ADDR                           2074
#define MOD_1XRTA1_ALG0_VALUE                          SIGMASTUDIOTYPE_10_14_CONVERT(0)
#define MOD_1XRTA1_ALG0_TYPE                           SIGMASTUDIOTYPE_10_14

#endif
