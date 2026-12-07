/*
 * XREFs of ?RemoveAtEnd@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXXZ
 * Callers:
 *     ?RemoveAtEnd@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??$assign@AEAUhstring@winrt@@@?$removed_value@Uhstring@winrt@@X@impl@winrt@@QEAAXAEAUhstring@2@@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??1?$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::vector_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring>::RemoveAtEnd(
        volatile signed __int32 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  unsigned int v3; // [rsp+20h] [rbp-58h] BYREF
  __int128 v4; // [rsp+28h] [rbp-50h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v6[8] = 0;
  v1 = (__int64)(a1 + 4);
  if ( !a1 )
  {
    v1 = 56LL;
  }
  v2 = (__int64)(a1 + 2);
  if ( !a1 )
  {
    v2 = 48LL;
  }
  if ( *(_QWORD *)v2 == *(_QWORD *)v1 )
  {
    v3 = 0;
    v4 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_out_of_bounds, &v3);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  _InterlockedIncrement(a1);
  winrt::impl::removed_value<winrt::hstring,void>::assign<winrt::hstring &>(
    (__int64)v6,
    (__int64 *)(*(_QWORD *)v1 - 8LL));
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(*(_QWORD *)v1 - 8LL));
  *(_QWORD *)v1 -= 8LL;
  std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)v6);
}
