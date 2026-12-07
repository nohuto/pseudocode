/*
 * XREFs of ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 * Callers:
 *     ?EnsureDashboardExtensionCreated@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@AEAUguid@6@@Z
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0
 *     _anonymous_namespace_::DashboardExtensionVersion::operator_
 *     _anonymous_namespace_::DashboardExtensionVersion::operator__
 *     _anonymous_namespace_::FindDashboardAppExtension
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_
 *     std::optional__anonymous_namespace_::DashboardExtensionVersion_::value
 */

// Hidden C++ exception states: #wind=4
bool winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionPresent(void)
{
  bool v0; // bl
  __int64 AvailableDashboardExtensionVersion_0; // rax
  __int64 *DashboardAppExtension; // rax
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-69h] BYREF
  void *v6[7]; // [rsp+30h] [rbp-59h] BYREF
  char v7; // [rsp+68h] [rbp-21h]
  void *v8[8]; // [rsp+70h] [rbp-19h] BYREF
  void *v9[4]; // [rsp+B0h] [rbp+27h] BYREF

  v0 = 0;
  v7 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
  {
    DashboardAppExtension = anonymous_namespace_::FindDashboardAppExtension(&v5);
    AvailableDashboardExtensionVersion_0 = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0(
                                             (__int64)v8,
                                             (volatile signed __int32 *)DashboardAppExtension);
  }
  else
  {
    AvailableDashboardExtensionVersion_0 = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion((__int64)v8);
  }
  if ( *(_BYTE *)(AvailableDashboardExtensionVersion_0 + 56) )
  {
    if ( v7 )
    {
      anonymous_namespace_::DashboardExtensionVersion::operator_(
        (__int64)v6,
        (_QWORD *)AvailableDashboardExtensionVersion_0);
    }
    else
    {
      anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0(
        v6,
        (__int64 *)AvailableDashboardExtensionVersion_0);
      v7 = 1;
    }
  }
  else if ( v7 )
  {
    anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion(v6);
    v7 = 0;
  }
  std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v8);
  if ( v7 )
  {
    std::wstring::wstring((__int64)v9, (__int64)L"0.1");
    anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion((__int64)v8, v9);
    std::wstring::_Tidy_deallocate((__int64)v9);
    v3 = std::optional__anonymous_namespace_::DashboardExtensionVersion_::value((__int64)v6);
    v0 = anonymous_namespace_::DashboardExtensionVersion::operator__(v3, (__int64 *)v8);
    anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion(v8);
  }
  std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v6);
  return v0;
}
