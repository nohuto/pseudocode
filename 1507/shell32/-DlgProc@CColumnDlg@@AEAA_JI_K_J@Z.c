/*
 * XREFs of ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18042A268
 * Callers:
 *     ?s_DlgProc@CColumnDlg@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18042B170 (-s_DlgProc@CColumnDlg@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?EnableDlgItem@@YAHPEAUHWND__@@IH@Z @ 0x18042A594 (-EnableDlgItem@@YAHPEAUHWND__@@IH@Z.c)
 *     ?_InitListView@CColumnDlg@@AEAAXXZ @ 0x18042A640 (-_InitListView@CColumnDlg@@AEAAXXZ.c)
 *     ?_MoveItem@CColumnDlg@@AEAAXH@Z @ 0x18042AAD8 (-_MoveItem@CColumnDlg@@AEAAXH@Z.c)
 *     ?_SaveState@CColumnDlg@@AEAAHXZ @ 0x18042ACD8 (-_SaveState@CColumnDlg@@AEAAHXZ.c)
 *     ?_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z @ 0x18042AF6C (-_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z.c)
 */

_BOOL8 __fastcall CColumnDlg::DlgProc(CColumnDlg *this, int a2, WPARAM iItem, int *p_lParam)
{
  const struct tagNMLISTVIEW *v4; // rdi
  __int16 v5; // r15
  int v7; // edx
  int v8; // edx
  int v9; // edx
  unsigned int v11; // eax
  HWND v12; // rcx
  HWND v13; // rcx
  UINT DlgItemInt; // eax
  int v15; // edx
  WPARAM v16; // r8
  HWND v17; // rcx
  unsigned int v18; // eax
  UINT v19; // edx
  HWND v20; // rcx
  HWND v21; // rcx
  int lParam; // [rsp+20h] [rbp-49h] BYREF
  int lParam_4; // [rsp+24h] [rbp-45h] BYREF
  int v24; // [rsp+2Ch] [rbp-3Dh]
  int v25; // [rsp+30h] [rbp-39h]
  __int64 v26; // [rsp+48h] [rbp-21h]

  v4 = (const struct tagNMLISTVIEW *)p_lParam;
  v5 = iItem;
  v7 = a2 - 21;
  if ( !v7 )
  {
    v20 = (HWND)*((_QWORD *)this + 2);
    v19 = 21;
    goto LABEL_41;
  }
  v8 = v7 - 57;
  if ( !v8 )
  {
    if ( !*((_DWORD *)this + 10) || *((_DWORD *)this + 11) )
      return 1LL;
    if ( p_lParam[4] == -100 )
    {
      if ( (p_lParam[10] & 8) != 0 && (p_lParam[8] & 3) != 0 )
        CColumnDlg::_UpdateDlgButtons(this, (const struct tagNMLISTVIEW *)p_lParam);
      if ( (*(_BYTE *)(28 * v4->lParam + *((_QWORD *)this + 3) + 24) & 8) != 0 && (v4->uNewState & 0xF000) == 0x1000 )
      {
        MessageBeep(0x30u);
        SetWindowLongPtrW(*((HWND *)this + 1), 0, 1LL);
      }
      else if ( (v4->uChanged & 0xFFFFFFF7) != 0 || ((v4->uNewState ^ v4->uOldState) & 0xF000) != 0 )
      {
        v21 = (HWND)*((_QWORD *)this + 2);
        *((_DWORD *)this + 9) = 1;
        if ( (unsigned int)SendMessageW(v21, 0x102Cu, v4->iItem, 3LL) )
          CColumnDlg::_UpdateDlgButtons(this, v4);
      }
      return 1LL;
    }
    if ( p_lParam[4] != -3 )
      return 1LL;
    v16 = p_lParam[6];
    v17 = (HWND)*((_QWORD *)this + 2);
    v25 = 61440;
    v18 = SendMessageW(v17, 0x102Cu, v16, 61440LL);
    iItem = v4->iItem;
    p_lParam = &lParam;
    v19 = 4139;
    v24 = (2 - (v18 >> 12 != 1)) << 12;
    v20 = (HWND)*((_QWORD *)this + 2);
LABEL_41:
    SendMessageW(v20, v19, iItem, (LPARAM)p_lParam);
    return 1LL;
  }
  v9 = v8 - 194;
  if ( !v9 )
  {
    CColumnDlg::_InitListView(this);
    EnableDlgItem(*((HWND *)this + 1), 0x3EDu, 1);
    EnableDlgItem(*((HWND *)this + 1), 0x3EAu, 1);
    return 1LL;
  }
  if ( v9 != 1 )
    return 0LL;
  switch ( (unsigned __int16)iItem )
  {
    case 1u:
      CColumnDlg::_SaveState(this);
      return EndDialog(*((HWND *)this + 1), 1LL);
    case 2u:
      return EndDialog(*((HWND *)this + 1), 1LL);
    case 0x3EBu:
      v15 = -1;
      goto LABEL_20;
    case 0x3ECu:
      v15 = 1;
LABEL_20:
      CColumnDlg::_MoveItem(this, v15);
      goto LABEL_21;
    case 0x3EDu:
      if ( WORD1(iItem) == 768 && !*((_DWORD *)this + 11) )
      {
        lParam = 0;
        memset_0(&lParam_4, 0, 0x54uLL);
        lParam_4 = SendMessageW(*((HWND *)this + 2), 0x1042u, 0LL, 0LL);
        if ( lParam_4 != -1 )
        {
          v13 = (HWND)*((_QWORD *)this + 2);
          lParam = 4;
          if ( (unsigned int)SendMessageW(v13, 0x104Bu, 0LL, (LPARAM)&lParam) )
          {
            DlgItemInt = GetDlgItemInt(*((HWND *)this + 1), 1005, 0LL, 0);
            *(_DWORD *)(*((_QWORD *)this + 3) + 28 * v26 + 20) = -DlgItemInt;
            *((_DWORD *)this + 9) = 1;
          }
        }
      }
      return 1LL;
  }
  if ( (unsigned int)(unsigned __int16)iItem - 1006 <= 1 )
  {
    v11 = SendMessageW(*((HWND *)this + 2), 0x1042u, 0LL, 0LL);
    v25 = 61440;
    v12 = (HWND)*((_QWORD *)this + 2);
    v24 = ((v5 == 1006) + 1) << 12;
    SendMessageW(v12, 0x102Bu, v11, (LPARAM)&lParam);
LABEL_21:
    SetFocus(*((HWND *)this + 2));
  }
  return 1LL;
}
