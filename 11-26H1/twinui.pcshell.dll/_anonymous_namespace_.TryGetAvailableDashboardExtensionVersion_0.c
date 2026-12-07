/*
 * XREFs of _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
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
 *     ??$DashboardExtensionVersion@PEBG@DashboardManagerTelemetry@@SAX$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ProviderWindows@?$consume_Windows_Internal_Shell_IRemoteSystem@UIRemoteSystem@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0
 *     _anonymous_namespace_::TryLookupStringProperty
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0(
        __int64 a1,
        volatile signed __int32 *a2)
{
  const unsigned __int16 *v4; // rax
  __int64 *v5; // rax
  const WCHAR *v7; // [rsp+20h] [rbp-39h] BYREF
  void (__fastcall ***v8)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-31h] BYREF
  volatile signed __int32 *v9[3]; // [rsp+30h] [rbp-29h] BYREF
  void *v10[4]; // [rsp+48h] [rbp-11h] BYREF
  void *v11[7]; // [rsp+68h] [rbp+Fh] BYREF

  v7 = (const WCHAR *)a1;
  v9[2] = a2;
  if ( !*(_QWORD *)a2 )
  {
    goto LABEL_5;
  }
  winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
    (__int64 **)a2,
    &v8);
  if ( !v8 )
  {
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
LABEL_5:
    *(_BYTE *)(a1 + 56) = 0;
    goto LABEL_6;
  }
  winrt::hstring::hstring((winrt::hstring *)&v7, L"Version");
  anonymous_namespace_::TryLookupStringProperty((winrt::hstring *)v9, &v7, &v8);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v7);
  v7 = winrt::hstring::c_str((winrt::hstring *)v9);
  DashboardManagerTelemetry::DashboardExtensionVersion<unsigned short const *>(&v7);
  v4 = winrt::hstring::c_str((winrt::hstring *)v9);
  std::wstring::wstring((__int64)v10, (__int64)v4);
  v5 = (__int64 *)anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion((__int64)v11, v10);
  anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0((_QWORD *)a1, v5);
  *(_BYTE *)(a1 + 56) = 1;
  anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion(v11);
  std::wstring::_Tidy_deallocate((__int64)v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v9);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
LABEL_6:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a2);
  return a1;
}
