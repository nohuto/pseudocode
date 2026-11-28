/*
 * XREFs of ?_VerifyUNC@@YAHPEAGK@Z @ 0x1805531F4
 * Callers:
 *     ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180551F10 (-GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _VerifyUNC(LPWSTR lpRemoteName)
{
  WCHAR v2; // ax
  DWORD nLength; // [rsp+20h] [rbp-28h] BYREF
  WCHAR RootPathName; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+2Ah] [rbp-1Eh]

  nLength = 260;
  if ( PathIsUNCW(lpRemoteName) )
    return 1LL;
  if ( lpRemoteName[1] == 58 )
  {
    v2 = *lpRemoteName;
    v6 = 58;
    RootPathName = v2;
    if ( GetDriveTypeW(&RootPathName) == 4 )
      return WNetGetConnectionW(&RootPathName, lpRemoteName, &nLength) == 0;
  }
  return 0LL;
}
