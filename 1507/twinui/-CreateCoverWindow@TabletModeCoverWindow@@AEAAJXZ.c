/*
 * XREFs of ?CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ @ 0x18004B1FC
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z @ 0x18004B308 (-RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x1800C99D0 (-TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall TabletModeCoverWindow::CreateCoverWindow(TabletModeCoverWindow *this)
{
  const char *v2; // r9
  HWND v3; // rsi
  TabletModeController *v4; // rbx
  void (__fastcall *v5)(TabletModeController *__hidden, HWND, int); // rdi
  WNDCLASSW WndClass; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)CWRLImpWndProc<TabletModeCoverWindow>::s_WndProcBase;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"TabletModeCoverWindow";
  RegisterClassW(&WndClass);
  CreateWindowExW(
    0x8200080u,
    L"TabletModeCoverWindow",
    0LL,
    0x80000000,
    0,
    0,
    0,
    0,
    0LL,
    0LL,
    (HINSTANCE)&_ImageBase,
    this);
  v3 = (HWND)*((_QWORD *)this + 11);
  if ( !v3 )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x114,
             (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
             v2);
  v4 = (TabletModeController *)*((_QWORD *)this + 22);
  v5 = *(void (__fastcall **)(TabletModeController *__hidden, HWND, int))(*(_QWORD *)v4 + 24LL);
  if ( v5 == TabletModeController::TrackCoverWindow )
    TabletModeController::TrackCoverWindow(v4, v3, 1);
  else
    v5(v4, v3, 1);
  return 0LL;
}
