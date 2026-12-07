/*
 * XREFs of std::optional__anonymous_namespace_::DashboardExtensionVersion_::value
 * Callers:
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?IsDashboardExtensionVersionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 *     _lambda_e81509161ff3d9d66ba46c8e7b1e212e_::operator()
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 */

__int64 __fastcall std::optional__anonymous_namespace_::DashboardExtensionVersion_::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 56) )
  {
    std::_Throw_bad_optional_access();
  }
  return a1;
}
