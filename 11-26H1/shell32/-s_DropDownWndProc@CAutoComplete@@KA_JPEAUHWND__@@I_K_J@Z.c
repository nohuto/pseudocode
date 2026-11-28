/*
 * XREFs of ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800C2180
 * Callers:
 *     <none>
 * Callees:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800C226C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall CAutoComplete::s_DropDownWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  CAutoComplete *WindowLongPtrW; // rbx
  HWND v10; // rcx

  if ( Msg == 129 )
  {
    WindowLongPtrW = (CAutoComplete *)*lParam;
    SetWindowLongPtrW(hWnd, -21, *lParam);
    v10 = (HWND)*((_QWORD *)WindowLongPtrW + 141);
    *((_QWORD *)WindowLongPtrW + 160) = hWnd;
    GetWindowLongW(v10, -20);
    SHSetWindowBits(hWnd, 4294967276LL, 0x400000LL);
  }
  else
  {
    WindowLongPtrW = (CAutoComplete *)GetWindowLongPtrW(hWnd, -21);
  }
  if ( WindowLongPtrW && *((HWND *)WindowLongPtrW + 160) == hWnd )
    return CAutoComplete::_DropDownWndProc(WindowLongPtrW, Msg, wParam, (struct tagDRAWITEMSTRUCT *)lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
