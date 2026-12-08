/*
 * XREFs of ?HandlePackageUpdateEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUpdatingEventArgs@856@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?FamilyName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetView@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UWindowId@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowId@UI@45@@impl@winrt@@QEBA@XZ
 *     ?HandlePackageEventHelper@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@0@Z
 *     ?IsComplete@?$consume_Windows_ApplicationModel_IPackageUpdatingEventArgs@UIPackageUpdatingEventArgs@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     ?ShouldBackupPackage@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEAUPackageId@ApplicationModel@56@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     memcpy_s_3
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageUpdateEvent(
        __int64 a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2,
        __int64 **a3)
{
  __int64 **v3; // rdi
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v4; // rsi
  unsigned int v6; // eax
  unsigned int v7; // r14d
  volatile signed __int32 *v8; // rbx
  __int64 **View; // rax
  volatile signed __int32 **v10; // rax
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v11; // rcx
  winrt::hstring *v12; // r14
  struct winrt::impl::hstring_header *v13; // rdx
  _DWORD *v14; // rax
  __int64 v15; // rcx
  volatile signed __int32 *v16; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+28h] [rbp-50h] BYREF
  struct winrt::impl::hstring_header *v18; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v19[8]; // [rsp+38h] [rbp-40h] BYREF
  struct IUnknown v22; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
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
  try
  {
    v16 = v8;
    View = (__int64 **)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::GetView(
                         v3,
                         &v17);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      View,
      &v22);
    if ( v17 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v17);
    }
    v10 = (volatile signed __int32 **)winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FamilyName(
                                        (__int64 *)&v22,
                                        &v18);
    if ( &v16 != v10 )
    {
      v8 = *v10;
      *v10 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
      v16 = v8;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v18);
    if ( winrt::impl::consume_Windows_ApplicationModel_IPackageUpdatingEventArgs<winrt::Windows::ApplicationModel::IPackageUpdatingEventArgs>::IsComplete((RTL_SRWLOCK *)v3)
      && winrt::Windows::Internal::Shell::implementation::AppBackupListener::ShouldBackupPackage(
           v11,
           (struct winrt::Windows::ApplicationModel::PackageId *)&v22) )
    {
      v19[1] = (const WCHAR *)v19;
      v12 = winrt::hstring::hstring((winrt::hstring *)v19, L"Update");
      v18 = winrt::impl::duplicate_hstring((winrt::impl *)v8, v13);
      winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageEventHelper(
        a1,
        (const struct winrt::hstring *)&v18,
        v12);
    }
    if ( v22.lpVtbl )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
    }
  }
  catch ( ... )
  {
    v19[0] = winrt::hstring::c_str((winrt::hstring *)&v16);
    v14 = winrt::to_hresult(&v22);
    CAppBackupListenerTelemetry::Callback_Error<unsigned short const (&)[53],winrt::hresult,unsigned short const *>(
      v15,
      v14,
      v19);
    v3 = a3;
    v4 = a2;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v3);
}
