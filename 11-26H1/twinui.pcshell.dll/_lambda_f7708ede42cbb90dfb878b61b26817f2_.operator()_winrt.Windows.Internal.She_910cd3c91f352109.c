/*
 * XREFs of _lambda_f7708ede42cbb90dfb878b61b26817f2_::operator()_winrt::Windows::Internal::Shell::ProcessInfoChangedEventArgs_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::ProcessInfoChangedEventArgs___lambda_f7708ede42cbb90dfb878b61b26817f2___::Invoke
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_f7708ede42cbb90dfb878b61b26817f2_::operator()_winrt::Windows::Internal::Shell::ProcessInfoChangedEventArgs_(
        __int64 *a1,
        IUnknownVtbl *a2,
        __int64 *a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  IUnknownVtbl *lpVtbl; // rbx
  char Results; // al
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  bool v9; // zf
  __int64 v10; // rax
  void (__fastcall *v11)(HRESULT (__cdecl *)(IUnknown *, const IID *const, void **), _QWORD *); // rdi
  _QWORD *v12; // rax
  volatile signed __int32 *v13; // [rsp+40h] [rbp+8h] BYREF
  struct IUnknown v14; // [rsp+48h] [rbp+10h] BYREF

  v14.lpVtbl = a2;
  winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::get(a1, &v14);
  lpVtbl = v14.lpVtbl;
  if ( v14.lpVtbl )
  {
    Results = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(a3);
    QueryInterface = lpVtbl[1].QueryInterface;
    v9 = Results == 0;
    v10 = *(_QWORD *)QueryInterface;
    if ( v9 )
    {
      v11 = *(void (__fastcall **)(HRESULT (__cdecl *)(IUnknown *, const IID *const, void **), _QWORD *))(v10 + 40);
    }
    else
    {
      v11 = *(void (__fastcall **)(HRESULT (__cdecl *)(IUnknown *, const IID *const, void **), _QWORD *))(v10 + 32);
    }
    v12 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
            (__int64 **)a3,
            &v13);
    v11(QueryInterface, v12);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
  }
  if ( lpVtbl )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(
      &v14,
      v4,
      v5);
  }
}
