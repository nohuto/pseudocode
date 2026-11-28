/*
 * XREFs of ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x18039FF20
 * Callers:
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x18039FFDC (-SliderPosFromViewMode@@YAHIH@Z.c)
 * Callees:
 *     floorf_0 @ 0x180165906 (floorf_0.c)
 *     log_0 @ 0x180165912 (log_0.c)
 */

__int64 __fastcall SliderPosFromIconSize(int a1, __int64 a2, int a3)
{
  float v5; // xmm6_4
  double v6; // xmm7_8
  float v7; // xmm1_4
  float v8; // xmm0_4
  __int64 result; // rax

  v5 = log_0(16.0);
  v6 = log_0((double)a1) - v5;
  v7 = log_0(256.0);
  v8 = v6 / (float)(v7 - v5);
  result = (unsigned int)(int)floorf_0((float)(v8 * (float)(160 - a3)) + (float)a3);
  if ( (int)result <= 0 )
    result = 0LL;
  if ( (int)result >= 160 )
    return 160LL;
  return result;
}
