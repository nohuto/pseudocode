/*
 * XREFs of _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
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
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     ?ProviderWindows@?$consume_Windows_Internal_Shell_IRemoteSystem@UIRemoteSystem@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0
 *     _anonymous_namespace_::TryGetTextFromProperty
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall anonymous_namespace_::TryGetAvailableDashboardExtensionVersion(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD, void *, _QWORD); // rcx
  const unsigned __int16 *v3; // rax
  __int64 *v4; // rax
  const WCHAR *v6; // [rsp+20h] [rbp-39h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-31h] BYREF
  void (__fastcall ***v8)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-29h] BYREF
  __int64 *v9[2]; // [rsp+38h] [rbp-21h] BYREF
  void (__fastcall ***v10)(_QWORD, void *, _QWORD); // [rsp+48h] [rbp-11h] BYREF
  void *v11[4]; // [rsp+50h] [rbp-9h] BYREF
  void *v12[7]; // [rsp+70h] [rbp+17h] BYREF

  v6 = (const WCHAR *)a1;
  LODWORD(v7) = 24;
  v11[0] = *(void **)winrt::hstring::hstring((winrt::hstring *)&v6, L"com.microsoft.windows.extension.dashboard");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
    (const struct winrt::param::hstring *)v9,
    (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v11,
    (unsigned int *)&v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v6);
  if ( !v9[0] )
  {
    goto LABEL_9;
  }
  winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
    v9,
    &v8);
  if ( !v8 )
  {
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
LABEL_9:
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v9);
    *(_BYTE *)(a1 + 56) = 0;
    return a1;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"Version");
  v2 = *(void (__fastcall ****)(_QWORD, void *, _QWORD))winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
                                                          &v8,
                                                          (winrt *)&v6,
                                                          v11);
  v10 = 0LL;
  if ( v2 )
  {
    (**v2)(v2, &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IPropertySet>, &v10);
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v6);
  }
  anonymous_namespace_::TryGetTextFromProperty((winrt::hstring *)&v7, &v10);
  v6 = winrt::hstring::c_str((winrt::hstring *)&v7);
  DashboardManagerTelemetry::DashboardExtensionVersion<unsigned short const *>(&v6);
  v3 = winrt::hstring::c_str((winrt::hstring *)&v7);
  std::wstring::wstring((__int64)v11, (__int64)v3);
  v4 = (__int64 *)anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion((__int64)v12, v11);
  anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0((_QWORD *)a1, v4);
  *(_BYTE *)(a1 + 56) = 1;
  anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion(v12);
  std::wstring::_Tidy_deallocate((__int64)v11);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v9);
  return a1;
}
