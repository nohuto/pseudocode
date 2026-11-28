/*
 * XREFs of _std::_Uninit_copy_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagEXCLUSION_ITEM______tagEXCLUSION_ITEM_____ptr64_std::allocator_tagEXCLUSION_ITEM____::_1_::catch$0 @ 0x1801E06BB
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagEXCLUSION_ITEM______tagEXCLUSION_ITEM_____ptr64_std::allocator_tagEXCLUSION_ITEM____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *i; // rbx

  for ( i = *(_QWORD **)(a2 + 88); i != *(_QWORD **)(a2 + 80); i += 5 )
    std::wstring::_Tidy(i, 1, 0LL);
  throw;
}
