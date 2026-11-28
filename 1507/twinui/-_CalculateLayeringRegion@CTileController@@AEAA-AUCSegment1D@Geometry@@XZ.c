/*
 * XREFs of ?_CalculateLayeringRegion@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x180116880
 * Callers:
 *     ?_UpdateTileLayering@CTileController@@AEAAJXZ @ 0x180115748 (-_UpdateTileLayering@CTileController@@AEAAJXZ.c)
 * Callees:
 *     ?_CalculateRealizationRegionAroundSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@AEBU23@MH@Z @ 0x1801166EC (-_CalculateRealizationRegionAroundSegment@CTileController@@AEAA-AUCSegment1D@Geometry@@AEBU23@MH.c)
 *     ?GetTileLayoutSizePixels@CTileLayout@@UEAA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x1801180B0 (-GetTileLayoutSizePixels@CTileLayout@@UEAA-AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z.c)
 *     ?GetPredictedVisibleSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x18011A5C0 (-GetPredictedVisibleSegment@CTileView@@UEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall CTileController::_CalculateLayeringRegion(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(_QWORD); // rdi
  __int64 (__fastcall *v6)(_QWORD, int *, __int64); // rdi
  int *TileLayoutSizePixels; // rax
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  if ( *(char *)(a1 + 136) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 80) + 144LL))(*(_QWORD *)(a1 + 80), &v8);
  }
  else
  {
    v4 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 152LL);
    if ( v4 == CTileView::GetPredictedVisibleSegment )
      CTileView::GetPredictedVisibleSegment(*(_QWORD *)(a1 + 80));
    else
      ((void (__fastcall *)(_QWORD, __int64 *))v4)(*(_QWORD *)(a1 + 80), &v8);
  }
  *a2 = 0LL;
  if ( *(_BYTE *)(a1 + 270) || *(_BYTE *)(a1 + 271) )
  {
    *a2 = v8;
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(_QWORD, int *, __int64))(**(_QWORD **)(a1 + 144) + 160LL);
    if ( (char *)v6 == (char *)CTileLayout::GetTileLayoutSizePixels )
      TileLayoutSizePixels = (int *)CTileLayout::GetTileLayoutSizePixels(*(_QWORD *)(a1 + 144), &v9, 1LL);
    else
      TileLayoutSizePixels = (int *)v6(*(_QWORD *)(a1 + 144), &v9, 1LL);
    *a2 = *(_QWORD *)CTileController::_CalculateRealizationRegionAroundSegment(a1, &v9, &v8, 2.5, *TileLayoutSizePixels);
  }
  return a2;
}
