/*
 * XREFs of _std::_Uninit_move_std::basic_string_char_std::char_traits_char__std::allocator_char________ptr64_std::basic_string_char_std::char_traits_char__std::allocator_char________ptr64_std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char______std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::catch$0 @ 0x1800E71FB
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::basic_string_char_std::char_traits_char__std::allocator_char________ptr64_std::basic_string_char_std::char_traits_char__std::allocator_char________ptr64_std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char______std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 32LL )
  {
    if ( *(_QWORD *)(i + 24) >= 0x10uLL )
      operator delete(*(void **)i);
    *(_QWORD *)(i + 24) = 15LL;
    *(_QWORD *)(i + 16) = 0LL;
    *(_BYTE *)i = 0;
  }
  throw;
}
