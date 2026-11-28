/*
 * XREFs of ?s_WndProc@CTypeAheadFramework@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18052EF60
 * Callers:
 *     <none>
 * Callees:
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z @ 0x18052EEB4 (-s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z.c)
 */

LRESULT __fastcall CTypeAheadFramework::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, LPARAM lParam)
{
  if ( Msg == 2 )
  {
    KillTimer(hWnd, 1uLL);
  }
  else if ( Msg == 275 && (int)CTypeAheadFramework::s_OnTimer(hWnd, a3) >= 0 )
  {
    return 0LL;
  }
  return DefWindowProcW(hWnd, Msg, a3, lParam);
}
