/*
 * XREFs of ?GetTaskbarBadgingEnabled@DashboardTaskbarSettings@@YA_NXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 * Callees:
 *     ??$ActivateInstance@UDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@3@XZ
 *     ??$call@P6A?AUDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 *     ??$unbox_value_type@_NAEBUIInspectable@Foundation@Windows@winrt@@@impl@winrt@@YA_NAEBUIInspectable@Foundation@Windows@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GetValue@?$consume_SystemSettings_DataModel_ISettingItem@UDesktopTaskbarBadgingSetting@Taskbar@Desktop@SystemSettings@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
char __fastcall DashboardTaskbarSettings::GetTaskbarBadgingEnabled(DashboardTaskbarSettings *this)
{
  _QWORD *Value; // rax
  char v2; // bl
  _QWORD v4[4]; // [rsp+20h] [rbp-20h] BYREF
  struct IUnknown v5; // [rsp+50h] [rbp+10h] BYREF
  struct IUnknown *(__fastcall *v6)(struct IUnknown *, __int64 *); // [rsp+58h] [rbp+18h] BYREF

  v6 = (struct IUnknown *(__fastcall *)(struct IUnknown *, __int64 *))&qword_180931D48;
  _InterlockedIncrement64(&qword_180931D48);
  if ( winrt::impl::factory_cache_entry_v<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting>(
      &winrt::impl::factory_cache_entry_v<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting,winrt::Windows::Foundation::IActivationFactory>,
      &v5);
    _InterlockedDecrement64(&qword_180931D48);
  }
  else
  {
    _InterlockedDecrement64(&qword_180931D48);
    v6 = _lambda_ad8d6bf895fdeda767c5ede3379139c0_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting,winrt::Windows::Foundation::IActivationFactory>::call<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 **))this,
      (__int64)&v5,
      (void (__fastcall **)(__int64, __int64 *))&v6);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v4, L"Value");
  Value = winrt::impl::consume_SystemSettings_DataModel_ISettingItem<winrt::SystemSettings::Desktop::Taskbar::DesktopTaskbarBadgingSetting>::GetValue(
            &v5,
            &v6,
            v4);
  v2 = winrt::impl::unbox_value_type<bool,winrt::Windows::Foundation::IInspectable const &>((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))Value);
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v6);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v5);
  return v2;
}
