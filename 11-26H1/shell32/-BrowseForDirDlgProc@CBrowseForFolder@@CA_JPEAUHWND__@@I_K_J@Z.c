/*
 * XREFs of ?BrowseForDirDlgProc@CBrowseForFolder@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801CEBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801CEC44 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CBrowseForFolder::BrowseForDirDlgProc(HWND hDlg, unsigned int a2, unsigned __int64 a3, LONG_PTR a4)
{
  CBrowseForFolder *WindowLongPtrW; // rbx
  __int64 result; // rax

  WindowLongPtrW = (CBrowseForFolder *)GetWindowLongPtrW(hDlg, -21);
  if ( a2 == 272 )
  {
    WindowLongPtrW = (CBrowseForFolder *)a4;
    SetWindowLongPtrW(hDlg, -21, a4);
    result = 1LL;
  }
  else
  {
    result = 0LL;
  }
  if ( WindowLongPtrW )
    return CBrowseForFolder::_DlgProc(WindowLongPtrW, hDlg, a2, a3, a4);
  return result;
}
