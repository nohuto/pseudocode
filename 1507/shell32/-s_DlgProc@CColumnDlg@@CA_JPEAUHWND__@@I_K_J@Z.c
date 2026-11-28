/*
 * XREFs of ?s_DlgProc@CColumnDlg@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18042B170
 * Callers:
 *     <none>
 * Callees:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18042A268 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 */

_BOOL8 __fastcall CColumnDlg::s_DlgProc(HWND hWnd, int a2, WPARAM a3, LONG_PTR a4)
{
  CColumnDlg *WindowLongPtrW; // rdi
  _BOOL8 result; // rax

  WindowLongPtrW = (CColumnDlg *)GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 8) = hWnd;
    WindowLongPtrW = (CColumnDlg *)a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return CColumnDlg::DlgProc(WindowLongPtrW, a2, a3, (int *)a4);
  return result;
}
