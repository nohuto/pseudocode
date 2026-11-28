/*
 * XREFs of ?_GetScaledValue@CTileLayoutMetrics@@AEAAHHW4SCALING_FLAGS@1@@Z @ 0x180118618
 * Callers:
 *     ?_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118664 (-_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 *     ?_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x1805999EC (-_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 * Callees:
 *     ?GetStartTilePixelsFromRelativePixels@@YAII@Z @ 0x1801358D8 (-GetStartTilePixelsFromRelativePixels@@YAII@Z.c)
 */

int __fastcall CTileLayoutMetrics::_GetScaledValue(__int64 a1, unsigned int a2)
{
  int StartTilePixelsFromRelativePixels; // eax
  float v4; // xmm0_4

  StartTilePixelsFromRelativePixels = a2;
  if ( *(_DWORD *)(a1 + 160) > 1u )
  {
    v4 = (float)*(int *)a1 * *(float *)(a1 + 96);
  }
  else
  {
    StartTilePixelsFromRelativePixels = GetStartTilePixelsFromRelativePixels(a2);
    v4 = *(float *)(a1 + 96) * 100.0;
  }
  return MulDiv(StartTilePixelsFromRelativePixels, (int)v4, 100);
}
