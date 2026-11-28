/*
 * XREFs of ?s_GetActualBottomPadding@CTileLayout@@CAIIPEBVCTileLayoutMetrics@@@Z @ 0x180134220
 * Callers:
 *     ?SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z @ 0x180118100 (-SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z.c)
 *     ?GetGlobalMinimumBottomPadding@CTileLayout@@UEAAJPEAI@Z @ 0x1805956A0 (-GetGlobalMinimumBottomPadding@CTileLayout@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?MaxRowCountFromPixels@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x180118C28 (-MaxRowCountFromPixels@CTileLayoutMetrics@@QEBA-AUCTileLayoutSize1D@@H@Z.c)
 */

__int64 __fastcall CTileLayout::s_GetActualBottomPadding(int a1, const struct CTileLayoutMetrics *a2)
{
  int v2; // edi
  int v3; // edi
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1 - *((_DWORD *)a2 + 35) - *((_DWORD *)a2 + 26) - *((_DWORD *)a2 + 34);
  v3 = *((_DWORD *)a2 + 34) + v2 - CTileLayoutMetrics::MaxRowCountFromPixels(a2, &v5, v2)[1];
  if ( v3 < 0 )
    return 0;
  return (unsigned int)v3;
}
