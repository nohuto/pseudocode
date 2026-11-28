/*
 * XREFs of ?FindExistingDrv@@YAHPEBGPEAGK@Z @ 0x180241138
 * Callers:
 *     SHValidateUNC @ 0x180243190 (SHValidateUNC.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DriveType @ 0x18012A720 (DriveType.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHWNetGetConnection @ 0x1804F9C38 (SHWNetGetConnection.c)
 */

__int64 __fastcall FindExistingDrv(LPCWSTR lpString1, LPWSTR lpRemoteName)
{
  int v3; // ebx
  DWORD nLength; // [rsp+20h] [rbp-38h] BYREF
  WCHAR LocalName; // [rsp+24h] [rbp-34h] BYREF
  int v8; // [rsp+26h] [rbp-32h]

  v3 = 0;
  while ( 1 )
  {
    if ( DriveType(v3) == 4 )
    {
      nLength = 260;
      LocalName = v3 + 65;
      v8 = 58;
      SHWNetGetConnection(&LocalName, lpRemoteName, &nLength);
      if ( !lstrcmpiW(lpString1, lpRemoteName) )
        break;
    }
    if ( ++v3 >= 26 )
      return 0LL;
  }
  StringCchCopyW((char *)lpRemoteName, 260LL, (char *)&LocalName);
  return 1LL;
}
