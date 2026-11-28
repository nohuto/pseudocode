/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802A0104
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18029FA60 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsHighContrastOn@@YAHXZ @ 0x18029FC54 (-IsHighContrastOn@@YAHXZ.c)
 *     ?LoadAboutBitmaps@@YAHPEAUABOUT_PARAMS@@@Z @ 0x18029FE78 (-LoadAboutBitmaps@@YAHPEAUABOUT_PARAMS@@@Z.c)
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x1802A0038 (-RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?_MoveChildren@@YAXPEAUHWND__@@HH@Z @ 0x1802A058C (-_MoveChildren@@YAXPEAUHWND__@@HH@Z.c)
 */

void __fastcall _InitAboutDlg(HWND hWnd, struct ABOUT_PARAMS *a2)
{
  int v4; // edi
  HWND DlgItem; // rax
  WCHAR *i; // rdi
  const WCHAR *v7; // rax
  WCHAR *v8; // rdi
  HWND v9; // rax
  const WCHAR *v10; // rax
  WCHAR *v11; // rdi
  const WCHAR *v12; // rax
  WCHAR *v13; // rdi
  HWND v14; // rax
  LPARAM lParam; // [rsp+20h] [rbp-E0h]
  DWORD dwBuildNumber; // [rsp+28h] [rbp-D8h]
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  tagRECT v19; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-A0h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+70h] [rbp-90h] BYREF
  __int16 v22; // [rsp+190h] [rbp+90h] BYREF
  WCHAR Buffer[31]; // [rsp+192h] [rbp+92h] BYREF
  WCHAR v24[64]; // [rsp+1D0h] [rbp+D0h] BYREF
  WCHAR v25[200]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR String[512]; // [rsp+3E0h] [rbp+2E0h] BYREF

  if ( (unsigned int)LoadAboutBitmaps(a2) )
  {
    v4 = 0;
    GetWindowRect(hWnd, &Rect);
    GetClientRect(hWnd, &v19);
    if ( *((_DWORD *)a2 + 8) > v19.right )
      v4 = *((_DWORD *)a2 + 8) - v19.right;
    _MoveChildren(hWnd, v4, *((_DWORD *)a2 + 9));
  }
  if ( (unsigned int)IsHighContrastOn() )
  {
    DlgItem = GetDlgItem(hWnd, 13095);
    ShowWindow(DlgItem, 0);
  }
  StringCchCopyW((char *)v25, 200LL, *((char **)a2 + 1));
  for ( i = v25; *i; ++i )
  {
    if ( *i == 35 )
      break;
  }
  if ( *i )
  {
    if ( *i == 35 )
    {
      *i = 0;
      SetWindowTextW(hWnd, v25);
      if ( i[1] )
      {
        SetDlgItemTextW(hWnd, 13568, i + 1);
        goto LABEL_15;
      }
    }
  }
  else if ( GetWindowTextW(hWnd, String, 512) )
  {
    StringCchPrintfW(v24, 64LL, String, v25);
    SetWindowTextW(hWnd, v24);
  }
  v7 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v8 = (WCHAR *)v7;
  if ( v7 )
  {
    SetDlgItemTextW(hWnd, 13568, v7);
    GlobalFree(v8);
  }
LABEL_15:
  SetDlgItemTextW(hWnd, 13581, *((LPCWSTR *)a2 + 2));
  SendDlgItemMessageW(hWnd, 12297, 0x170u, *(_QWORD *)a2, 0LL);
  if ( !*(_QWORD *)a2 )
  {
    v9 = GetDlgItem(hWnd, 12297);
    ShowWindow(v9, 0);
  }
  v10 = (const WCHAR *)BrandingFormatString(L"%WINDOWS_COPYRIGHT%");
  v11 = (WCHAR *)v10;
  if ( v10 )
  {
    SetDlgItemTextW(hWnd, 13578, v10);
    GlobalFree(v11);
  }
  GetDlgItemTextW(hWnd, 13587, String, 512);
  v12 = (const WCHAR *)BrandingFormatString(String);
  v13 = (WCHAR *)v12;
  if ( v12 )
  {
    SetDlgItemTextW(hWnd, 13587, v12);
    GlobalFree(v13);
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
  {
    LODWORD(v17) = 256;
    *(_QWORD *)&v19.left = LocalAlloc(0x40u, 0x100uLL);
    if ( *(_QWORD *)&v19.left )
    {
      VersionInformation.dwOSVersionInfoSize = 276;
      if ( !GetVersionExW(&VersionInformation) )
      {
        *(_QWORD *)&VersionInformation.dwMajorVersion = 0LL;
        VersionInformation.dwBuildNumber = 0;
        VersionInformation.szCSDVersion[0] = 0;
      }
      if ( LoadStringW(g_hinst, 0x3Cu, String, 512) )
      {
        v24[0] = 0;
        if ( VersionInformation.szCSDVersion[0] )
        {
          StringCchCatW(v24, 64LL, (char *)L": ");
          StringCchCatW(v24, 64LL, (char *)VersionInformation.szCSDVersion);
        }
        v22 = 0;
        if ( GetSystemMetrics(22) )
        {
          v22 = 32;
          LoadStringW(g_hinst, 0x3Du, Buffer, 31);
        }
        dwBuildNumber = VersionInformation.dwBuildNumber;
        LODWORD(lParam) = VersionInformation.dwMinorVersion;
        StringCchPrintfW(v25, 200LL, String, VersionInformation.dwMajorVersion, lParam, dwBuildNumber, v24, &v22, v17);
        SetDlgItemTextW(hWnd, 13579, v25);
      }
      if ( !(unsigned int)RegGetStringAndRealloc(
                            phkResult,
                            L"RegisteredOwner",
                            (unsigned __int16 **)&v19,
                            (unsigned int *)&v17) )
        SetDlgItemTextW(hWnd, 13575, *(LPCWSTR *)&v19.left);
      if ( !(unsigned int)RegGetStringAndRealloc(
                            phkResult,
                            L"RegisteredOrganization",
                            (unsigned __int16 **)&v19,
                            (unsigned int *)&v17) )
        SetDlgItemTextW(hWnd, 13576, *(LPCWSTR *)&v19.left);
      LocalFree(*(HLOCAL *)&v19.left);
    }
    RegCloseKey(phkResult);
  }
  v14 = GetDlgItem(hWnd, 1);
  SetFocus(v14);
}
