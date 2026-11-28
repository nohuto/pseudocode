/*
 * XREFs of _std::_Uninit_move_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch$0 @ 0x1800EB727
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x180050454 (-_Tidy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 32LL )
    std::vector<PropertyKey>::_Tidy(i + 8);
  throw;
}
