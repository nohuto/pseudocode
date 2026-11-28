/*
 * XREFs of ?_GetDefaultUserPicturePathBySize@@YAJ_NIPEAGK@Z @ 0x1805A99B4
 * Callers:
 *     ?_GetStaticTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z @ 0x18010A484 (-_GetStaticTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z.c)
 *     ?CreateWicImageTile@@YAJPEBGIPEAPEAVElement@DirectUI@@@Z @ 0x18010AB78 (-CreateWicImageTile@@YAJPEBGIPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ExpandEnvironmentStringsW_0 @ 0x18013C0A2 (ExpandEnvironmentStringsW_0.c)
 */

__int64 __fastcall _GetDefaultUserPicturePathBySize(__int64 a1, int a2, unsigned __int16 *a3)
{
  DWORD v5; // eax
  int Error; // ebx
  const wchar_t *v7; // rcx
  LPWSTR v8; // rcx
  LPWSTR ppwsz; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Dst[264]; // [rsp+40h] [rbp-228h] BYREF

  v5 = ExpandEnvironmentStringsW_0(L"%ProgramData%", Dst, 0x104u);
  if ( v5 )
  {
    if ( v5 > 0x104 )
      return (unsigned int)-2147024774;
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( Error >= 0 )
  {
    ppwsz = 0LL;
    switch ( a2 )
    {
      case 32:
        v7 = (const wchar_t *)L"user-32.png";
        break;
      case 40:
        v7 = L"user-40.png";
        break;
      case 48:
        v7 = L"user-48.png";
        break;
      case 192:
        v7 = L"user-192.png";
        break;
      default:
        v7 = L"user.png";
        break;
    }
    Error = SHStrDupW((LPCWSTR)v7, &ppwsz);
    if ( Error >= 0 )
      Error = StringCchPrintfW(a3, 260LL, L"%s\\%s\\%s", Dst, L"Microsoft\\User Account Pictures", ppwsz);
    v8 = ppwsz;
    ppwsz = 0LL;
    CoTaskMemFree(v8);
  }
  return (unsigned int)Error;
}
