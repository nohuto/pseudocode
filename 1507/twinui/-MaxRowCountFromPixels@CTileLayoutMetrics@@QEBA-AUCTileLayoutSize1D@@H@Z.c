/*
 * XREFs of ?MaxRowCountFromPixels@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x180118C28
 * Callers:
 *     ?s_GetActualBottomPadding@CTileLayout@@CAIIPEBVCTileLayoutMetrics@@@Z @ 0x180134220 (-s_GetActualBottomPadding@CTileLayout@@CAIIPEBVCTileLayoutMetrics@@@Z.c)
 *     ?UpdateAtlasHints@CTileController@@UEAAJHH@Z @ 0x180590270 (-UpdateAtlasHints@CTileController@@UEAAJHH@Z.c)
 * Callees:
 *     ?HeightFromCells@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x1801185E4 (-HeightFromCells@CTileLayoutMetrics@@QEBA-AUCTileLayoutSize1D@@H@Z.c)
 *     ?GetMaximumRowCount@CTileLayoutMetrics@@QEBAHXZ @ 0x180118B74 (-GetMaximumRowCount@CTileLayoutMetrics@@QEBAHXZ.c)
 *     ?MaxRowCountFromPixelsUncapped@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x180118BA8 (-MaxRowCountFromPixelsUncapped@CTileLayoutMetrics@@QEBA-AUCTileLayoutSize1D@@H@Z.c)
 */

int *__fastcall CTileLayoutMetrics::MaxRowCountFromPixels(CTileLayoutMetrics *a1, int *a2, int a3)
{
  int MaximumRowCount; // eax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  CTileLayoutMetrics::MaxRowCountFromPixelsUncapped(a1, a2, a3);
  if ( *a2 > (int)CTileLayoutMetrics::GetMaximumRowCount(a1) )
  {
    MaximumRowCount = CTileLayoutMetrics::GetMaximumRowCount(a1);
    *(_QWORD *)a2 = *(_QWORD *)CTileLayoutMetrics::HeightFromCells((__int64)a1, &v7, MaximumRowCount);
  }
  return a2;
}
