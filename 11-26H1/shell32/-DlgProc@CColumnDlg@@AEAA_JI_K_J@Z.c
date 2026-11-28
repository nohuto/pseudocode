/*
 * XREFs of ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x180483344
 * Callers:
 *     ?s_DlgProc@CColumnDlg@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180484620 (-s_DlgProc@CColumnDlg@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180250120 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x18030FC9C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x18048309C (-AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ.c)
 *     ?EnableDlgItem@@YAHPEAUHWND__@@IH@Z @ 0x1804836D4 (-EnableDlgItem@@YAHPEAUHWND__@@IH@Z.c)
 *     ?_InitListView@CColumnDlg@@AEAAXXZ @ 0x180483A58 (-_InitListView@CColumnDlg@@AEAAXXZ.c)
 *     ?_MoveItem@CColumnDlg@@AEAAXH@Z @ 0x180483F20 (-_MoveItem@CColumnDlg@@AEAAXH@Z.c)
 *     ?_SaveState@CColumnDlg@@AEAAHXZ @ 0x180484188 (-_SaveState@CColumnDlg@@AEAAHXZ.c)
 *     ?_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z @ 0x1804843EC (-_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z.c)
 */

_BOOL8 __fastcall CColumnDlg::DlgProc(HWND *this, int a2, WPARAM a3, int *p_lParam)
{
  const struct tagNMLISTVIEW *v4; // rdi
  HWND *v5; // rbx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int16 v12; // di
  int v13; // edx
  HWND v14; // rcx
  UINT v15; // edx
  HWND v16; // rcx
  UINT DlgItemInt; // eax
  int v18; // edx
  WPARAM iItem; // r8
  HWND v20; // rcx
  unsigned int v21; // eax
  int v22; // edx
  HWND v23; // rcx
  int lParam; // [rsp+20h] [rbp-39h] BYREF
  int lParam_4; // [rsp+24h] [rbp-35h]
  int v26; // [rsp+2Ch] [rbp-2Dh]
  int v27; // [rsp+30h] [rbp-29h]
  __int64 v28; // [rsp+48h] [rbp-11h]

  v4 = (const struct tagNMLISTVIEW *)p_lParam;
  v5 = this;
  v6 = a2 - 2;
  if ( !v6 )
  {
    PropSheetAccAnnotation::ClearAllHwndAccProperties(this + 6);
    return 1LL;
  }
  v7 = v6 - 3;
  if ( !v7 )
    goto LABEL_29;
  v8 = v7 - 16;
  if ( !v8 )
  {
    v14 = this[2];
    v15 = 21;
    goto LABEL_48;
  }
  v9 = v8 - 57;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( v10 )
    {
      if ( v10 != 1 )
        return 0LL;
      v12 = a3;
      if ( (unsigned __int16)a3 == 1 )
      {
        CColumnDlg::_SaveState((CColumnDlg *)this);
      }
      else if ( (unsigned __int16)a3 != 2 )
      {
        switch ( (unsigned __int16)a3 )
        {
          case 0x3EBu:
            v18 = -1;
            break;
          case 0x3ECu:
            v18 = 1;
            break;
          case 0x3EDu:
            if ( WORD1(a3) == 768 && !*((_DWORD *)this + 11) )
            {
              memset_0(&lParam, 0, 0x58uLL);
              lParam_4 = SendMessageW(v5[2], 0x1042u, 0LL, 0LL);
              if ( lParam_4 != -1 )
              {
                v16 = v5[2];
                lParam = 4;
                if ( (unsigned int)SendMessageW(v16, 0x104Bu, 0LL, (LPARAM)&lParam) )
                {
                  DlgItemInt = GetDlgItemInt(v5[1], 1005, 0LL, 0);
                  *((_DWORD *)v5[3] + 7 * v28 + 5) = -DlgItemInt;
                  *((_DWORD *)v5 + 9) = 1;
                }
              }
            }
            return 1LL;
          default:
            if ( (unsigned int)(unsigned __int16)a3 - 1006 <= 1 )
            {
              memset_0(&lParam, 0, 0x58uLL);
              v27 = 61440;
              v13 = 0x2000;
              if ( v12 != 1006 )
                v13 = 4096;
              v26 = v13;
              a3 = (unsigned int)SendMessageW(v5[2], 0x1042u, 0LL, 0LL);
LABEL_17:
              v14 = v5[2];
              p_lParam = &lParam;
              v15 = 4139;
LABEL_48:
              SendMessageW(v14, v15, a3, (LPARAM)p_lParam);
              return 1LL;
            }
            return 1LL;
        }
        CColumnDlg::_MoveItem((CColumnDlg *)this, v18);
        return 1LL;
      }
      return EndDialog(v5[1], 1LL);
    }
    CColumnDlg::_InitListView((CColumnDlg *)this);
    EnableDlgItem(v5[1], 0x3EDu, 1);
    EnableDlgItem(v5[1], 0x3EAu, 1);
    PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator((PropSheetAccAnnotation *)(v5 + 6), v5[1]);
    this = v5;
LABEL_29:
    CColumnDlg::AdjustDialogHeightToFitWithinMonitor(this);
    return 1LL;
  }
  if ( *((_DWORD *)this + 10) && !*((_DWORD *)this + 11) )
  {
    if ( p_lParam[4] == -100 )
    {
      if ( (p_lParam[10] & 8) != 0 && (p_lParam[8] & 3) != 0 )
        CColumnDlg::_UpdateDlgButtons((CColumnDlg *)this, (const struct tagNMLISTVIEW *)p_lParam);
      if ( ((_BYTE)v5[3][7 * v4->lParam + 6] & 8) != 0 && (v4->uNewState & 0xF000) == 0x1000 )
      {
        MessageBeep(0x30u);
        SetWindowLongPtrW(v5[1], 0, 1LL);
      }
      else if ( (v4->uChanged & 0xFFFFFFF7) != 0 || (v4->uNewState & 0xF000) != (v4->uOldState & 0xF000) )
      {
        v23 = v5[2];
        *((_DWORD *)v5 + 9) = 1;
        if ( (unsigned int)SendMessageW(v23, 0x102Cu, v4->iItem, 3LL) )
          CColumnDlg::_UpdateDlgButtons((CColumnDlg *)v5, v4);
      }
      return 1LL;
    }
    if ( p_lParam[4] == -3 )
    {
      memset_0(&lParam, 0, 0x58uLL);
      iItem = v4->iItem;
      v20 = v5[2];
      v27 = 61440;
      v21 = SendMessageW(v20, 0x102Cu, iItem, 61440LL);
      a3 = v4->iItem;
      v22 = 0x2000;
      if ( v21 >> 12 != 1 )
        v22 = 4096;
      v26 = v22;
      goto LABEL_17;
    }
  }
  return 1LL;
}
