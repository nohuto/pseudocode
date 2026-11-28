/*
 * XREFs of ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1801784D0
 * Callers:
 *     ?CloseWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1804D3C50 (-CloseWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     IsExplorerWindow @ 0x1801785A0 (IsExplorerWindow.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall FindBrowserWindow_Callback(HWND a1, _DWORD *a2)
{
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-A8h] BYREF
  WCHAR ClassName[64]; // [rsp+30h] [rbp-98h] BYREF

  if ( !(unsigned int)IsExplorerWindow(a1)
    && (!GetClassNameW(a1, ClassName, 64) || StrCmpICW(ClassName, L"Shell_TrayWnd")) )
  {
    return 1LL;
  }
  dwProcessId[0] = 0;
  GetWindowThreadProcessId(a1, dwProcessId);
  if ( dwProcessId[0] != GetCurrentProcessId() )
    return 1LL;
  if ( a2 )
    *a2 = 1;
  return 0LL;
}
