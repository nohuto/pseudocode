/*
 * XREFs of ?perform_delayed_initialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$DashboardManager_BrokerCallerValueError@AEAJ@DashboardManagerTelemetry@@SAXAEAJ@Z
 *     ??$DashboardManager_LogBrokerCallerValue@_NAEAY0BAA@G@DashboardManagerTelemetry@@SAX$$QEA_NAEAY0BAA@G@Z
 *     ??$get_weak@VWindowDragInputProvider@@@?$root_implements@VWindowDragInputProvider@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWindowDragInputProvider@@@2@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58311344@@@details@wil@@QEAA_NXZ
 *     ?DashboardManager_BrokerCallerValueNotSet@DashboardManagerTelemetry@@SAXXZ
 *     ?GetDashboardButtonEnabled@DashboardTaskbarSettings@@YA_NXZ
 *     ?RaiseStartUpEvent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@W4StartUpEvent@Dashboard@3UI@WindowsUdk@6@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AugmentedEntryPoint@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_NotifyTaskbarDashboardSettingChanged@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldDeferWidgetsInitialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?SubscribeToDaSettingChanged@DashboardTaskbarSettings@@YA?AU?$pair@UIInspectable@Foundation@Windows@winrt@@Uevent_token@4@@std@@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@Uhstring@4@@Foundation@Windows@winrt@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateWidgetsTelemetryAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@W4SessionType@123456@@Z
 *     ?VerifyAndActivateAppAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_
 *     memset_0
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::hstring_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::hstring___lambda_d5b01ac3cd59fca883f981d906b097ab___
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::perform_delayed_initialization(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this)
{
  volatile signed __int64 *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // rcx
  struct IUnknown *v6; // rbx
  LSTATUS USValueW; // eax
  DashboardTaskbarSettings *v8; // rcx
  char v9[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v14[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pvData[256]; // [rsp+80h] [rbp-80h] BYREF

  v2 = (volatile signed __int64 *)((char *)this - 24);
  winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync((__int64)this - 24, v9);
  winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync((__int64)v2, v9, 0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AugmentedEntryPoint>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AugmentedEntryPoint>::GetImpl'::`2'::impl,
    1u,
    v3);
  if ( !winrt::Windows::Internal::Shell::implementation::DashboardManager::ShouldDeferWidgetsInitialization() )
  {
    winrt::Windows::Internal::Shell::implementation::DashboardManager::RaiseStartUpEvent((__int64)v2, v9, 1);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_NotifyTaskbarDashboardSettingChanged>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_Servicing_NotifyTaskbarDashboardSettingChanged>::GetImpl'::`2'::impl,
    1u,
    v4);
  winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
    v2 + 7,
    pcbData);
  v5 = *(_QWORD *)pcbData;
  *(_QWORD *)pcbData = 0LL;
  v13 = v5;
  v12 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::hstring_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::hstring___lambda_d5b01ac3cd59fca883f981d906b097ab___(
    &v10,
    &v12);
  v6 = (struct IUnknown *)DashboardTaskbarSettings::SubscribeToDaSettingChanged(v14, &v10);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 37, v6);
  *((struct IUnknown *)this + 38) = v6[1];
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v14);
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
  }
  lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_(&v13);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58311344>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58311344>::GetImpl'::`2'::impl) )
  {
    memset_0(pvData, 0, sizeof(pvData));
    pcbData[0] = 512;
    USValueW = SHRegGetUSValueW(
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
                 L"BrokerCaller",
                 0LL,
                 pvData,
                 pcbData,
                 0,
                 0LL,
                 0);
    LODWORD(v10) = USValueW;
    if ( USValueW )
    {
      if ( USValueW == 2 )
      {
        DashboardManagerTelemetry::DashboardManager_BrokerCallerValueNotSet((__int64)v8);
      }
      else
      {
        DashboardManagerTelemetry::DashboardManager_BrokerCallerValueError<long &>((int *)&v10);
      }
    }
    else
    {
      v9[0] = DashboardTaskbarSettings::GetDashboardButtonEnabled(v8);
      DashboardManagerTelemetry::DashboardManager_LogBrokerCallerValue<bool,unsigned short (&)[256]>(v9, pvData);
    }
  }
}
