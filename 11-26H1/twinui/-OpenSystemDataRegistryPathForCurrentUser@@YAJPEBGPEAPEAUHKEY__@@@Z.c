/*
 * XREFs of ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800122FC
 * Callers:
 *     ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x180012240 (--0ScaleFactorInfo@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x180012448 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall OpenSystemDataRegistryPathForCurrentUser(const unsigned __int16 *a1, HKEY *a2)
{
  signed int CurrentUserSid; // ebx
  LSTATUS v4; // eax
  LPWSTR StringSid; // [rsp+40h] [rbp-238h] BYREF
  PSID Sid; // [rsp+48h] [rbp-230h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  Sid = 0LL;
  CurrentUserSid = GetCurrentUserSid(&Sid);
  if ( CurrentUserSid >= 0 )
  {
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(Sid, &StringSid) )
      CurrentUserSid = 0;
    else
      CurrentUserSid = ResultFromKnownLastError();
    if ( CurrentUserSid >= 0 )
    {
      CurrentUserSid = StringCchPrintfW(
                         (unsigned __int16 *)SubKey,
                         0x104uLL,
                         L"%s\\%s\\%s\\%s",
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
                         StringSid,
                         L"AnyoneRead",
                         L"ScaleFactors");
      if ( CurrentUserSid >= 0 )
      {
        v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, a2);
        CurrentUserSid = v4;
        if ( v4 > 0 )
          CurrentUserSid = (unsigned __int16)v4 | 0x80070000;
      }
      LocalFree(StringSid);
    }
    LocalFree(Sid);
  }
  return (unsigned int)CurrentUserSid;
}
