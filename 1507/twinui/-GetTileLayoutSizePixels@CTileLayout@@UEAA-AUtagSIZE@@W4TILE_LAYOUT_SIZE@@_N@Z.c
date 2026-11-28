/*
 * XREFs of ?GetTileLayoutSizePixels@CTileLayout@@UEAA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x1801180B0
 * Callers:
 *     ?_CalculateRealizationRegion@CTileController@@AEAA?AVCRegion1D@@XZ @ 0x1801165E0 (-_CalculateRealizationRegion@CTileController@@AEAA-AVCRegion1D@@XZ.c)
 *     ?_CalculateRealizationRegionAroundVisibleSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@AEBU23@@Z @ 0x1801167F8 (-_CalculateRealizationRegionAroundVisibleSegment@CTileController@@AEAA-AUCSegment1D@Geometry@@AE.c)
 *     ?_CalculateLayeringRegion@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x180116880 (-_CalculateLayeringRegion@CTileController@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?_CalculateRealizationRegionAtBeginning@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x18011695C (-_CalculateRealizationRegionAtBeginning@CTileController@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z @ 0x180117570 (-SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z.c)
 *     ?GetTileLayoutSizePixels@CTileLayout@@W7EAA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x180161A70 (-GetTileLayoutSizePixels@CTileLayout@@W7EAA-AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CTileLayout::GetTileLayoutSizePixels(__int64 a1, _QWORD *a2, int a3, char a4)
{
  int v4; // r8d
  __int64 v5; // rax
  __int64 v7; // [rsp+8h] [rbp+8h]

  if ( a3 )
  {
    v4 = a3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        v5 = *(_QWORD *)(a1 + 144);
      else
        v5 = *(_QWORD *)(a1 + 120);
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 136);
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 128);
  }
  if ( a4 )
  {
    LODWORD(v7) = *(_DWORD *)(a1 + 112) + v5;
    HIDWORD(v7) = *(_DWORD *)(a1 + 116) + HIDWORD(v5);
    v5 = v7;
  }
  *a2 = v5;
  return a2;
}
