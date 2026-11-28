/*
 * XREFs of ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1804C2E00
 * Callers:
 *     ?OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1804C2530 (-OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1804C2CD4 (-_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CLocalRecycleBinPropDlg@@AEAAPEAVCRecycleBinData@@XZ @ 0x1804C2700 (-_GetSelectedItem@CLocalRecycleBinPropDlg@@AEAAPEAVCRecycleBinData@@XZ.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_SetStateFromSelectedItem(HWND *this)
{
  struct CRecycleBinData *SelectedItem; // rax
  struct CRecycleBinData *v3; // rdi
  HWND DlgItem; // rax
  DWORD v5; // eax
  HWND v6; // rcx
  HWND v7; // rax
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rax
  int v11; // r9d
  int v12; // edi
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  HWND v21; // rax
  WCHAR String[40]; // [rsp+20h] [rbp-68h] BYREF

  SelectedItem = CLocalRecycleBinPropDlg::_GetSelectedItem(this);
  v3 = SelectedItem;
  if ( SelectedItem )
  {
    StringCchPrintfW(String, 0x28uLL, L"%d", *((unsigned int *)SelectedItem + 4));
    DlgItem = GetDlgItem(this[1], 1003);
    SetWindowTextW(DlgItem, String);
    v5 = SHRestricted(REST_BITBUCKNUKEONDELETE);
    v6 = this[1];
    if ( v5 )
    {
      v7 = GetDlgItem(v6, 1004);
      EnableWindow(v7, 0);
      v8 = GetDlgItem(this[1], 1003);
      EnableWindow(v8, 0);
      v9 = GetDlgItem(this[1], 1000);
      EnableWindow(v9, 0);
      v10 = GetDlgItem(this[1], 1001);
      EnableWindow(v10, 0);
      v11 = 1000;
    }
    else
    {
      v12 = *((_DWORD *)v3 + 5);
      v13 = GetDlgItem(v6, 1004);
      EnableWindow(v13, v12 == 0);
      v14 = GetDlgItem(this[1], 1003);
      EnableWindow(v14, v12 == 0);
      v15 = GetDlgItem(this[1], 1000);
      EnableWindow(v15, 1);
      v16 = GetDlgItem(this[1], 1001);
      EnableWindow(v16, 1);
      v11 = 1001 - (v12 != 0);
    }
    CheckRadioButton(this[1], 1000, 1001, v11);
  }
  else
  {
    CheckDlgButton(this[1], 1000, 0);
    CheckDlgButton(this[1], 1001, 0);
    v17 = GetDlgItem(this[1], 1003);
    SetWindowTextW(v17, &pszStart);
    v18 = GetDlgItem(this[1], 1004);
    EnableWindow(v18, 0);
    v19 = GetDlgItem(this[1], 1003);
    EnableWindow(v19, 0);
    v20 = GetDlgItem(this[1], 1000);
    EnableWindow(v20, 0);
    v21 = GetDlgItem(this[1], 1001);
    EnableWindow(v21, 0);
  }
}
