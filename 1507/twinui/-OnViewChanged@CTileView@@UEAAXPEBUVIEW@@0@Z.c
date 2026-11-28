/*
 * XREFs of ?OnViewChanged@CTileView@@UEAAXPEBUVIEW@@0@Z @ 0x1802D0AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z @ 0x18011BEA4 (-_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z @ 0x180130E08 (-SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::OnViewChanged(CTileView *this, const struct VIEW *a2, const struct VIEW *a3)
{
  __int64 v4; // rbx
  CSubView *v5; // rcx
  DirectUI::BaseScrollViewer *ScrollViewer; // rax
  char v7; // al

  v4 = *((_QWORD *)this + 2 * *((int *)this + 228) + 27);
  if ( *(_BYTE *)(v4 + 661) )
  {
    v5 = (CSubView *)*((_QWORD *)this + 2 * *((int *)this + 228) + 27);
    *(_BYTE *)(v4 + 661) = 0;
    ScrollViewer = CSubView::GetScrollViewer(v5);
    DirectUI::BaseScrollViewer::SetXOffset(ScrollViewer, *(_DWORD *)(v4 + 664));
  }
  v7 = CTileView::_ScrolledToEndOfCurrentView((CTileView *)((char *)this - 104), 0);
  CViewSwitchButtonManager::SetPannedToEnd((CTileView *)((char *)this + 920), v7);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 152LL))(*((_QWORD *)this + 23));
  *((_BYTE *)this + 1245) = 0;
}
