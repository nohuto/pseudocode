/*
 * XREFs of _lambda_c4158f368c90993acd5619817087aedd_::operator()_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen_winrt::Windows::Foundation::IInspectable_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen_winrt::Windows::Foundation::IInspectable___lambda_c4158f368c90993acd5619817087aedd___::Invoke
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get@?$weak_ref@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?lock@?$weak_ptr@UNexusPolicyManager@@@std@@QEBA?AV?$shared_ptr@UNexusPolicyManager@@@2@XZ
 *     ?TransitionScreenType@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXW4ScreenType@TransitionScreen@CloudDesktop@3456@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_c4158f368c90993acd5619817087aedd_::operator()_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen_winrt::Windows::Foundation::IInspectable_(
        __int64 a1,
        IUnknownVtbl *a2,
        volatile signed __int32 *a3)
{
  __int64 *v3; // r10
  __int64 v4; // rdx
  __int64 v5; // r8
  IUnknownVtbl *lpVtbl; // rbx
  ULONG (__cdecl *Release)(IUnknown *); // rsi
  void (__fastcall *v8)(ULONG (__cdecl *)(IUnknown *), __int64 *, volatile signed __int32 **); // rdi
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-10h]
  struct IUnknown v11; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  v11.lpVtbl = a2;
  std::weak_ptr<NexusPolicyManager>::lock(a1 + 8, &v9);
  winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::get(v3, &v11);
  lpVtbl = v11.lpVtbl;
  if ( v9 && v11.lpVtbl )
  {
    winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenType(v9, 1);
    Release = lpVtbl[1].Release;
    v8 = *(void (__fastcall **)(ULONG (__cdecl *)(IUnknown *), __int64 *, volatile signed __int32 **))(*(_QWORD *)Release + 32LL);
    winrt::hstring::hstring((winrt::hstring *)&v12, &pvData);
    v8(Release, &v9, &v12);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  }
  if ( lpVtbl )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(
      &v11,
      v4,
      v5);
  }
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
}
