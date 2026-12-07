/*
 * XREFs of ?GetDefault@SearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@winrt@@SA@XZ
 * Callers:
 *     ?ShouldInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAA_NXZ
 * Callees:
 *     ??$call@P6A?AUSearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@winrt@@AEBUISearchPolicySettingsStatics@23456@@Z@?$factory_cache_entry@USearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@winrt@@UISearchPolicySettingsStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUSearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@2@AEBUISearchPolicySettingsStatics@45672@@Z@Z
 *     ??R_lambda_d36c29fbb2e64753b55d53c833bf7733_@@QEBA@AEBUISearchPolicySettingsStatics@SearchSettings@UserProfile@System@WindowsUdk@winrt@@@Z
 */

__int64 *__fastcall winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings::GetDefault(
        __int64 *a1)
{
  void (__fastcall *v3)(__int64, __int64 *); // [rsp+40h] [rbp+8h] BYREF

  v3 = (void (__fastcall *)(__int64, __int64 *))&qword_180930608;
  _InterlockedIncrement64(&qword_180930608);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings,winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics> )
  {
    _lambda_d36c29fbb2e64753b55d53c833bf7733_::operator()(
      (__int64)a1,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings,winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics>);
    _InterlockedDecrement64(&qword_180930608);
  }
  else
  {
    _InterlockedDecrement64(&qword_180930608);
    v3 = (void (__fastcall *)(__int64, __int64 *))_lambda_d36c29fbb2e64753b55d53c833bf7733_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings,winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics>::call<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings (*)(winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics const &)>(
      a1,
      (__int64)a1,
      &v3);
  }
  return a1;
}
