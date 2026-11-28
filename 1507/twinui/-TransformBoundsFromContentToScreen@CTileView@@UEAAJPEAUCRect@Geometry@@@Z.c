/*
 * XREFs of ?TransformBoundsFromContentToScreen@CTileView@@UEAAJPEAUCRect@Geometry@@@Z @ 0x1802D2640
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?TransformBoundsFromElementToScreen@DuiExtensions@@YAJPEAVElement@DirectUI@@PEAUCRect@Geometry@@@Z @ 0x1802F4084 (-TransformBoundsFromElementToScreen@DuiExtensions@@YAJPEAVElement@DirectUI@@PEAUCRect@Geometry@@.c)
 */

__int64 __fastcall CTileView::TransformBoundsFromContentToScreen(CTileView *this, struct Geometry::CRect *a2)
{
  CTileView *v2; // rbx
  DuiExtensions *CurrentContent; // rax
  struct Geometry::CRect *v5; // r8

  v2 = (CTileView *)((char *)this - 32);
  if ( !CTileView::_GetCurrentContent((CTileView *)((char *)this - 32)) )
    return 2147942414LL;
  CurrentContent = CTileView::_GetCurrentContent(v2);
  return DuiExtensions::TransformBoundsFromElementToScreen(CurrentContent, a2, v5);
}
