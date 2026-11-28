/*
 * XREFs of ?GetRelevance@CUACount@@QEAAMXZ @ 0x18000919C
 * Callers:
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180008AF8 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 * Callees:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x180009090 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 */

float __fastcall CUACount::GetRelevance(CUACount *this)
{
  float v2; // xmm0_4

  v2 = CUACount::_Calculate_r0(this);
  return CUACount::_CalcWeightedAverage(this, v2);
}
