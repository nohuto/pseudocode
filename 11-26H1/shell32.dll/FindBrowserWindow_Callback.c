/*
 * XREFs of ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z
 * Callers:
 *     ?CloseWindow_Callback@@YAHPEAUHWND__@@_J@Z
 * Callees:
 *     __security_check_cookie
 *     IsExplorerWindow
 */

__int64 __fastcall FindBrowserWindow_Callback(HWND a1, _DWORD *a2)
{
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-A8h] BYREF
  WCHAR ClassName[64]; // [rsp+30h] [rbp-98h] BYREF

  if ( !IsExplorerWindow(a1) && (!GetClassNameW(a1, ClassName, 64) || StrCmpICW(ClassName, L"Shell_TrayWnd")) )
  {
    return 1LL;
  }
  dwProcessId[0] = 0;
  GetWindowThreadProcessId(a1, dwProcessId);
  if ( dwProcessId[0] != GetCurrentProcessId() )
  {
    return 1LL;
  }
  if ( a2 )
  {
    *a2 = 1;
  }
  return 0LL;
}
