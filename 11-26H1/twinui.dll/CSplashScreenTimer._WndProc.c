/*
 * XREFs of ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_WndProc@CSplashScreenTimer@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ
 *     ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ
 */

LRESULT __fastcall CSplashScreenTimer::_WndProc(
        CSplashScreenTimer *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v5; // rbp
  CSplashScreenTimer *v9; // rdi

  v5 = 0LL;
  v9 = this;
  if ( Msg == 2 )
  {
    KillTimer(hWnd, 1uLL);
    KillTimer(hWnd, 3uLL);
    KillTimer(hWnd, 2uLL);
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( Msg != 275 )
  {
    if ( Msg != 1024 )
    {
      if ( Msg == 1025 )
      {
        CSplashScreenTimer::_Dismiss(this);
        return v5;
      }
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    }
LABEL_11:
    CSplashScreenTimer::_ShowTimerFired((HWND *)this);
    return v5;
  }
  switch ( wParam )
  {
    case 1uLL:
      KillTimer(hWnd, 1uLL);
      CSplashScreenTimer::_MinLifetimeTimerFired(v9);
      return v5;
    case 2uLL:
      KillTimer(hWnd, 2uLL);
      this = v9;
      goto LABEL_11;
    case 3uLL:
      KillTimer(hWnd, 3uLL);
      CSplashScreenTimer::_MaxLifetimeTimerFired(v9);
      break;
  }
  return v5;
}
