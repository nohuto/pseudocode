/*
 * XREFs of ?CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x18042BAF0
 * Callers:
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x18042D1C4 (-ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CreateTempProfileWarningDialogOwnerWindow(HWND *a1)
{
  int v2; // ebx
  int v3; // edi
  HMONITOR v4; // rax
  HWND WindowInBand; // rax
  const char *v6; // r9
  WNDCLASSW WndClass; // [rsp+70h] [rbp-39h] BYREF
  tagMONITORINFO mi; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a1 = 0LL;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)DefWindowProcW;
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"TempProfileWarningDialogOwner";
  RegisterClassW(&WndClass);
  v2 = 0;
  v3 = 0;
  v4 = MonitorFromPoint(0LL, 1u);
  if ( v4 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v4, &mi) )
    {
      v2 = mi.rcMonitor.left + (mi.rcMonitor.right - mi.rcMonitor.left) / 2;
      v3 = mi.rcMonitor.top + (mi.rcMonitor.bottom - mi.rcMonitor.top) / 2;
    }
  }
  WindowInBand = (HWND)CreateWindowInBand(
                         0LL,
                         L"TempProfileWarningDialogOwner",
                         0LL,
                         0x80000000LL,
                         v2,
                         v3,
                         0,
                         0,
                         0LL,
                         0LL,
                         g_hinst,
                         0LL,
                         4);
  *a1 = WindowInBand;
  if ( WindowInBand )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1E7,
             (__int64)"shell\\shell32\\reminder.cpp",
             v6);
}
