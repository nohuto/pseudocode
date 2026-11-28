/*
 * XREFs of ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18043EBE4
 * Callers:
 *     ?OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x18043E440 (-OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18043EB58 (-_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CLocalRecycleBinPropDlg@@AEAAPEAVCRecycleBinData@@XZ @ 0x18043E61C (-_GetSelectedItem@CLocalRecycleBinPropDlg@@AEAAPEAVCRecycleBinData@@XZ.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_SetStateFromSelectedItem(HWND *this)
{
  struct CRecycleBinData *SelectedItem; // rax
  BOOL v3; // ebp
  struct CRecycleBinData *v4; // rbx
  HWND DlgItem; // rax
  DWORD v6; // eax
  HWND v7; // rcx
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rax
  HWND v11; // rax
  int v12; // r9d
  int v13; // edi
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  HWND v21; // rax
  HWND v22; // rax
  WCHAR String[40]; // [rsp+20h] [rbp-68h] BYREF

  SelectedItem = CLocalRecycleBinPropDlg::_GetSelectedItem(this);
  v3 = 0;
  v4 = SelectedItem;
  if ( SelectedItem )
  {
    StringCchPrintfW(String, 40LL, L"%d", *((unsigned int *)SelectedItem + 4));
    DlgItem = GetDlgItem(this[1], 1003);
    SetWindowTextW(DlgItem, String);
    v6 = SHRestricted(REST_BITBUCKNUKEONDELETE);
    v7 = this[1];
    if ( v6 )
    {
      v8 = GetDlgItem(v7, 1004);
      EnableWindow(v8, 0);
      v9 = GetDlgItem(this[1], 1003);
      EnableWindow(v9, 0);
      v10 = GetDlgItem(this[1], 1000);
      EnableWindow(v10, 0);
      v11 = GetDlgItem(this[1], 1001);
      EnableWindow(v11, 0);
      v12 = 1000;
    }
    else
    {
      v13 = *((_DWORD *)v4 + 5);
      v14 = GetDlgItem(v7, 1004);
      EnableWindow(v14, v13 == 0);
      LOBYTE(v3) = v13 == 0;
      v15 = GetDlgItem(this[1], 1003);
      EnableWindow(v15, v3);
      v16 = GetDlgItem(this[1], 1000);
      EnableWindow(v16, 1);
      v17 = GetDlgItem(this[1], 1001);
      EnableWindow(v17, 1);
      v12 = 1001 - (v13 != 0);
    }
    CheckRadioButton(this[1], 1000, 1001, v12);
  }
  else
  {
    CheckDlgButton(this[1], 1000, 0);
    CheckDlgButton(this[1], 1001, 0);
    v18 = GetDlgItem(this[1], 1003);
    SetWindowTextW(v18, &pvParam);
    v19 = GetDlgItem(this[1], 1004);
    EnableWindow(v19, 0);
    v20 = GetDlgItem(this[1], 1003);
    EnableWindow(v20, 0);
    v21 = GetDlgItem(this[1], 1000);
    EnableWindow(v21, 0);
    v22 = GetDlgItem(this[1], 1001);
    EnableWindow(v22, 0);
  }
}
