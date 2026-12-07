/*
 * XREFs of RestartDialogEx
 * Callers:
 *     RestartDialog
 * Callees:
 *     ?TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z
 *     ?TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z
 *     ?TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z
 *     __security_check_cookie
 *     CommonRestart
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const___
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall RestartDialogEx(HWND hwnd, PCWSTR pszPrompt, DWORD dwReturn, DWORD dwReasonCode)
{
  int v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = 2;
  if ( pszPrompt && *pszPrompt == 35 )
  {
    v7 = MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const___((__int64)hwnd, hwnd, pszPrompt + 1);
  }
  else if ( dwReturn == 1 || dwReturn == 8 )
  {
    TaskDialog_Shutdown(hwnd, (HINSTANCE)pszPrompt, &v7, *(int **)&dwReasonCode);
  }
  else if ( dwReturn )
  {
    TaskDialog_Restart(hwnd, (HINSTANCE)pszPrompt, &v7, *(int **)&dwReasonCode);
  }
  else
  {
    TaskDialog_Logoff(hwnd, (HINSTANCE)pszPrompt, &v7, *(int **)&dwReasonCode);
  }
  if ( v7 == 6 || v7 == 1 )
  {
    CommonRestart(dwReturn, dwReasonCode);
  }
  return v7;
}
