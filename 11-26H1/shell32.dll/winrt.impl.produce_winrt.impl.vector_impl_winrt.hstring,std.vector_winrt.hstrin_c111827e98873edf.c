/*
 * XREFs of ?Clear@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::hstring>>::Clear(
        __int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r9
  volatile signed __int32 ***v3; // rax
  volatile signed __int32 **v4; // rdi
  volatile signed __int32 **v5; // rdx
  __int64 v6; // rbx
  char v8; // [rsp+28h] [rbp-20h] BYREF

  v1 = a1 + 24;
  if ( !a1 )
  {
    v1 = 40LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)v1);
  v2 = (a1 - 16) & -(__int64)(a1 != 0) & -(__int64)(v1 != 0);
  v3 = (volatile signed __int32 ***)(v2 + 48);
  if ( &v8 != (char *)(v2 + 48) )
  {
    v4 = *v3;
    *v3 = 0LL;
    v5 = *(volatile signed __int32 ***)(v2 + 56);
    *(_QWORD *)(v2 + 56) = 0LL;
    v6 = *(_QWORD *)(v2 + 64);
    *(_QWORD *)(v2 + 64) = 0LL;
    if ( v4 )
    {
      std::_Destroy_range<std::allocator<winrt::hstring>>(v4, v5);
      std::_Deallocate<16>(v4, (const struct std::nothrow_t *)((v6 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF8uLL));
    }
  }
  return 0LL;
}
