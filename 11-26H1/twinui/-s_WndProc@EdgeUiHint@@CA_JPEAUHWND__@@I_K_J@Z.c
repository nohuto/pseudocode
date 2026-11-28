/*
 * XREFs of ?s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801D49A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1801D450C (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall EdgeUiHint::s_WndProc(HWND hWnd, UINT Msg, HDC a3, EdgeUiHint **lParam)
{
  EdgeUiHint *WindowLongPtrW; // rbx

  WindowLongPtrW = (EdgeUiHint *)GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return EdgeUiHint::WndProc(WindowLongPtrW, Msg, a3, (LPARAM)lParam);
  if ( Msg == 1 )
  {
    WindowLongPtrW = *lParam;
    *((_QWORD *)WindowLongPtrW + 6) = hWnd;
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
    return EdgeUiHint::WndProc(WindowLongPtrW, Msg, a3, (LPARAM)lParam);
  }
  return DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)lParam);
}
