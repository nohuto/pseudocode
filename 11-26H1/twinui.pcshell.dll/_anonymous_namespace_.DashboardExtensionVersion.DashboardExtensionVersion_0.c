/*
 * XREFs of _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0
 * Callers:
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?IsDashboardExtensionVersionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     _lambda_e81509161ff3d9d66ba46c8e7b1e212e_::operator()
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ?_Take_contents@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXAEAV12@@Z
 */

__int64 __fastcall anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // r10

  v2 = a2[2];
  a2[2] = 0LL;
  v3 = a2[1];
  a2[1] = 0LL;
  v4 = *a2;
  *a2 = 0LL;
  *a1 = v4;
  a1[1] = v3;
  a1[2] = v2;
  v5 = a1 + 3;
  *(_OWORD *)v5 = 0LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  std::wstring::_Take_contents(v5, (__int64)(a2 + 3));
  return v6;
}
