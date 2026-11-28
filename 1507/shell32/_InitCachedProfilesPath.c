/*
 * XREFs of _InitCachedProfilesPath @ 0x18001E5B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall InitCachedProfilesPath(PINIT_ONCE a1, PVOID a2, PWSTR *a3)
{
  HRESULT v4; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  ppszPath = 0LL;
  v4 = SHGetKnownFolderPath(&FOLDERID_UserProfiles, 0x4000u, 0LL, &ppszPath);
  *a3 = ppszPath;
  return v4 >= 0;
}
