/*
 * XREFs of ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x1803A9D5C
 * Callers:
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x1803A8F0C (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x1803A9E18 (-SliderPosFromViewMode@@YAHIH@Z.c)
 * Callees:
 *     floorf @ 0x1802ABA9C (floorf.c)
 *     _o_log_0 @ 0x1802ABAB4 (_o_log_0.c)
 */

__int64 __fastcall SliderPosFromIconSize(int a1, __int64 a2, int a3)
{
  float v5; // xmm6_4
  double v6; // xmm7_8
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  __int64 result; // rax

  v5 = o_log_0(16.0);
  v6 = o_log_0((double)a1) - v5;
  v7 = o_log_0(256.0);
  v8 = v6 / (float)(v7 - v5);
  v9 = floorf((float)(v8 * (float)(160 - a3)) + (float)a3);
  result = 0LL;
  if ( (int)v9 > 0 )
    result = (unsigned int)(int)v9;
  if ( (int)result >= 160 )
    return 160LL;
  return result;
}
