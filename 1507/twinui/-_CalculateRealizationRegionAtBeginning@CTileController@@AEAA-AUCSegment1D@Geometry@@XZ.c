/*
 * XREFs of ?_CalculateRealizationRegionAtBeginning@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x18011695C
 * Callers:
 *     ?_CalculateRealizationRegion@CTileController@@AEAA?AVCRegion1D@@XZ @ 0x1801165E0 (-_CalculateRealizationRegion@CTileController@@AEAA-AVCRegion1D@@XZ.c)
 *     ?OnTileDataUpdated@CTileController@@UEAAJPEAUITileData@@@Z @ 0x18058E270 (-OnTileDataUpdated@CTileController@@UEAAJPEAUITileData@@@Z.c)
 * Callees:
 *     ?_CalculateRealizationRegionAroundSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@AEBU23@MH@Z @ 0x1801166EC (-_CalculateRealizationRegionAroundSegment@CTileController@@AEAA-AUCSegment1D@Geometry@@AEBU23@MH.c)
 *     ?GetTileLayoutSizePixels@CTileLayout@@UEAA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x1801180B0 (-GetTileLayoutSizePixels@CTileLayout@@UEAA-AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z.c)
 *     ?GetVisibleSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x18011A5F0 (-GetVisibleSegment@CTileView@@UEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_DWORD *__fastcall CTileController::_CalculateRealizationRegionAtBeginning(__int64 a1, _DWORD *a2)
{
  void (__fastcall *v4)(_QWORD, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, int *, __int64); // rdi
  int *TileLayoutSizePixels; // rax
  __int64 v8; // rdi
  __int64 v9; // [rsp+50h] [rbp+20h] BYREF
  int v10; // [rsp+58h] [rbp+28h] BYREF
  int v11; // [rsp+5Ch] [rbp+2Ch]

  v4 = *(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 80) + 144LL);
  if ( (char *)v4 == (char *)CTileView::GetVisibleSegment )
    CTileView::GetVisibleSegment(*(_QWORD *)(a1 + 80), &v9);
  else
    v4(*(_QWORD *)(a1 + 80), &v9);
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 320LL))(*(_QWORD *)(a1 + 144)) )
  {
    v8 = *(_QWORD *)(a1 + 144);
    v10 = 0;
    v11 = 0;
    if ( (*(int (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v8 + 240LL))(v8, &v10, 0LL) >= 0 )
    {
      LODWORD(v9) = v11 - HIDWORD(v9) + v9;
      HIDWORD(v9) = v11;
    }
  }
  else
  {
    HIDWORD(v9) -= v9;
    LODWORD(v9) = 0;
  }
  v5 = *(__int64 (__fastcall **)(_QWORD, int *, __int64))(**(_QWORD **)(a1 + 144) + 160LL);
  if ( (char *)v5 == (char *)CTileLayout::GetTileLayoutSizePixels )
    TileLayoutSizePixels = (int *)CTileLayout::GetTileLayoutSizePixels(*(_QWORD *)(a1 + 144), &v10, 1LL);
  else
    TileLayoutSizePixels = (int *)v5(*(_QWORD *)(a1 + 144), &v10, 1LL);
  CTileController::_CalculateRealizationRegionAroundSegment(a1, a2, &v9, *(float *)(a1 + 168), *TileLayoutSizePixels);
  return a2;
}
