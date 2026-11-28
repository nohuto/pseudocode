/*
 * XREFs of ?SetAt@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXIAEBUhstring@2@@Z @ 0x180508B78
 * Callers:
 *     ?SetAt@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAX@Z @ 0x180508B20 (-SetAt@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstring@.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180290D60 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$assign@AEAUhstring@winrt@@@?$removed_value@Uhstring@winrt@@X@impl@winrt@@QEAAXAEAUhstring@2@@Z @ 0x1804F9BB0 (--$assign@AEAUhstring@winrt@@@-$removed_value@Uhstring@winrt@@X@impl@winrt@@QEAAXAEAUhstring@2@@.c)
 *     ??1?$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ @ 0x1804FA254 (--1-$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x1804FA4B0 (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::vector_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring>::SetAt(
        volatile signed __int32 *a1,
        unsigned int a2,
        winrt::impl **a3)
{
  unsigned __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 *v7; // rbx
  unsigned int v8; // [rsp+20h] [rbp-58h] BYREF
  __int128 v9; // [rsp+28h] [rbp-50h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-28h] BYREF

  v11[8] = 0;
  v4 = a2;
  v5 = (__int64)(a1 + 2);
  if ( !a1 )
    v5 = 48LL;
  v6 = (__int64)(a1 + 4);
  if ( !a1 )
    v6 = 56LL;
  if ( v4 >= (__int64)(*(_QWORD *)v6 - *(_QWORD *)v5) >> 3 )
  {
    v8 = 0;
    v9 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_out_of_bounds, &v8);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  _InterlockedIncrement(a1);
  v7 = (__int64 *)(*(_QWORD *)v5 + 8 * v4);
  winrt::impl::removed_value<winrt::hstring,void>::assign<winrt::hstring &>((__int64)v11, v7);
  winrt::hstring::operator=((void **)v7, a3);
  std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)v11);
}
