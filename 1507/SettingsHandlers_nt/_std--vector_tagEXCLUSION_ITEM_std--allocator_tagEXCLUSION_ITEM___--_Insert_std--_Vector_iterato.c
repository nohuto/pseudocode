/*
 * XREFs of _std::vector_tagEXCLUSION_ITEM_std::allocator_tagEXCLUSION_ITEM___::_Insert_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagEXCLUSION_ITEM________::_1_::catch$0 @ 0x1801E0459
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAXPEAUtagEXCLUSION_ITEM@@0@Z @ 0x1801E2494 (-_Destroy@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAXPEAUtag.c)
 */

void __fastcall __noreturn std::vector_tagEXCLUSION_ITEM_std::allocator_tagEXCLUSION_ITEM___::_Insert_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagEXCLUSION_ITEM________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::vector<tagEXCLUSION_ITEM>::_Destroy(a1, *(_QWORD *)(a2 + 56));
  operator delete(*(void **)(a2 + 56));
  throw;
}
