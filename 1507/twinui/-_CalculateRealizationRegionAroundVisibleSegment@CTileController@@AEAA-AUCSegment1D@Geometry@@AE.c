/*
 * XREFs of ?_CalculateRealizationRegionAroundVisibleSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@AEBU23@@Z @ 0x1801167F8
 * Callers:
 *     ?_BuildModelRealizationRequestsForAllRealizedTiles@CTileController@@AEAAJPEAV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x180115970 (-_BuildModelRealizationRequestsForAllRealizedTiles@CTileController@@AEAAJPEAV-$CSimpleHashTable@.c)
 * Callees:
 *     ?_CalculateRealizationRegionAroundSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@AEBU23@MH@Z @ 0x1801166EC (-_CalculateRealizationRegionAroundSegment@CTileController@@AEAA-AUCSegment1D@Geometry@@AEBU23@MH.c)
 *     ?GetTileLayoutSizePixels@CTileLayout@@UEAA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x1801180B0 (-GetTileLayoutSizePixels@CTileLayout@@UEAA-AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_DWORD *__fastcall CTileController::_CalculateRealizationRegionAroundVisibleSegment(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v7)(__int64, char *, __int64); // rbp
  int *TileLayoutSizePixels; // rax
  char v10; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 144);
  v7 = *(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v3 + 160LL);
  if ( (char *)v7 == (char *)CTileLayout::GetTileLayoutSizePixels )
    TileLayoutSizePixels = (int *)CTileLayout::GetTileLayoutSizePixels(v3, &v10, 1LL);
  else
    TileLayoutSizePixels = (int *)v7(v3, &v10, 1LL);
  CTileController::_CalculateRealizationRegionAroundSegment(a1, a2, a3, *(float *)(a1 + 168), *TileLayoutSizePixels);
  return a2;
}
