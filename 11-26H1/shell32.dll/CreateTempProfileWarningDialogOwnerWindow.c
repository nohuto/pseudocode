/*
 * XREFs of ?CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CreateTempProfileWarningDialogOwnerWindow(HWND *a1)
{
  int v2; // ebx
  int v3; // edi
  HMONITOR v4; // rax
  HWND WindowInBand; // rax
  const char *v6; // r9
  __int64 v8; // [rsp+20h] [rbp-89h]
  __int64 v9; // [rsp+28h] [rbp-81h]
  __int64 v10; // [rsp+30h] [rbp-79h]
  __int64 v11; // [rsp+38h] [rbp-71h]
  __int64 v12; // [rsp+60h] [rbp-49h]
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
  LODWORD(v12) = 4;
  LODWORD(v11) = 0;
  LODWORD(v10) = 0;
  LODWORD(v9) = v3;
  LODWORD(v8) = v2;
  WindowInBand = (HWND)CreateWindowInBand(
                         0LL,
                         (__int64)L"TempProfileWarningDialogOwner",
                         0LL,
                         0x80000000LL,
                         v8,
                         v9,
                         v10,
                         v11,
                         0LL,
                         0LL,
                         (__int64)g_hinst,
                         0LL,
                         v12);
  *a1 = WindowInBand;
  if ( WindowInBand )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1E7,
             (__int64)"shell\\shell32\\reminder.cpp",
             v6);
  }
}
