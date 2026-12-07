/*
 * XREFs of winrt::impl::produce_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::QueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface_common
 */

__int64 __fastcall winrt::impl::produce_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v3; // r9
  volatile signed __int64 *v4; // r10
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  v3 = a1;
  v4 = (volatile signed __int64 *)((a1 - 16) & -(__int64)(a1 != 0));
  v5 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncAction>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncAction> )
  {
    v5 = a2[1] - 0x7BADDFE5269D5B86LL;
  }
  if ( !v5 )
  {
    if ( v4 )
    {
      if ( !a1 )
      {
        v3 = 16LL;
      }
      goto LABEL_16;
    }
LABEL_15:
    v3 = 0LL;
    goto LABEL_16;
  }
  v6 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo> )
  {
    v6 = a2[1] - 0x46000000000000C0LL;
  }
  if ( v6 || !v4 )
  {
    goto LABEL_15;
  }
  v7 = a1 + 8;
  if ( !a1 )
  {
    v7 = 24LL;
  }
  v3 = v7;
LABEL_16:
  *a3 = v3;
  if ( !v3 )
  {
    return winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::query_interface_common(
             v4,
             a2,
             a3);
  }
  winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::AddRef((__int64)v4);
  return 0LL;
}
