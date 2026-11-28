/*
 * XREFs of ?query_interface_common@?$root_implements@VSkipOwnerDisableSite@@UIServiceProvider@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x180478D9C
 * Callers:
 *     ?QueryInterface@?$implements@VCDesktopSpotlightOpenContextMenuVerb@@UIExplorerCommand@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180478080 (-QueryInterface@-$implements@VCDesktopSpotlightOpenContextMenuVerb@@UIExplorerCommand@@@winrt@@U.c)
 * Callees:
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z @ 0x1801EA498 (-make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z.c)
 *     ?make_weak_ref@?$root_implements@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x18021F248 (-make_weak_ref@-$root_implements@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@@impl.c)
 *     ?AddRef@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ @ 0x1802241A8 (-AddRef@-$root_implements@Uiterator@-$iterable_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::root_implements<SkipOwnerDisableSite,IServiceProvider>::query_interface_common(
        volatile signed __int64 *a1,
        _QWORD *a2,
        char **a3)
{
  __int64 v4; // rax
  __int64 v7; // rax
  char *weak_ref; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 (**v11)(void); // r9
  __int64 v12; // rax

  v4 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown> )
    v4 = a2[1] - 0x46000000000000C0LL;
  if ( !v4 )
    goto LABEL_4;
  v7 = *a2 - winrt::impl::guid_v<winrt::impl::IWeakReferenceSource>;
  if ( *a2 == winrt::impl::guid_v<winrt::impl::IWeakReferenceSource> )
    v7 = a2[1] - 0x46000000000000C0LL;
  if ( v7 )
  {
    v9 = *a2 - winrt::impl::guid_v<winrt::impl::IAgileObject>;
    if ( *a2 == winrt::impl::guid_v<winrt::impl::IAgileObject> )
      v9 = a2[1] + 0x6FA470359B110040LL;
    if ( !v9 )
    {
LABEL_4:
      *a3 = (char *)(*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 24))(a1);
      winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::AddRef((__int64)a1);
      return 0LL;
    }
    v10 = *a2 - winrt::impl::guid_v<winrt::impl::IMarshal>;
    if ( *a2 == winrt::impl::guid_v<winrt::impl::IMarshal> )
      v10 = a2[1] - 0x46000000000000C0LL;
    v11 = (__int64 (**)(void))*a1;
    if ( v10 )
    {
      return (*v11)();
    }
    else
    {
      v12 = v11[3]();
      return winrt::impl::make_marshaler(v12, a3);
    }
  }
  else
  {
    weak_ref = winrt::impl::root_implements<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand>::make_weak_ref(a1);
    *a3 = weak_ref;
    return weak_ref == 0LL ? 0x8007000E : 0;
  }
}
