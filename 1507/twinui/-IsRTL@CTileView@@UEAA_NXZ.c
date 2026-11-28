/*
 * XREFs of ?IsRTL@CTileView@@UEAA_NXZ @ 0x18011B2E0
 * Callers:
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z @ 0x18011A620 (-SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z.c)
 *     ?_GetVisibleSegment@CTileView@@AEAA?AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z @ 0x18011CEAC (-_GetVisibleSegment@CTileView@@AEAA-AUCSegment1D@Geometry@@W4VISIBLE_SEGMENT_TYPE@1@@Z.c)
 *     ?IsRTL@CTileView@@WEA@EAA_NXZ @ 0x180153A20 (-IsRTL@CTileView@@WEA@EAA_NXZ.c)
 * Callees:
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?Assign@?$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z @ 0x1801351B8 (-Assign@-$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z.c)
 */

bool __fastcall CTileView::IsRTL(CTileView *this)
{
  DirectUI::Element **v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax

  v1 = (DirectUI::Element **)*((_QWORD *)this + 2 * *((int *)this + 246) + 36);
  if ( !v1[38] )
  {
    v3 = StrToID(L"ScrollViewer");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v1, v3);
    v5 = element_cast<DirectUI::TouchScrollViewer>(Descendent);
    CSafeElementPtr<DirectUI::ScrollBar>::Assign(v1 + 37, v5);
  }
  return DirectUI::Element::IsRTL(v1[38]);
}
