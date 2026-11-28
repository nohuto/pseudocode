/*
 * XREFs of ?s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180196CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x180196D7C (-Release@CViewSlider@@QEAAKXZ.c)
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180196DB0 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CViewSlider::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, volatile signed __int32 **lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( *lParam )
    {
      _InterlockedIncrement(WindowLongPtrW + 2);
      SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
      goto LABEL_3;
    }
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(hWnd, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
LABEL_3:
  _InterlockedIncrement(WindowLongPtrW + 2);
  v9 = CViewSlider::WndProc((CViewSlider *)WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  CViewSlider::Release((CViewSlider *)WindowLongPtrW);
  return v9;
}
