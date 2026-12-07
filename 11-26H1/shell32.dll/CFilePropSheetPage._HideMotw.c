/*
 * XREFs of ?_HideMotw@CFilePropSheetPage@@AEAAXXZ
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 * Callees:
 *     <none>
 */

void __fastcall CFilePropSheetPage::_HideMotw(HWND *this)
{
  HWND DlgItem; // rax
  HWND v3; // rax
  HWND v4; // rax
  HWND v5; // rax
  HWND v6; // rax
  HWND v7; // rax

  CheckDlgButton(this[2], 13171, 0);
  DlgItem = GetDlgItem(this[2], 13172);
  ShowWindow(DlgItem, 0);
  v3 = GetDlgItem(this[2], 13170);
  ShowWindow(v3, 0);
  v4 = GetDlgItem(this[2], 13171);
  ShowWindow(v4, 0);
  v5 = GetDlgItem(this[2], 13172);
  DestroyWindow(v5);
  v6 = GetDlgItem(this[2], 13170);
  DestroyWindow(v6);
  v7 = GetDlgItem(this[2], 13171);
  DestroyWindow(v7);
}
