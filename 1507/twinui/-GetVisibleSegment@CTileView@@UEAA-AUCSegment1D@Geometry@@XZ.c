/*
 * XREFs of ?GetVisibleSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x18011A5F0
 * Callers:
 *     ?_GetVisibleTiles@CTileController@@AEAAJPEAV?$CSet@I@@@Z @ 0x180115644 (-_GetVisibleTiles@CTileController@@AEAAJPEAV-$CSet@I@@@Z.c)
 *     ?GetFirstVisibleTile@CTileController@@UEAAIW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GET_FIRST_VISIBLE_FLAGS@@@Z @ 0x180115C50 (-GetFirstVisibleTile@CTileController@@UEAAIW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GET_FIRST_VISI.c)
 *     ?_AdjustPanningPerformance@CTileController@@AEAAXAEBVCRegion1D@@@Z @ 0x18011646C (-_AdjustPanningPerformance@CTileController@@AEAAXAEBVCRegion1D@@@Z.c)
 *     ?_CalculateRealizationRegionAtBeginning@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x18011695C (-_CalculateRealizationRegionAtBeginning@CTileController@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z @ 0x180116A40 (-_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z.c)
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?GetVisibleSegment@CTileView@@WBI@EAA?AUCSegment1D@Geometry@@XZ @ 0x1801539E0 (-GetVisibleSegment@CTileView@@WBI@EAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?GetVisibleSegment@CTileView@@WFA@EAA?AUCSegment1D@Geometry@@XZ @ 0x1801539F0 (-GetVisibleSegment@CTileView@@WFA@EAA-AUCSegment1D@Geometry@@XZ.c)
 * Callees:
 *     ?_GetVisibleSegment@CTileView@@AEAA?AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z @ 0x18011CEAC (-_GetVisibleSegment@CTileView@@AEAA-AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z.c)
 */

__int64 __fastcall CTileView::GetVisibleSegment(__int64 a1, __int64 a2)
{
  CTileView::_GetVisibleSegment(a1 - 8, a2, 0LL);
  return a2;
}
