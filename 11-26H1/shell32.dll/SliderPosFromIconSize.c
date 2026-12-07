/*
 * XREFs of ?SliderPosFromIconSize@@YAHHHHHH@Z
 * Callers:
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ
 *     ?SliderPosFromViewMode@@YAHIH@Z
 * Callees:
 *     _o_log_0
 *     floorf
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
  {
    result = (unsigned int)(int)v9;
  }
  if ( (int)result >= 160 )
  {
    return 160LL;
  }
  return result;
}
