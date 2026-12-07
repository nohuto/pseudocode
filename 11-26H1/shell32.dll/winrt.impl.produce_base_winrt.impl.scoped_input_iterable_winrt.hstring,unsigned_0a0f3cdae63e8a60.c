/*
 * XREFs of ?QueryInterface@?$produce_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?query_interface_common@?$root_implements@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Unon_agile@3@Uno_weak_ref@3@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::produce_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>,void>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  volatile signed __int32 *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rax

  v6 = (volatile signed __int32 *)((a1 - 16) & -(__int64)(a1 != 0));
  v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 48LL))(v6);
  *a3 = v7;
  if ( !v7 )
  {
    return winrt::impl::root_implements<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::non_agile,winrt::no_weak_ref,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::query_interface_common(
             v6,
             a2,
             a3);
  }
  v8 = a1 - 8;
  if ( !a1 )
  {
    v8 = 8LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)v8);
  return 0LL;
}
