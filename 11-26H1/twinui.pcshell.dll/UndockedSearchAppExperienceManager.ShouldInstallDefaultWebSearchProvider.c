/*
 * XREFs of ?ShouldInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAA_NXZ
 * Callers:
 *     ?TryInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAAXW4InstallTrigger@@@Z
 * Callees:
 *     ??$UndockedSearchExperienceManager_SkipInstallDefaultWebProviderApp@PEBGW4SkipInstallDefaultWebProviderAppReason@@@SearchAppExperienceManagerTelemetry@@SAX$$QEAPEBG$$QEAW4SkipInstallDefaultWebProviderAppReason@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CanUserInstallStoreApps@@YA_NXZ
 *     ?GetDefault@SearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@winrt@@SA@XZ
 *     ?IsWebSearchEnabled@?$consume_WindowsUdk_System_UserProfile_SearchSettings_ISearchPolicySettings@UISearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsWebSearchProviderInstalledLatest@@YA_NXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall UndockedSearchAppExperienceManager::ShouldInstallDefaultWebSearchProvider(
        UndockedSearchAppExperienceManager *this,
        __int64 a2,
        __int64 a3,
        DWORD a4)
{
  __int64 *Default; // rax
  char IsWebSearchEnabled; // bl
  __int64 v8; // [rsp+30h] [rbp+10h] BYREF
  const WCHAR *v9; // [rsp+38h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 929) )
  {
    return 0;
  }
  if ( IsWebSearchProviderInstalledLatest((__int64)this, a2, a3, a4) )
  {
    LODWORD(v8) = 5;
LABEL_5:
    v9 = winrt::hstring::c_str((UndockedSearchAppExperienceManager *)((char *)this + 864));
    SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_SkipInstallDefaultWebProviderApp<unsigned short const *,enum SkipInstallDefaultWebProviderAppReason>(
      &v9,
      (int *)&v8);
    return 0;
  }
  Default = winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings::GetDefault(&v8);
  IsWebSearchEnabled = winrt::impl::consume_WindowsUdk_System_UserProfile_SearchSettings_ISearchPolicySettings<winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettings>::IsWebSearchEnabled(Default);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
  if ( !IsWebSearchEnabled )
  {
    LODWORD(v8) = 3;
    goto LABEL_5;
  }
  if ( !CanUserInstallStoreApps() )
  {
    LODWORD(v8) = 4;
    goto LABEL_5;
  }
  return 1;
}
