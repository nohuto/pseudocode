/*
 * XREFs of ?_CalculateRealizationRegion@CTileController@@AEAA?AVCRegion1D@@XZ @ 0x1801165E0
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?OnScrolled@CTileController@@UEAAXXZ @ 0x180116F20 (-OnScrolled@CTileController@@UEAAXXZ.c)
 * Callees:
 *     ?Add@CRegion1D@@QEAAXAEBUCSegment1D@Geometry@@@Z @ 0x1801152DC (-Add@CRegion1D@@QEAAXAEBUCSegment1D@Geometry@@@Z.c)
 *     ?_GetVisibleSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x1801156E8 (-_GetVisibleSegment@CTileController@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?_CalculateRealizationRegionAroundSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@AEBU23@MH@Z @ 0x1801166EC (-_CalculateRealizationRegionAroundSegment@CTileController@@AEAA-AUCSegment1D@Geometry@@AEBU23@MH.c)
 *     ?_CalculateRealizationRegionAtBeginning@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x18011695C (-_CalculateRealizationRegionAtBeginning@CTileController@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?GetTileLayoutSizePixels@CTileLayout@@UEAA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x1801180B0 (-GetTileLayoutSizePixels@CTileLayout@@UEAA-AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z.c)
 *     ?InSummaryView@CTileView@@UEBA_NXZ @ 0x180118F40 (-InSummaryView@CTileView@@UEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CRegion1D *__fastcall CTileController::_CalculateRealizationRegion(__int64 a1, CRegion1D *a2)
{
  __int64 v4; // r14
  void (__fastcall *v5)(_QWORD, int *, __int64); // rbp
  bool (__fastcall *v6)(CTileView *__hidden); // rbp
  __int64 VisibleSegment; // rax
  const struct Geometry::CSegment1D *v9; // rdx
  int v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+64h] [rbp+Ch]
  char v13; // [rsp+68h] [rbp+10h] BYREF
  char v14; // [rsp+70h] [rbp+18h] BYREF

  *(_QWORD *)a2 = 0LL;
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 3) = 0;
  *((_DWORD *)a2 + 4) = 0;
  *((_DWORD *)a2 + 5) = 0;
  if ( (*(_BYTE *)(a1 + 136) & 8) != 0 )
  {
    v11 = 0;
    v9 = (const struct Geometry::CSegment1D *)&v11;
    v12 = 0x7FFFFFFF;
    goto LABEL_11;
  }
  if ( *(_BYTE *)(a1 + 268) )
  {
    VisibleSegment = CTileController::_GetVisibleSegment(a1, (__int64)&v11);
    goto LABEL_10;
  }
  v4 = CTileController::_GetVisibleSegment(a1, (__int64)&v14);
  v5 = *(void (__fastcall **)(_QWORD, int *, __int64))(**(_QWORD **)(a1 + 144) + 160LL);
  if ( (char *)v5 == (char *)CTileLayout::GetTileLayoutSizePixels )
    CTileLayout::GetTileLayoutSizePixels(*(_QWORD *)(a1 + 144), &v11, 1LL);
  else
    v5(*(_QWORD *)(a1 + 144), &v11, 1LL);
  CTileController::_CalculateRealizationRegionAroundSegment(a1, &v13, v4);
  CRegion1D::Add(a2, (const struct Geometry::CSegment1D *)&v13);
  if ( (*(_BYTE *)(a1 + 136) & 4) != 0 )
  {
    v6 = *(bool (__fastcall **)(CTileView *__hidden))(**(_QWORD **)(a1 + 80) + 352LL);
    if ( !(v6 == CTileView::InSummaryView
         ? CTileView::InSummaryView(*(CTileView **)(a1 + 80))
         : v6(*(CTileView **)(a1 + 80))) )
    {
      VisibleSegment = CTileController::_CalculateRealizationRegionAtBeginning(a1, &v11);
LABEL_10:
      v9 = (const struct Geometry::CSegment1D *)VisibleSegment;
LABEL_11:
      CRegion1D::Add(a2, v9);
    }
  }
  return a2;
}
