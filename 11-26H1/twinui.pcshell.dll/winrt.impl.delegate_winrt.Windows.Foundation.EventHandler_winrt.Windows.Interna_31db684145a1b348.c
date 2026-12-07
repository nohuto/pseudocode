/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemDisplayInfoChangedEventArgs___lambda_d2929146ab183b5cd17811f33a4bdab8___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemDisplayInfoChangedEventArgs___lambda_d2929146ab183b5cd17811f33a4bdab8___::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  IUnknownVtbl *lpVtbl; // rbx
  ULONG (__cdecl *Release)(IUnknown *); // rdi
  void (__fastcall *v7)(ULONG (__cdecl *)(IUnknown *), _QWORD *, _QWORD *); // r14
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  __int64 result; // rax
  volatile signed __int32 *v11[5]; // [rsp+20h] [rbp-28h] BYREF
  struct IUnknown v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v13; // [rsp+60h] [rbp+18h] BYREF
  volatile signed __int32 *v14; // [rsp+68h] [rbp+20h] BYREF

  v13 = a3;
  winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::get(
    (__int64 *)(a1 + 16),
    &v12);
  try
  {
    lpVtbl = v12.lpVtbl;
    if ( v12.lpVtbl )
    {
      Release = v12.lpVtbl[1].Release;
      v7 = *(void (__fastcall **)(ULONG (__cdecl *)(IUnknown *), _QWORD *, _QWORD *))(*(_QWORD *)Release + 56LL);
      v8 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
             &v13,
             v11);
      v9 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
             &v13,
             &v14);
      v7(Release, v9, v8);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
      winrt::handle_type<winrt::impl::hstring_traits>::close(v11);
    }
    if ( lpVtbl )
    {
      winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(
        &v12,
        v3,
        v4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v12);
  }
  return result;
}
