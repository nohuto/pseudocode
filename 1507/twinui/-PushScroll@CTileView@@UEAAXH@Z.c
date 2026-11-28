/*
 * XREFs of ?PushScroll@CTileView@@UEAAXH@Z @ 0x1802D1030
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::PushScroll(CTileView *this, int a2)
{
  __int64 v2; // rdi
  DirectUI::BaseScrollViewer *CurrentScrollViewer; // rax
  int v6; // ebx
  DirectUI::BaseScrollViewer *v7; // rax

  v2 = *((_QWORD *)this + 22);
  if ( !v2 || !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) )
  {
    CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)((char *)this - 8));
    v6 = DirectUI::BaseScrollViewer::GetXOffset(CurrentScrollViewer) + (int)(float)(2 * a2);
    v7 = CTileView::_GetCurrentScrollViewer((CTileView *)((char *)this - 8));
    DirectUI::BaseScrollViewer::SetXOffset(v7, v6);
  }
}
