/*
 * XREFs of ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800FED30
 * Callers:
 *     <none>
 * Callees:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FF288 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall CAutoComplete::s_DropDownWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  HWND v10; // rcx
  unsigned int WindowLongW; // eax

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    SetWindowLongPtrW(hWnd, -21, *lParam);
    v10 = *(HWND *)(WindowLongPtrW + 1120);
    *(_QWORD *)(WindowLongPtrW + 1272) = hWnd;
    WindowLongW = GetWindowLongW(v10, -20);
    SHSetWindowBits(
      hWnd,
      4294967276LL,
      0x400000LL,
      ((*(unsigned __int8 *)(WindowLongPtrW + 1248) >> 6) & 1) != ((WindowLongW >> 13) & 1) ? 0x400000 : 0);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  }
  if ( WindowLongPtrW && *(HWND *)(WindowLongPtrW + 1272) == hWnd )
    return CAutoComplete::_DropDownWndProc((CAutoComplete *)WindowLongPtrW, Msg, wParam, (__int64)lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
