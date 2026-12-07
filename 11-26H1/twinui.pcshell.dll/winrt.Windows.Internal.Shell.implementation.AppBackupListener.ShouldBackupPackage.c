/*
 * XREFs of ?ShouldBackupPackage@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEAUPackageId@ApplicationModel@56@@Z
 * Callers:
 *     ?HandlePackageInstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageInstallingEventArgs@856@@Z
 *     ?HandlePackageUninstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUninstallingEventArgs@856@@Z
 *     ?HandlePackageUpdateEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUpdatingEventArgs@856@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?AppSpecifiedId@?$consume_Windows_Internal_Tiles_ITile@UITile@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?FamilyName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?FindPackagesForUserWithPackageTypes@?$consume_Windows_Management_Deployment_IPackageManager2@UPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0AEBW4PackageTypes@Deployment@Management@Windows@3@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?IsManagedByOrganization@?$consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeSetting@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=10
char __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::ShouldBackupPackage(
        winrt::Windows::Internal::Shell::implementation::AppBackupListener *this,
        struct winrt::Windows::ApplicationModel::PackageId *a2)
{
  __int64 *v3; // rdi
  __int64 **v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // r9
  const wchar_t *v7; // r8
  char result; // al
  __int64 v9; // rax
  const wchar_t *v10; // rcx
  size_t v11; // rdx
  bool v12; // si
  struct IUnknown v13; // [rsp+38h] [rbp-90h] BYREF
  volatile signed __int32 *v14; // [rsp+40h] [rbp-88h] BYREF
  __int64 v15[3]; // [rsp+48h] [rbp-80h] BYREF
  volatile signed __int32 *v16; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v17[4]; // [rsp+68h] [rbp-60h] BYREF
  _QWORD v18[8]; // [rsp+88h] [rbp-40h] BYREF
  __int64 *v19; // [rsp+D0h] [rbp+8h] BYREF
  __int64 *v20; // [rsp+E0h] [rbp+18h] BYREF
  __int64 *v21; // [rsp+E8h] [rbp+20h] BYREF

  v19 = (__int64 *)this;
  try
  {
    winrt::Windows::Management::Deployment::PackageManager::PackageManager(&v13);
    LODWORD(v19) = 1;
    v17[0] = *winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FamilyName(
                (__int64 *)a2,
                &v20);
    v18[0] = 0LL;
    winrt::impl::consume_Windows_Management_Deployment_IPackageManager2<winrt::Windows::Management::Deployment::PackageManager>::FindPackagesForUserWithPackageTypes(
      &v13,
      &v21,
      v18,
      v17,
      (unsigned int *)&v19);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v20);
    winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::AppSpecifiedId(
      (__int64 **)a2,
      &v14);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      &v21,
      &v20);
    if ( winrt::impl::consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeSetting<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>::IsManagedByOrganization((__int64 *)&v20) )
    {
      v3 = v20;
      v19 = v20;
    }
    else
    {
      v3 = 0LL;
      v19 = 0LL;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    }
    v15[1] = 0LL;
    while ( v3 )
    {
      winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Current(
        (__int64 *)&v19,
        (winrt *)&v20);
      v4 = (__int64 **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                         &v20,
                         v15);
      v5 = winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::AppSpecifiedId(
             v4,
             &v16);
      if ( v14 )
      {
        v6 = *((unsigned int *)v14 + 1);
        v7 = (const wchar_t *)*((_QWORD *)v14 + 2);
      }
      else
      {
        v6 = 0LL;
        v7 = &pvData;
      }
      v9 = *v5;
      if ( *v5 )
      {
        v10 = *(const wchar_t **)(v9 + 16);
        v11 = *(unsigned int *)(v9 + 4);
      }
      else
      {
        v10 = &pvData;
        v11 = 0LL;
      }
      v12 = std::_Traits_equal<std::char_traits<unsigned short>>(v10, v11, v7, v6);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
      if ( v15[0] )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v15);
      }
      if ( v12 )
      {
        if ( v20 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
        }
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v19);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
        if ( v21 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v21);
        }
        if ( v13.lpVtbl )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
        }
        return 1;
      }
      if ( v20 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
      }
      if ( !winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults((__int64 *)&v19) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v19);
        v3 = 0LL;
        v19 = 0LL;
      }
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
    if ( v21 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v21);
    }
    if ( v13.lpVtbl )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
    }
    result = 0;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
