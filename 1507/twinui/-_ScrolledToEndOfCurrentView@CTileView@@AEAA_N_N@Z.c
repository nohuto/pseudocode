/*
 * XREFs of ?_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z @ 0x18011BEA4
 * Callers:
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 *     ?OnViewChanged@CTileView@@UEAAXPEBUVIEW@@0@Z @ 0x1802D0AC0 (-OnViewChanged@CTileView@@UEAAXPEBUVIEW@@0@Z.c)
 *     ?_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z @ 0x1802D7714 (-_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z.c)
 * Callees:
 *     ?GetAvailableSizePixels@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x180119A80 (-GetAvailableSizePixels@CTileView@@UEAA-AUtagSIZE@@XZ.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTileView::_ScrolledToEndOfCurrentView(CTileView *this, char a2)
{
  struct tagSIZE (__fastcall *v3)(CTileView *, LONG *); // rdi
  struct tagSIZE AvailableSizePixels; // rax
  int v5; // ebx
  DirectUI::BaseScrollViewer *CurrentScrollViewer; // rax
  int v7; // eax
  bool v8; // sf
  bool v9; // of
  int v11; // eax
  LONG v12; // [rsp+40h] [rbp+18h] BYREF
  int v13; // [rsp+44h] [rbp+1Ch]

  if ( !a2 )
  {
    v3 = *(struct tagSIZE (__fastcall **)(CTileView *, LONG *))(*((_QWORD *)this + 1) + 112LL);
    if ( v3 == CTileView::GetAvailableSizePixels )
      AvailableSizePixels = CTileView::GetAvailableSizePixels((CTileView *)((char *)this + 8), &v12);
    else
      AvailableSizePixels = (struct tagSIZE)((__int64 (__fastcall *)(char *, LONG *))v3)((char *)this + 8, &v12);
    v5 = *(_DWORD *)AvailableSizePixels.cx;
    CurrentScrollViewer = CTileView::_GetCurrentScrollViewer(this);
    v7 = v5 + DirectUI::BaseScrollViewer::GetXOffset(CurrentScrollViewer);
    v9 = __OFSUB__(v7, *((_DWORD *)this + 94));
    v8 = v7 - *((_DWORD *)this + 94) < 0;
    return v8 == v9;
  }
  (*(void (__fastcall **)(char *, LONG *))(*((_QWORD *)this + 1) + 160LL))((char *)this + 8, &v12);
  if ( !(*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 4) + 80LL))((char *)this + 32) )
  {
    v11 = *((_DWORD *)this + 94);
    v9 = __OFSUB__(v13, v11);
    v8 = v13 - v11 < 0;
    return v8 == v9;
  }
  return v12 <= 0;
}
