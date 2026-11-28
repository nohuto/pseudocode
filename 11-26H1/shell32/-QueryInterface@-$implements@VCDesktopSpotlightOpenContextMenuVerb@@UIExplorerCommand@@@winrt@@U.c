/*
 * XREFs of ?QueryInterface@?$implements@VCDesktopSpotlightOpenContextMenuVerb@@UIExplorerCommand@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180478080
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ @ 0x1802241A8 (-AddRef@-$root_implements@Uiterator@-$iterable_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhs.c)
 *     ?query_interface_common@?$root_implements@VSkipOwnerDisableSite@@UIServiceProvider@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x180478D9C (-query_interface_common@-$root_implements@VSkipOwnerDisableSite@@UIServiceProvider@@@impl@winrt@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::implements<CDesktopSpotlightOpenContextMenuVerb,IExplorerCommand>::QueryInterface(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax

  v3 = a1 + 8;
  v6 = (-(__int64)(a1 != -8) & a1) + 8;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
  *a3 = v7;
  if ( !v7 )
    return winrt::impl::root_implements<SkipOwnerDisableSite,IServiceProvider>::query_interface_common(v3, a2, a3);
  winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::AddRef(v3);
  return 0LL;
}
