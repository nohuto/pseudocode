/*
 * XREFs of ?EnableDlgItem@@YAHPEAUHWND__@@IH@Z @ 0x18042A594
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18042A268 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 *     ?_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z @ 0x18042AF6C (-_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall EnableDlgItem(HWND a1, int a2, BOOL a3)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(a1, a2);
  return EnableWindow(DlgItem, a3);
}
