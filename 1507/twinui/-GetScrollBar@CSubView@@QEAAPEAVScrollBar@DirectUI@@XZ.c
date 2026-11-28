/*
 * XREFs of ?GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ @ 0x18011E6A0
 * Callers:
 *     ?GetScrollPositionPixels@CTileView@@UEAAHXZ @ 0x1801199A0 (-GetScrollPositionPixels@CTileView@@UEAAHXZ.c)
 *     ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0 (-Shutdown@CTileView@@UEAAXXZ.c)
 *     ?_InitializeDuiElements@CTileView@@AEAAJXZ @ 0x18011C588 (-_InitializeDuiElements@CTileView@@AEAAJXZ.c)
 *     ?_GetCurrentScrollBar@CTileView@@AEBAPEAVScrollBar@DirectUI@@XZ @ 0x18011D08C (-_GetCurrentScrollBar@CTileView@@AEBAPEAVScrollBar@DirectUI@@XZ.c)
 *     ?InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z @ 0x18011E764 (-InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VScrollBar@DirectUI@@@@YAPEAVScrollBar@DirectUI@@PEAVElement@1@@Z @ 0x18011DFFC (--$element_cast@VScrollBar@DirectUI@@@@YAPEAVScrollBar@DirectUI@@PEAVElement@1@@Z.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?Assign@?$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z @ 0x1801351B8 (-Assign@-$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z.c)
 */

struct DirectUI::ScrollBar *__fastcall CSubView::GetScrollBar(CSubView *this)
{
  unsigned __int16 v3; // bx
  DirectUI::Element *ScrollViewer; // rax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // rax

  if ( !*((_QWORD *)this + 40) )
  {
    v3 = StrToID(L"HorizontalScrollBar");
    ScrollViewer = CSubView::GetScrollViewer(this);
    Descendent = DirectUI::Element::FindDescendent(ScrollViewer, v3);
    v6 = element_cast<DirectUI::ScrollBar>((__int64)Descendent);
    CSafeElementPtr<DirectUI::ScrollBar>::Assign((char *)this + 312, v6);
  }
  return (struct DirectUI::ScrollBar *)*((_QWORD *)this + 40);
}
