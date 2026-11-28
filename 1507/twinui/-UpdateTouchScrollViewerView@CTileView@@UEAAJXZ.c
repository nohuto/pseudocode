/*
 * XREFs of ?UpdateTouchScrollViewerView@CTileView@@UEAAJXZ @ 0x1802D31A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 */

__int64 __fastcall CTileView::UpdateTouchScrollViewerView(CTileView *this)
{
  CTileView *v1; // rdi
  unsigned int v2; // ebx
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax

  v1 = (CTileView *)((char *)this - 8);
  v2 = 1;
  if ( CTileView::_GetCurrentScrollViewer((CTileView *)((char *)this - 8))
    && *((_BYTE *)CTileView::_GetCurrentScrollViewer(v1) + 289) )
  {
    v2 = 0;
    CurrentScrollViewer = CTileView::_GetCurrentScrollViewer(v1);
    DirectUI::TouchScrollViewer::NewChildElementsAdded(CurrentScrollViewer);
  }
  return v2;
}
