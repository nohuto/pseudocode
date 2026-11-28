/*
 * XREFs of ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800E5FB4
 * Callers:
 *     ?GetScaleFactors@ScaleFactorInfo@@IEAAXXZ @ 0x1800E5E68 (-GetScaleFactors@ScaleFactorInfo@@IEAAXXZ.c)
 *     ?s_UpdateImmersiveColorSettingForLogonUI@CImmersiveLauncherApps@@CAKPEAX@Z @ 0x180297290 (-s_UpdateImmersiveColorSettingForLogonUI@CImmersiveLauncherApps@@CAKPEAX@Z.c)
 *     ?_UpdateImmersiveColorPreferenceForLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180564A08 (-_UpdateImmersiveColorPreferenceForLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1800E60C0 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     LocalFree_0 @ 0x18013BF5E (LocalFree_0.c)
 */

__int64 __fastcall OpenSystemDataRegistryPathForCurrentUser(const unsigned __int16 *a1, HKEY *a2)
{
  int CurrentUserSid; // ebx
  LSTATUS v5; // eax
  PSID Sid; // [rsp+40h] [rbp-238h] BYREF
  LPWSTR StringSid; // [rsp+48h] [rbp-230h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  CurrentUserSid = GetCurrentUserSid(&Sid);
  if ( CurrentUserSid >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, &StringSid) || (CurrentUserSid = ResultFromKnownLastError(), CurrentUserSid >= 0) )
    {
      CurrentUserSid = StringCchPrintfW(
                         (wchar_t *)SubKey,
                         260LL,
                         L"%s\\%s\\%s\\%s",
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
                         StringSid,
                         L"AnyoneRead",
                         a1);
      if ( CurrentUserSid >= 0 )
      {
        v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, a2);
        CurrentUserSid = v5;
        if ( v5 > 0 )
          CurrentUserSid = (unsigned __int16)v5 | 0x80070000;
      }
      LocalFree_0(StringSid);
    }
    LocalFree_0(Sid);
  }
  return (unsigned int)CurrentUserSid;
}
