/*
 * XREFs of ?HandlePackageEventHelper@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@0@Z
 * Callers:
 *     ?HandlePackageInstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageInstallingEventArgs@856@@Z
 *     ?HandlePackageUninstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUninstallingEventArgs@856@@Z
 *     ?HandlePackageUpdateEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUpdatingEventArgs@856@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?BackupAppAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@Uhstring@6@00I@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageEventHelper(
        __int64 a1,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3)
{
  volatile signed __int32 **v6; // rdi
  volatile signed __int32 **v7; // rbx
  volatile signed __int32 **v8; // rax
  __int64 v9; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE *v12; // [rsp+48h] [rbp-40h]
  __int64 *v13; // [rsp+A8h] [rbp+20h] BYREF

  v13 = &v9;
  v6 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v9, L"MSIX");
  v12 = v10;
  v7 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v10, a3);
  v8 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v11, a2);
  winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(a1, &v13, v8, v7, v6, 0);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
}
