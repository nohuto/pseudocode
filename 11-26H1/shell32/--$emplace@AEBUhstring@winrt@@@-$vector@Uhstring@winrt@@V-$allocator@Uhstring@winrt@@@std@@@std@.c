/*
 * XREFs of ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z @ 0x18050509C
 * Callers:
 *     ?InsertAt@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAX@Z @ 0x180507450 (-InsertAt@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstri.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801CE3F8 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x1802F9DD8 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAAEAUhstring@winrt@@AEBU23@@Z @ 0x180504DB8 (--$_Emplace_back_with_unused_capacity@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@.c)
 *     ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z @ 0x180504DE4 (--$_Emplace_reallocate@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@.c)
 */

_QWORD *__fastcall std::vector<winrt::hstring>::emplace<winrt::hstring const &>(
        __int64 a1,
        _QWORD *a2,
        void **a3,
        winrt::impl **a4)
{
  void **v4; // rsi
  void **v8; // rdi
  void *v9; // rax
  void *v10; // rdx
  void *v11; // rdx
  void *v13; // [rsp+28h] [rbp-40h] BYREF

  v4 = *(void ***)(a1 + 8);
  if ( v4 == *(void ***)(a1 + 16) )
  {
    *a2 = std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring const &>((void ***)a1, a3, a4);
  }
  else
  {
    if ( a3 == v4 )
    {
      std::vector<winrt::hstring>::_Emplace_back_with_unused_capacity<winrt::hstring const &>(a1, a4);
    }
    else
    {
      winrt::hstring::hstring((winrt::hstring *)&v13, a4);
      v8 = v4 - 1;
      v9 = *(v4 - 1);
      *(v4 - 1) = 0LL;
      *v4 = v9;
      *(_QWORD *)(a1 + 8) += 8LL;
      while ( v8 != a3 )
      {
        if ( --v4 != --v8 )
        {
          v10 = *v8;
          *v8 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(v4, v10);
        }
      }
      if ( a3 != &v13 )
      {
        v11 = v13;
        v13 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(a3, v11);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
    }
    *a2 = a3;
  }
  return a2;
}
