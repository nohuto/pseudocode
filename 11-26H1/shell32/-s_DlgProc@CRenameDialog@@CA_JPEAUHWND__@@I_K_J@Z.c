/*
 * XREFs of ?s_DlgProc@CRenameDialog@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180575A20
 * Callers:
 *     <none>
 * Callees:
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x180572E30 (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 */

__int64 __fastcall CRenameDialog::s_DlgProc(HWND hDlg, int a2, int a3, CRenameDialog *this)
{
  CRenameDialog *WindowLongPtrW; // rbx

  WindowLongPtrW = this;
  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hDlg, 16, (LONG_PTR)this);
    *(_QWORD *)WindowLongPtrW = hDlg;
    *((_QWORD *)WindowLongPtrW + 1) = GetDlgItem(hDlg, 102);
  }
  else
  {
    WindowLongPtrW = (CRenameDialog *)GetWindowLongPtrW(hDlg, 16);
  }
  if ( WindowLongPtrW )
    return CRenameDialog::_DlgProc(WindowLongPtrW, a2, a3);
  else
    return 0LL;
}
