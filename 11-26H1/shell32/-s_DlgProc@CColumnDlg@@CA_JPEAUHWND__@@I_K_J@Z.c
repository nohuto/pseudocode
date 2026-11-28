/*
 * XREFs of ?s_DlgProc@CColumnDlg@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180484620
 * Callers:
 *     <none>
 * Callees:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x180483344 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 */

_BOOL8 __fastcall CColumnDlg::s_DlgProc(HWND hWnd, int a2, WPARAM a3, LONG_PTR a4)
{
  HWND *WindowLongPtrW; // rdi

  WindowLongPtrW = (HWND *)GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 8) = hWnd;
    WindowLongPtrW = (HWND *)a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  return WindowLongPtrW && CColumnDlg::DlgProc(WindowLongPtrW, a2, a3, (int *)a4);
}
