/*
 * XREFs of winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached
 * Callees:
 *     ?AddRef@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface_common
 */

_QWORD *__fastcall winrt::impl::as_winrt::Windows::Foundation::IInspectable__anonymous_namespace_::AccountStatusMonitor_0_(
        _QWORD *a1,
        volatile signed __int64 *a2)
{
  volatile signed __int64 v4; // rax
  signed int interface_common; // eax
  signed int v7; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  _QWORD *v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = a1;
  if ( a2 )
  {
    v4 = *a2;
    v10 = 0LL;
    v8 = 0;
    v9 = 0LL;
    v10 = (_QWORD *)(*(__int64 (__fastcall **)(volatile signed __int64 *, __int64 *))(v4 + 48))(
                      a2,
                      &winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>);
    if ( v10 )
    {
      winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::AddRef((__int64)a2);
      interface_common = 0;
    }
    else
    {
      interface_common = winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface_common(
                           a2,
                           &winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>,
                           (__int64 *)&v10);
    }
    winrt::check_hresult(&v7, interface_common, &v8);
    *a1 = v10;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
