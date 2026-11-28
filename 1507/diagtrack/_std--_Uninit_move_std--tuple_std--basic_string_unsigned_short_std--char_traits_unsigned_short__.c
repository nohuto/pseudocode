/*
 * XREFs of _std::_Uninit_move_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil______ptr64_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil______ptr64_std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil____::_1_::catch$0 @ 0x1800DEB09
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil______ptr64_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil______ptr64_std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rbx

  v3 = *(_QWORD *)(a2 + 88);
  if ( v3 != *(_QWORD *)(a2 + 80) )
  {
    v4 = (_QWORD *)(v3 + 64);
    do
    {
      if ( *v4 >= 8uLL )
        operator delete((void *)*(v4 - 3));
      *v4 = 7LL;
      *(v4 - 1) = 0LL;
      *((_WORD *)v4 - 12) = 0;
      if ( *(v4 - 4) >= 8uLL )
        operator delete((void *)*(v4 - 7));
      *(v4 - 4) = 7LL;
      *(v4 - 5) = 0LL;
      *((_WORD *)v4 - 28) = 0;
      v4 += 9;
    }
    while ( v4 - 8 != *(_QWORD **)(a2 + 80) );
  }
  throw;
}
