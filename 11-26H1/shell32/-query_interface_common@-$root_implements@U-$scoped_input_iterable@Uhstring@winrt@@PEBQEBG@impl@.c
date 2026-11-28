/*
 * XREFs of ?query_interface_common@?$root_implements@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Unon_agile@3@Uno_weak_ref@3@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x18050BE78
 * Callers:
 *     ?QueryInterface@?$produce_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180508170 (-QueryInterface@-$produce_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U-$I.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::root_implements<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::non_agile,winrt::no_weak_ref,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::query_interface_common(
        volatile signed __int32 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  __int64 (*v5)(void); // rax
  __int64 v7; // rax
  __int64 (**v8)(void); // r9

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown> )
    v3 = a2[1] - 0x46000000000000C0LL;
  if ( !v3 )
  {
    v5 = *(__int64 (**)(void))(*(_QWORD *)a1 + 24LL);
LABEL_5:
    *a3 = v5();
    _InterlockedIncrement(a1 + 2);
    return 0LL;
  }
  v7 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable> )
    v7 = a2[1] + 0x6FE1EF9A5528A564LL;
  v8 = *(__int64 (***)(void))a1;
  if ( !v7 )
  {
    v5 = v8[7];
    goto LABEL_5;
  }
  return (*v8)();
}
