/*
 * XREFs of ?HeightFromCells@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x1801185E4
 * Callers:
 *     ?GetTotalHeightFromRows@CTileLayout@@UEAAII@Z @ 0x180117E70 (-GetTotalHeightFromRows@CTileLayout@@UEAAII@Z.c)
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 *     ?SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z @ 0x180118100 (-SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z.c)
 *     ?GetFullContentBounds@CTileLayout@@UEAAJPEAUtagRECT@@@Z @ 0x180118370 (-GetFullContentBounds@CTileLayout@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?MaxRowCountFromPixels@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x180118C28 (-MaxRowCountFromPixels@CTileLayoutMetrics@@QEBA-AUCTileLayoutSize1D@@H@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CTileLayoutMetrics::HeightFromCells(__int64 a1, _DWORD *a2, int a3)
{
  if ( a3 )
  {
    *a2 = a3;
    a2[1] = a3 * *(_DWORD *)(a1 + 16) + *(_DWORD *)(a1 + 8) * (a3 - 1);
  }
  else
  {
    *a2 = 0;
    a2[1] = 0;
  }
  return a2;
}
