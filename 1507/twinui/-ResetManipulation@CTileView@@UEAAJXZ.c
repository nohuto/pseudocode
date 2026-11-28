/*
 * XREFs of ?ResetManipulation@CTileView@@UEAAJXZ @ 0x18011ABC0
 * Callers:
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 * Callees:
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::ResetManipulation(CTileView *this)
{
  CTileView *v2; // rcx
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax
  __int64 (__fastcall *v4)(__int64, int); // rdi

  *((_BYTE *)this + 1348) = 0;
  v2 = (CTileView *)((char *)this - 8);
  *((_DWORD *)v2 + 211) = 0x7FFFFFFF;
  CurrentScrollViewer = CTileView::_GetCurrentScrollViewer(v2);
  if ( (int)DirectUI::TouchScrollViewer::ResetManipulations(CurrentScrollViewer) >= 0 && *((_QWORD *)this + 30) )
  {
    v4 = *(__int64 (__fastcall **)(__int64, int))(*((_QWORD *)this + 1) + 96LL);
    if ( v4 == CTileView::UpdateLayout )
      CTileView::UpdateLayout((__int64)this + 8, 2);
    else
      v4((__int64)this + 8, 2);
  }
  return 0LL;
}
