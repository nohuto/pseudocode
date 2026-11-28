/*
 * XREFs of ?AbortStartup@@YAHXZ @ 0x180486500
 * Callers:
 *     ?_CreateSavedWindows@CDesktopBrowser@@KAXXZ @ 0x18014F7C0 (-_CreateSavedWindows@CDesktopBrowser@@KAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 AbortStartup(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_180719FE8 )
    return 1LL;
  if ( GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || GetAsyncKeyState(16) < 0 )
    v0 = 1;
  dword_180719FE8 = v0;
  return v0;
}
