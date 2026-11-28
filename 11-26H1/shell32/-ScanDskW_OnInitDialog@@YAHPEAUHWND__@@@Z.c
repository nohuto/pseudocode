/*
 * XREFs of ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x1802D65D0
 * Callers:
 *     ?ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D6510 (-ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall ScanDskW_OnInitDialog(HWND hDlg)
{
  LRESULT v2; // rbx
  HWND DlgItem; // rdi
  int i; // ebx
  UINT DriveTypeW; // eax
  UINT v6; // eax
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM v9[4]; // [rsp+40h] [rbp-C0h] BYREF
  int iIcon; // [rsp+64h] [rbp-9Ch]
  __int64 v11; // [rsp+68h] [rbp-98h]
  tagRECT Rect; // [rsp+A0h] [rbp-60h] BYREF
  LPARAM v13[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v14; // [rsp+C0h] [rbp-40h]
  __int128 v15; // [rsp+D0h] [rbp-30h]
  __int64 v16; // [rsp+E0h] [rbp-20h]
  SHFILEINFOW psfi; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszRoot; // [rsp+3B0h] [rbp+2B0h] BYREF

  v2 = SendDlgItemMessageW(hDlg, 100, 0x171u, 0LL, 0LL);
  SendMessageW(hDlg, 0x80u, 1uLL, v2);
  SendMessageW(hDlg, 0x80u, 0LL, v2);
  phimlSmall = 0LL;
  DlgItem = GetDlgItem(hDlg, 101);
  if ( Shell_GetImageLists(0LL, &phimlSmall) )
    SendMessageW(DlgItem, 0x1003u, 1uLL, (LPARAM)phimlSmall);
  Rect = 0LL;
  GetClientRect(DlgItem, &Rect);
  *(_OWORD *)v13 = 0LL;
  v16 = 0LL;
  LODWORD(v13[1]) = Rect.right;
  v14 = 0LL;
  LODWORD(v13[0]) = 2;
  v15 = 0LL;
  SendMessageW(DlgItem, 0x1061u, 0LL, (LPARAM)v13);
  for ( i = 0; i < 26; ++i )
  {
    PathBuildRootW(&pszRoot, i);
    DriveTypeW = GetDriveTypeW(&pszRoot);
    if ( DriveTypeW )
    {
      v6 = DriveTypeW - 1;
      if ( v6 )
      {
        if ( v6 - 3 >= 2 )
        {
          memset_0(&psfi, 0, sizeof(psfi));
          if ( SHGetFileInfoW(&pszRoot, 0x10u, &psfi, 0x2B8u, 0x4211u) )
          {
            memset_0(v9, 0, 0x58uLL);
            v9[3] = (LPARAM)psfi.szDisplayName;
            v11 = (unsigned int)i;
            iIcon = psfi.iIcon;
            v9[0] = 0x7FFFFFFF00000007LL;
            SendMessageW(DlgItem, 0x104Du, 0LL, (LPARAM)v9);
          }
        }
      }
    }
  }
  return 1LL;
}
