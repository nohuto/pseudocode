/*
 * XREFs of ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ
 * Callers:
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CISFBand::_FixupAppDataDirectory(LPITEMIDLIST *this)
{
  WCHAR *v2; // rbx
  PWSTR v3; // rax
  PWSTR v4; // rbx
  const WCHAR *v5; // rdi
  LPITEMIDLIST v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-E0h]
  WCHAR pszSrch[24]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(pszPath, 0, 0x208uLL);
  if ( SHGetPathFromIDListW(this[39], pszPath) && !PathFileExistsW(pszPath) )
  {
    v2 = pszPath;
    wcscpy(pszSrch, L"\\Application Data");
    while ( 1 )
    {
      v3 = StrStrIW(v2, pszSrch);
      v4 = v3;
      if ( !v3 )
      {
        return;
      }
      v5 = v3 + 17;
      if ( v3[17] == 92 )
      {
        v5 = v3 + 18;
      }
      else if ( *v5 )
      {
        goto LABEL_10;
      }
      LODWORD(v7) = 260;
      if ( (int)SHGetFolderPathEx((__int64)&FOLDERID_RoamingAppData, 0LL, 0LL, (__int64)pszPathOut, v7) >= 0 )
      {
        PathCchCombine(pszPathOut, 0x104uLL, pszPathOut, v5);
        if ( PathFileExistsW(pszPathOut) )
        {
          v6 = ILCreateFromPathW(pszPathOut);
          if ( v6 )
          {
            ILFree(this[39]);
            this[39] = v6;
          }
          return;
        }
      }
LABEL_10:
      v2 = v4 + 1;
    }
  }
}
