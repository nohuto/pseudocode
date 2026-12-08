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
  IUnknownVtbl *lpVtbl; // rbx
  char Results; // al
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  bool v7; // zf
  __int64 v8; // rax
  void (__fastcall *v9)(HRESULT (__cdecl *)(IUnknown *, const IID *const, void **), _QWORD *); // rdi
  _QWORD *v10; // rax
  struct IUnknown v11; // [rsp+40h] [rbp+8h] BYREF
  struct IUnknown v12; // [rsp+48h] [rbp+10h] BYREF

  v12.lpVtbl = a2;
  winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::get(a1, &v12);
  lpVtbl = v12.lpVtbl;
  if ( v12.lpVtbl )
  {
    Results = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(a3);
    QueryInterface = lpVtbl[1].QueryInterface;
    v7 = Results == 0;
    v8 = *(_QWORD *)QueryInterface;
    if ( v7 )
    {
      v9 = *(void (__fastcall **)(HRESULT (__cdecl *)(IUnknown *, const IID *const, void **), _QWORD *))(v8 + 40);
    }
    else
    {
      v9 = *(void (__fastcall **)(HRESULT (__cdecl *)(IUnknown *, const IID *const, void **), _QWORD *))(v8 + 32);
    }
    v10 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
            (__int64 **)a3,
            &v11);
    v9(QueryInterface, v10);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v11);
  }
  if ( lpVtbl )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v12);
  }
}
