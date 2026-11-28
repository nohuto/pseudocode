/*
 * XREFs of ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18031BA3C
 * Callers:
 *     ?s_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180328E20 (-s_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetCheckboxes@@YAXPEAUHWND__@@HKK@Z @ 0x18031B4F0 (-SetCheckboxes@@YAXPEAUHWND__@@HKK@Z.c)
 *     ReplaceDlgIcon @ 0x1804E9E08 (ReplaceDlgIcon.c)
 */

__int64 __fastcall CFilePropSheetPage::_AdvancedFileAttribsDlgProc(
        CFilePropSheetPage *this,
        HWND a2,
        int a3,
        unsigned __int16 a4)
{
  int v6; // r8d
  int v7; // ebx
  HWND DlgItem; // rax
  BOOL v9; // edx
  HWND v11; // rax
  int v12; // ebx
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  BOOL v16; // edx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v6 = a3 - 272;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 0LL;
    v7 = a4;
    if ( a4 == 1 )
    {
      *((_DWORD *)this + 465) = IsDlgButtonChecked(a2, 13077);
      *((_DWORD *)this + 466) = IsDlgButtonChecked(a2, 13158);
      *((_DWORD *)this + 467) = IsDlgButtonChecked(a2, 13105);
      *((_DWORD *)this + 468) = IsDlgButtonChecked(a2, 13159);
    }
    else if ( a4 != 2 )
    {
      switch ( a4 )
      {
        case 0x3331u:
          if ( IsDlgButtonChecked(a2, 13105) == 1 )
            CheckDlgButton(a2, 13159, 0);
          return 0LL;
        case 0x3362u:
          EfsDetail(a2, (char *)this + 24);
          break;
        case 0x3367u:
          if ( IsDlgButtonChecked(a2, 13159) == 1 )
          {
            CheckDlgButton(a2, 13105, 0);
            if ( *((_DWORD *)this + 455) || *(_DWORD *)(*((_QWORD *)this + 226) + 1168LL) || !*((_DWORD *)this + 461) )
              return 0LL;
            DlgItem = GetDlgItem(a2, 13154);
            v9 = 1;
          }
          else
          {
            DlgItem = GetDlgItem(a2, 13154);
            v9 = 0;
          }
          EnableWindow(DlgItem, v9);
          break;
      }
      return 0LL;
    }
    ReplaceDlgIcon(a2, 13057LL, 0LL);
    EndDialog(a2, v7 != 2);
    return 0LL;
  }
  SetCheckboxes(a2, 13077, *((_DWORD *)this + 458), *((_DWORD *)this + 465));
  SetCheckboxes(a2, 13158, *((_DWORD *)this + 459), *((_DWORD *)this + 466));
  SetCheckboxes(a2, 13105, *((_DWORD *)this + 460), *((_DWORD *)this + 467));
  SetCheckboxes(a2, 13159, *((_DWORD *)this + 461), *((_DWORD *)this + 468));
  v11 = GetDlgItem(a2, 13158);
  EnableWindow(v11, *((_DWORD *)this + 140));
  v12 = *(_DWORD *)(*((_QWORD *)this + 226) + 1172LL);
  v13 = GetDlgItem(a2, 13105);
  EnableWindow(v13, v12);
  v14 = GetDlgItem(a2, 13159);
  EnableWindow(v14, *((_DWORD *)this + 138));
  if ( *((_QWORD *)this + 69) && *((_DWORD *)this + 461) && !*(_DWORD *)(*((_QWORD *)this + 226) + 1168LL) )
  {
    v15 = GetDlgItem(a2, 13154);
    v16 = 1;
  }
  else
  {
    v15 = GetDlgItem(a2, 13154);
    v16 = 0;
  }
  EnableWindow(v15, v16);
  LoadStringW(g_hinst, (*(_DWORD *)(*((_QWORD *)this + 226) + 1168LL) != 0) + 28961, Buffer, 260);
  SetDlgItemTextW(a2, 13157, Buffer);
  return 1LL;
}
