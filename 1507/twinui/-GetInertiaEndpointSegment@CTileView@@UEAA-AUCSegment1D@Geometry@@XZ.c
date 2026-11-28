/*
 * XREFs of ?GetInertiaEndpointSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x1802CE600
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVisibleSegment@CTileView@@AEAA?AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z @ 0x18011CEAC (-_GetVisibleSegment@CTileView@@AEAA-AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z.c)
 */

unsigned __int64 *__fastcall CTileView::GetInertiaEndpointSegment(__int64 a1, unsigned __int64 *a2)
{
  CTileView::_GetVisibleSegment(a1 - 8, a2, 2);
  return a2;
}
