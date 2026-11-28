/*
 * XREFs of ?InsertAt@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAX@Z @ 0x180507450
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180290D60 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z @ 0x18050509C (--$emplace@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall winrt::impl::produce<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::hstring>>::InsertAt(
        __int64 a1,
        unsigned int a2,
        winrt::impl *a3)
{
  unsigned __int64 v3; // r11
  __int64 v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-50h] BYREF
  __int128 v11; // [rsp+30h] [rbp-48h]
  _BYTE pExceptionObject[24]; // [rsp+40h] [rbp-38h] BYREF
  winrt::impl *v13; // [rsp+58h] [rbp-20h] BYREF

  v3 = a2;
  v13 = a3;
  v5 = (a1 - 16) & -(__int64)(a1 != 0);
  v6 = a1 + 24;
  if ( !a1 )
    v6 = 40LL;
  if ( v3 > (__int64)(*(_QWORD *)((v5 & -(__int64)(v6 != 0)) + 0x38) - *(_QWORD *)((v5 & -(__int64)(v6 != 0)) + 0x30)) >> 3 )
  {
    v10 = 0;
    v11 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_out_of_bounds, &v10);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  _InterlockedIncrement((volatile signed __int32 *)v6);
  if ( v6 )
  {
    v7 = a1 + 32;
    if ( !a1 )
      v7 = 48LL;
  }
  else
  {
    v5 = 0LL;
    v7 = 48LL;
  }
  std::vector<winrt::hstring>::emplace<winrt::hstring const &>(v7, &v9, (void **)(*(_QWORD *)(v5 + 48) + 8 * v3), &v13);
  return 0LL;
}
