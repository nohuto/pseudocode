/*
 * XREFs of ?TaskbarDashboardButtonSettingChanged@DashboardManager@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::hstring___lambda_d5b01ac3cd59fca883f981d906b097ab___::Invoke
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58311344@@@details@wil@@QEAA_NXZ
 *     ?GetDashboardButtonEnabled@DashboardTaskbarSettings@@YA_NXZ
 *     ?OnTaskbarSettingChanged@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@W4TaskbarSettingChangedEvent@Dashboard@3UI@WindowsUdk@6@@Z
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::TaskbarDashboardButtonSettingChanged(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this)
{
  unsigned __int8 DashboardButtonEnabled; // al
  DashboardTaskbarSettings *v3; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v6; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    DashboardButtonEnabled = DashboardTaskbarSettings::GetDashboardButtonEnabled(this);
    winrt::Windows::Internal::Shell::implementation::DashboardManager::OnTaskbarSettingChanged(
      (__int64)this,
      &v6,
      DashboardButtonEnabled ^ 1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58311344>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58311344>::GetImpl'::`2'::impl)
      && !DashboardTaskbarSettings::GetDashboardButtonEnabled(v3) )
    {
      SHRegSetUSValueW(L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh", L"BrokerCaller", 1u, &pvData, 0, 2u);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x9E0,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      v4);
  }
}
