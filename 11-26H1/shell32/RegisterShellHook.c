/*
 * XREFs of RegisterShellHook @ 0x180322700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RegisterShellHook(HWND hwnd, int a2)
{
  if ( a2 )
  {
    if ( a2 == 3 )
    {
      if ( g_hwndTaskMan )
      {
        SetTaskmanWindow(0LL);
        g_hwndTaskMan = 0LL;
      }
      if ( (unsigned int)SetTaskmanWindow(hwnd) )
        g_hwndTaskMan = hwnd;
      RegisterShellHookWindow(hwnd);
    }
  }
  else
  {
    g_hwndTaskMan = (HWND)GetTaskmanWindow();
    if ( hwnd == g_hwndTaskMan )
      SetTaskmanWindow(0LL);
    DeregisterShellHookWindow(hwnd);
  }
  return 1LL;
}
