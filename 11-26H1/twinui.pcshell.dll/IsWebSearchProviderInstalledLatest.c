/*
 * XREFs of ?IsWebSearchProviderInstalledLatest@@YA_NXZ
 * Callers:
 *     ?ShouldInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAA_NXZ
 * Callees:
 *     ?ComparePackageVersion@Update@Shell@Internal@Windows@@YAHAEBUPackageVersion@ApplicationModel@4winrt@@0@Z
 *     ?ParsePackageVersion@Update@Shell@Internal@Windows@@YA_NPEBGGPEAUPackageVersion@ApplicationModel@4winrt@@@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

bool __fastcall IsWebSearchProviderInstalledLatest(__int64 a1, __int64 a2, __int64 a3, DWORD a4)
{
  const unsigned __int16 *v4; // rdx
  struct winrt::Windows::ApplicationModel::PackageVersion *v5; // r9
  DWORD v6; // r9d
  const unsigned __int16 *v7; // rdx
  struct winrt::Windows::ApplicationModel::PackageVersion *v8; // r9
  const struct winrt::Windows::ApplicationModel::PackageVersion *v9; // r8
  unsigned __int16 v11[4]; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int16 v12[4]; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 v13[8]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v14; // [rsp+50h] [rbp-9h]
  __int128 v15; // [rsp+60h] [rbp+7h]
  unsigned __int16 v16[8]; // [rsp+70h] [rbp+17h] BYREF
  __int128 v17; // [rsp+80h] [rbp+27h]
  __int128 v18; // [rsp+90h] [rbp+37h]

  *(_QWORD *)v12 = 0LL;
  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"WebSearchProviderPackageVersion",
         a4,
         v13,
         0x18u) < 0
    || !Windows::Internal::Shell::Update::ParsePackageVersion(v13, v4, v12, v5) )
  {
    return 1;
  }
  *(_QWORD *)v11 = 0LL;
  *(_OWORD *)v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  return SHRegGetStringEx(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings",
           L"WebSearchInstalledVersion",
           v6,
           v16,
           0x18u) >= 0
      && Windows::Internal::Shell::Update::ParsePackageVersion(v16, v7, v11, v8)
      && (int)Windows::Internal::Shell::Update::ComparePackageVersion(
                (Windows::Internal::Shell::Update *)v12,
                (const struct winrt::Windows::ApplicationModel::PackageVersion *)v11,
                v9) <= 0;
}
