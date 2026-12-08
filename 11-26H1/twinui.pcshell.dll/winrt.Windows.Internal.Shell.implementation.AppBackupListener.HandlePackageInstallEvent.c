/*
 * XREFs of ?HandlePackageInstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageInstallingEventArgs@856@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_@@CA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics@Profile@System@WindowsUdk@winrt@@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?FamilyName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HandlePackageEventHelper@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@0@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     ?ShouldBackupPackage@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEAUPackageId@ApplicationModel@56@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     memcpy_s_3
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageInstallEvent(
        __int64 a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2,
        __int64 **a3)
{
  unsigned int v6; // eax
  unsigned int v7; // r14d
  volatile signed __int32 *v8; // rbx
  __int64 **v9; // rax
  volatile signed __int32 **v10; // rax
  volatile signed __int32 *v11; // rbx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v12; // rcx
  winrt::hstring *v13; // rbx
  winrt::hstring *v14; // rax
  volatile signed __int32 *v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+28h] [rbp-50h] BYREF
  volatile signed __int32 *v17; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 **v19; // [rsp+40h] [rbp-38h]
  struct IUnknown v20; // [rsp+98h] [rbp+20h] BYREF

  v6 = std::_WChar_traits<wchar_t>::length((__int64)&pvData);
  v7 = v6;
  if ( v6 )
  {
    v8 = (volatile signed __int32 *)winrt::impl::precreate_hstring_on_heap((winrt::impl *)v6);
    memcpy_s_3((void *const)(v8 + 7), 2LL * v7, &pvData, 2LL * v7);
  }
  else
  {
    v8 = 0LL;
  }
  v15 = v8;
  v9 = (__int64 **)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                     a3,
                     &v16);
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
    v9,
    &v20);
  if ( v16 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v16);
  }
  v10 = (volatile signed __int32 **)winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FamilyName(
                                      (__int64 *)&v20,
                                      &v17);
  if ( &v15 != v10 )
  {
    v11 = *v10;
    *v10 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
    v15 = v11;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
  if ( _lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics *)a3)
    && winrt::Windows::Internal::Shell::implementation::AppBackupListener::ShouldBackupPackage(
         v12,
         (struct winrt::Windows::ApplicationModel::PackageId *)&v20) )
  {
    v19 = &v17;
    v13 = winrt::hstring::hstring((winrt::hstring *)&v17, L"Install");
    v14 = winrt::hstring::hstring((winrt::hstring *)v18, (const struct winrt::hstring *)&v15);
    winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageEventHelper(a1, v14, v13);
  }
  if ( v20.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a3);
}
