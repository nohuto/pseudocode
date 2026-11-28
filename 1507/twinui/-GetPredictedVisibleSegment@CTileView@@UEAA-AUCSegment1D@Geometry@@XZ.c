/*
 * XREFs of ?GetPredictedVisibleSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x18011A5C0
 * Callers:
 *     ?_GetVisibleSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x1801156E8 (-_GetVisibleSegment@CTileController@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?_CalculateLayeringRegion@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x180116880 (-_CalculateLayeringRegion@CTileController@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 * Callees:
 *     ?_GetVisibleSegment@CTileView@@AEAA?AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z @ 0x18011CEAC (-_GetVisibleSegment@CTileView@@AEAA-AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z.c)
 */

__int64 __fastcall CTileView::GetPredictedVisibleSegment(__int64 a1, __int64 a2)
{
  CTileView::_GetVisibleSegment(a1 - 8, a2, 1LL);
  return a2;
}
