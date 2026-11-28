#pragma once

// ~64 MHz clock
//const int PWL_SPEEDUP = 0;

// ~32 MHz clock
const int PWL_SPEEDUP = 1;

const int INTERFACE_REGISTER_SHIFT = 0;


const int DETUNE_SRC_RSHIFT = 6 - PWL_SPEEDUP;

const int MAX_CYCLES_PER_SAMPLE = 64;
const int LOG2_NUM_CHANNELS = 2;
const int NUM_CHANNELS = 1 << LOG2_NUM_CHANNELS;

const int BITS = 12;
const int TERM_BITS = BITS - 1;
const int PHASE_BITS = BITS;
const int OCT_BITS = 3;
const int MANTISSA_BITS = 10;
const int PERIOD_BITS = OCT_BITS + MANTISSA_BITS;

const int OUTPUT_BITS = 12;
const int OUT_ACC_BITS = 13;
const int PWM_RES_BITS = 6;
const int LOG2_WF_TERMS = LOG2_NUM_CHANNELS + 1; // + 1 for subchannels
const int OUT_ACC_FRAC_BITS = OUTPUT_BITS - PWM_RES_BITS;
const int OUT_ACC_INITIAL_TOP = (1 << (OUTPUT_BITS-1)) >> OUT_ACC_FRAC_BITS;
const int OUT_ACC_INITIAL_TOP_STEREO = (3 << (OUTPUT_BITS-2)) >> OUT_ACC_FRAC_BITS;
const int OUT_RSHIFT = TERM_BITS + LOG2_WF_TERMS - OUTPUT_BITS;

const int OCT_COUNTER_BITS = 24;
const int LFSR_HIGHEST_OCT = 2 - PWL_SPEEDUP;
const int LFSR_HIGHEST_OCT2 = 3 - PWL_SPEEDUP;

const int REV_PHASE_SHR = 0;
