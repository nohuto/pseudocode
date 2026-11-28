/*
 * XREFs of ?Append@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAX@Z @ 0x180505A30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAAEAUhstring@winrt@@AEBU23@@Z @ 0x180504DB8 (--$_Emplace_back_with_unused_capacity@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@.c)
 *     ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z @ 0x180504DE4 (--$_Emplace_reallocate@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall winrt::impl::produce<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::hstring>>::Append(
        __int64 a1,
        winrt::impl *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  void ***v4; // rcx
  void **v5; // rdx
  winrt::impl *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  v2 = a1 + 24;
  if ( !a1 )
    v2 = 40LL;
  _InterlockedIncrement((volatile signed __int32 *)v2);
  v3 = (a1 - 16) & -(__int64)(a1 != 0) & -(__int64)(v2 != 0);
  v4 = (void ***)(v3 + 48);
  v5 = *(void ***)(v3 + 56);
  if ( v5 == *(void ***)(v3 + 64) )
    std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring const &>(v4, v5, &v7);
  else
    std::vector<winrt::hstring>::_Emplace_back_with_unused_capacity<winrt::hstring const &>((__int64)v4, &v7);
  return 0LL;
}
