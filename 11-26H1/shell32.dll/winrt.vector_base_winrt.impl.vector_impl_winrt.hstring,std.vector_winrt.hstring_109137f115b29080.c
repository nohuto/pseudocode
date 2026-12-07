/*
 * XREFs of ?RemoveAt@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXI@Z
 * Callers:
 *     ?RemoveAt@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHI@Z
 * Callees:
 *     ??$assign@AEAUhstring@winrt@@@?$removed_value@Uhstring@winrt@@X@impl@winrt@@QEAAXAEAUhstring@2@@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??1?$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::vector_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring>::RemoveAt(
        volatile signed __int32 *a1,
        unsigned int a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 *v5; // rdi
  volatile signed __int32 **v6; // rbp
  volatile signed __int32 **i; // rbx
  volatile signed __int32 *v8; // rdx
  unsigned int v9; // [rsp+20h] [rbp-78h] BYREF
  __int128 v10; // [rsp+28h] [rbp-70h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-48h] BYREF

  v12[8] = 0;
  v2 = a2;
  v3 = (__int64)(a1 + 4);
  if ( !a1 )
  {
    v3 = 56LL;
  }
  v4 = (__int64)(a1 + 2);
  if ( !a1 )
  {
    v4 = 48LL;
  }
  if ( v2 >= (__int64)(*(_QWORD *)v3 - *(_QWORD *)v4) >> 3 )
  {
    v9 = 0;
    v10 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_out_of_bounds, &v9);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  _InterlockedIncrement(a1);
  v5 = (__int64 *)(*(_QWORD *)v4 + 8 * v2);
  winrt::impl::removed_value<winrt::hstring,void>::assign<winrt::hstring &>((__int64)v12, v5);
  v6 = *(volatile signed __int32 ***)v3;
  for ( i = (volatile signed __int32 **)(v5 + 1); i != v6; ++i )
  {
    if ( v5 != (__int64 *)i )
    {
      v8 = *i;
      *i = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)v5, v8);
    }
    ++v5;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(*(_QWORD *)v3 - 8LL));
  *(_QWORD *)v3 -= 8LL;
  std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)v12);
}
