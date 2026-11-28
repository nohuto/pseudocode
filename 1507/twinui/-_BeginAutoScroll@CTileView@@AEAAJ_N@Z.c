/*
 * XREFs of ?_BeginAutoScroll@CTileView@@AEAAJ_N@Z @ 0x1802D3A94
 * Callers:
 *     ?_OnRearrangeAutoScroll@CTileView@@AEAAXPEAURearrangeAutoScrollEvent@@@Z @ 0x1802D7FC0 (-_OnRearrangeAutoScroll@CTileView@@AEAAXPEAURearrangeAutoScrollEvent@@@Z.c)
 * Callees:
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 */

__int64 __fastcall CTileView::_BeginAutoScroll(CTileView *this, bool a2)
{
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax
  struct IDirectManipulationViewport *ManipulationViewport; // rbx
  DirectUI::BaseScrollViewer *v6; // rax
  int XOffset; // eax

  CurrentScrollViewer = CTileView::_GetCurrentScrollViewer(this);
  ManipulationViewport = DirectUI::TouchScrollViewer::GetManipulationViewport(CurrentScrollViewer, 1);
  v6 = CTileView::_GetCurrentScrollViewer(this);
  XOffset = DirectUI::BaseScrollViewer::GetXOffset(v6);
  return CAutoScroll::BeginAutoScroll((CTileView *)((char *)this + 472), a2, XOffset, ManipulationViewport);
}
