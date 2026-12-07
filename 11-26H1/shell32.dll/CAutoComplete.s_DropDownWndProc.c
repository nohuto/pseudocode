/*
 * XREFs of ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 */

LRESULT __fastcall CAutoComplete::s_DropDownWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  HWND v10; // rcx
  __int16 WindowLongW; // ax

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    SetWindowLongPtrW(hWnd, -21, *lParam);
    v10 = *(HWND *)(WindowLongPtrW + 1128);
    *(_QWORD *)(WindowLongPtrW + 1280) = hWnd;
    WindowLongW = GetWindowLongW(v10, -20);
    SHSetWindowBits(
      (__int64)hWnd,
      4294967276LL,
      0x400000LL,
      ((*(_DWORD *)(WindowLongPtrW + 1256) & 0x40) != 0 ? 0x400000 : 0) ^ ((WindowLongW & 0x2000) != 0 ? 0x400000 : 0));
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  }
  if ( WindowLongPtrW && *(HWND *)(WindowLongPtrW + 1280) == hWnd )
  {
    return CAutoComplete::_DropDownWndProc((HWND *)WindowLongPtrW, Msg, wParam, (struct tagNMHDR *)lParam);
  }
  else
  {
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
}
