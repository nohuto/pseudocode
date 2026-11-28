/*
 * XREFs of ?s_WndProc@CUserEventTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803E73B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnTimer@CUserEventTimer@@AEAAXXZ @ 0x1803E70C8 (-_OnTimer@CUserEventTimer@@AEAAXXZ.c)
 */

LRESULT __fastcall CUserEventTimer::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, CUserEventTimer **lParam)
{
  CUserEventTimer *WindowLongPtrW; // rbx
  HWND v9; // rcx

  WindowLongPtrW = (CUserEventTimer *)GetWindowLongPtrW(hWnd, 0);
  if ( Msg == 1 )
  {
    WindowLongPtrW = *lParam;
    *((_QWORD *)WindowLongPtrW + 4) = hWnd;
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
  }
  if ( WindowLongPtrW )
  {
    if ( Msg == 275 )
    {
      CUserEventTimer::_OnTimer(WindowLongPtrW);
      return 0LL;
    }
    v9 = (HWND)*((_QWORD *)WindowLongPtrW + 4);
  }
  else
  {
    v9 = hWnd;
  }
  return DefWindowProcW(v9, Msg, wParam, (LPARAM)lParam);
}
