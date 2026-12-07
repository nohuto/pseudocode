/*
 * XREFs of ?AbortStartup@@YAHXZ
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 * Callees:
 *     <none>
 */

__int64 AbortStartup(void)
{
  __int64 result; // rax
  bool v1; // sf

  if ( dword_18072A084 )
  {
    return 1LL;
  }
  if ( GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || (v1 = GetAsyncKeyState(16) < 0, result = 0LL, v1) )
  {
    result = 1LL;
  }
  dword_18072A084 = result;
  return result;
}
