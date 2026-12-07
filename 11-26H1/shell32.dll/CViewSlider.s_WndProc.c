/*
 * XREFs of ?s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CViewSlider@@QEAAKXZ
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z
 */

LRESULT __fastcall CViewSlider::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, struct tagNMHDR *lParam)
{
  volatile signed __int32 *hwndFrom; // rbx
  __int64 v9; // rdi

  if ( Msg == 129 )
  {
    hwndFrom = (volatile signed __int32 *)lParam->hwndFrom;
    if ( lParam->hwndFrom )
    {
      _InterlockedIncrement(hwndFrom + 2);
      SetWindowLongPtrW(hWnd, 0, (LONG_PTR)hwndFrom);
      goto LABEL_3;
    }
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  hwndFrom = (volatile signed __int32 *)GetWindowLongPtrW(hWnd, 0);
  if ( !hwndFrom )
  {
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
LABEL_3:
  _InterlockedIncrement(hwndFrom + 2);
  v9 = CViewSlider::WndProc((CViewSlider *)hwndFrom, hWnd, Msg, wParam, lParam);
  CViewSlider::Release((CViewSlider *)hwndFrom);
  return v9;
}
