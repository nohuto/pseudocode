/*
 * XREFs of _std::_Uninit_move_tagEXCLUSION_ITEM_____ptr64_tagEXCLUSION_ITEM_____ptr64_std::allocator_tagEXCLUSION_ITEM__tagEXCLUSION_ITEM__::_1_::catch$0 @ 0x1801E0776
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_tagEXCLUSION_ITEM_____ptr64_tagEXCLUSION_ITEM_____ptr64_std::allocator_tagEXCLUSION_ITEM__tagEXCLUSION_ITEM__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *i; // rbx

  for ( i = *(_QWORD **)(a2 + 104); i != *(_QWORD **)(a2 + 96); i += 5 )
    std::wstring::_Tidy(i, 1, 0LL);
  throw;
}
