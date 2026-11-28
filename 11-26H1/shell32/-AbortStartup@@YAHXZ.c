/*
 * XREFs of ?AbortStartup@@YAHXZ @ 0x1804D377C
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1801F90BC (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 AbortStartup(void)
{
  __int64 result; // rax
  bool v1; // sf

  if ( dword_18072A084 )
    return 1LL;
  if ( GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || (v1 = GetAsyncKeyState(16) < 0, result = 0LL, v1) )
    result = 1LL;
  dword_18072A084 = result;
  return result;
}
