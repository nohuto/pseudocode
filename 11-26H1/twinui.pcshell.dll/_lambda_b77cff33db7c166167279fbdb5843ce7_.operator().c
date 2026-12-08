/*
 * XREFs of _lambda_b77cff33db7c166167279fbdb5843ce7_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::ApplicationModel::PackageCatalog_winrt::Windows::ApplicationModel::PackageUninstallingEventArgs___lambda_b77cff33db7c166167279fbdb5843ce7___::Invoke
 * Callees:
 *     ??$create_and_initialize@URegistrationData@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBU76@AEAY00$$CBG@impl@winrt@@YAPEAURegistrationData@implementation@Shell@Internal@Windows@1@AEBUhstring@1@0AEAY00$$CBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ?_lambda_invoker_cdecl_@_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_@@CA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics@Profile@System@WindowsUdk@winrt@@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?FamilyName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowTabView@Shell@UI@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowTabView@Shell@UI@Internal@45@@impl@winrt@@QEBA@I@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsRemoteDesktopProviderApp@RemoteDesktopProviderPackageUninstallHandler@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@@Z
 *     ?UpdateRegistrationData@RemoteSystemProvider@implementation@Shell@Internal@Windows@winrt@@SAXAEBURegistrationData@3456@AEB_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
void __fastcall lambda_b77cff33db7c166167279fbdb5843ce7_::operator()(
        __int64 a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2,
        __int64 **a3)
{
  __int64 **v5; // rax
  __int64 *v6; // rax
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderPackageUninstallHandler *v7; // rcx
  winrt::hstring *v8; // rax
  const WCHAR *v9; // rax
  signed int v10; // eax
  signed int v11; // eax
  unsigned int v12; // esi
  int NetworkConnectivityLevel; // r15d
  __int64 *v14; // rax
  bool v15; // bl
  struct winrt::hstring *v16; // rax
  volatile signed __int32 *v17; // rax
  __int64 *v18; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v19; // [rsp+28h] [rbp-40h] BYREF
  __int64 *v20; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int32 *v21; // [rsp+38h] [rbp-30h] BYREF
  struct IUnknown v22; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-20h] BYREF
  __int128 v24; // [rsp+50h] [rbp-18h]
  struct IUnknown v25; // [rsp+A0h] [rbp+38h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v26; // [rsp+A8h] [rbp+40h]
  __int64 **v27; // [rsp+B0h] [rbp+48h]
  volatile signed __int32 *v28; // [rsp+B8h] [rbp+50h] BYREF

  v27 = a3;
  v26 = a2;
  v25.lpVtbl = (IUnknownVtbl *)a1;
  if ( _lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics *)a3) )
  {
    v5 = (__int64 **)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                       a3,
                       &v20);
    v6 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
           v5,
           &v25);
    winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FamilyName(
      v6,
      &v28);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    if ( winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderPackageUninstallHandler::IsRemoteDesktopProviderApp(
           v7,
           (const struct winrt::hstring *)&v28) )
    {
      v23 = 0;
      v24 = 0LL;
      v8 = (winrt::hstring *)winrt::operator+(
                               (volatile signed __int32 *)&v19,
                               (__int64 *)&c_remoteSystemAvailabilityRegPath,
                               (__int64 *)&v28);
      v9 = winrt::hstring::c_str(v8);
      v10 = RegDeleteTreeW(HKEY_CURRENT_USER, v9);
      if ( v10 > 0 )
      {
        v10 = (unsigned __int16)v10 | 0x80070000;
      }
      winrt::check_hresult((signed int *)&v25, v10, &v23);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
      v19 = 0LL;
      v23 = 0;
      v24 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData
                                                                           + 64LL))(
              winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData,
              &v19);
      winrt::check_hresult((signed int *)&v25, v11, &v23);
      v12 = 0;
      NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel((__int64 *)&v19);
      while ( v12 != NetworkConnectivityLevel )
      {
        winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::UI::Shell::WindowTabView>,winrt::Windows::Internal::UI::Shell::WindowTabView>::GetAt(
          (__int64 *)&v19,
          (winrt *)&v18,
          v12);
        v14 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                &v18,
                &v21);
        v15 = winrt::operator==(v14, (__int64 *)&v28);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
        if ( v15 )
        {
          LOBYTE(v25.lpVtbl) = 0;
          v16 = (struct winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                                           &v18,
                                           &v22);
          v17 = winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::hstring const &,winrt::hstring const &,unsigned short const (&)[1]>(
                  v16,
                  (struct winrt::hstring *)&v28,
                  (unsigned __int16 *)&pvData);
          v20 = (__int64 *)((unsigned __int64)(v17 + 4) & ((unsigned __int128)-(__int128)(unsigned __int64)v17 >> 64));
          winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::UpdateRegistrationData(
            &v20,
            (const bool *)&v25);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v22);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
        ++v12;
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a3);
}
