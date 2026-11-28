/*
 * XREFs of ?Release@?$produce_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAIXZ @ 0x1801B1C40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::produce_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>,void>::Release(
        __int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  unsigned __int32 v3; // ebx

  v1 = a1 - 8;
  v2 = (a1 - 16) & -(__int64)(a1 != 0);
  if ( !a1 )
    v1 = 8LL;
  v3 = _InterlockedDecrement((volatile signed __int32 *)v1);
  if ( !v3 )
  {
    *(_DWORD *)v1 = 1;
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))((a1 - 16) & -(__int64)(a1 != 0));
  }
  return v3;
}
