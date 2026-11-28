/*
 * XREFs of ?get_Size@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVectorView@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAI@Z @ 0x18050BD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::produce<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVectorView<winrt::hstring>>::get_Size(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8

  v3 = a1 + 16;
  if ( !a1 )
    v3 = 40LL;
  v2 = (a1 - 24) & -(__int64)(a1 != 0);
  *a2 = (__int64)(*(_QWORD *)((v2 & -(__int64)(v3 != 0)) + 0x38) - *(_QWORD *)((v2 & -(__int64)(v3 != 0)) + 0x30)) >> 3;
  return 0LL;
}
