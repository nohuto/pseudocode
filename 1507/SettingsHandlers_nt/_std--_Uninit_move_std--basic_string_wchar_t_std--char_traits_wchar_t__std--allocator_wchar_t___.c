/*
 * XREFs of _std::_Uninit_move_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________ptr64_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________ptr64_std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::catch$0 @ 0x180254FF0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z @ 0x180255B70 (-_Tidy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________ptr64_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________ptr64_std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbp
  __int64 i; // rbx

  v2 = a2;
  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(v2 + 96); i += 32LL )
  {
    LOBYTE(a2) = 1;
    std::wstring::_Tidy(i, a2, 0LL);
  }
  throw;
}
