/*
 * XREFs of ?IsDashboardExtensionVersionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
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

// Hidden C++ exception states: #wind=2
bool __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionVersionPresent(
        void **a1)
{
  __int64 AvailableDashboardExtensionVersion_0; // rax
  __int64 *DashboardAppExtension; // rax
  __int64 v4; // rax
  bool v5; // bl
  __int64 v7; // [rsp+20h] [rbp-49h] BYREF
  void *v8[7]; // [rsp+30h] [rbp-39h] BYREF
  char v9; // [rsp+68h] [rbp-1h]
  void *v10[8]; // [rsp+70h] [rbp+7h] BYREF

  v9 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
  {
    DashboardAppExtension = anonymous_namespace_::FindDashboardAppExtension(&v7);
    AvailableDashboardExtensionVersion_0 = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0(
                                             (__int64)v10,
                                             (volatile signed __int32 *)DashboardAppExtension);
  }
  else
  {
    AvailableDashboardExtensionVersion_0 = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion((__int64)v10);
  }
  if ( *(_BYTE *)(AvailableDashboardExtensionVersion_0 + 56) )
  {
    if ( v9 )
    {
      anonymous_namespace_::DashboardExtensionVersion::operator_(
        (__int64)v8,
        (_QWORD *)AvailableDashboardExtensionVersion_0);
    }
    else
    {
      anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0(
        v8,
        (__int64 *)AvailableDashboardExtensionVersion_0);
      v9 = 1;
    }
  }
  else if ( v9 )
  {
    anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion(v8);
    v9 = 0;
  }
  std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v10);
  if ( v9 )
  {
    anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion((__int64)v10, a1);
    v4 = std::optional__anonymous_namespace_::DashboardExtensionVersion_::value((__int64)v8);
    v5 = anonymous_namespace_::DashboardExtensionVersion::operator__(v4, (__int64 *)v10);
    anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion(v10);
  }
  else
  {
    v5 = 0;
  }
  std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)v8);
  return v5;
}
