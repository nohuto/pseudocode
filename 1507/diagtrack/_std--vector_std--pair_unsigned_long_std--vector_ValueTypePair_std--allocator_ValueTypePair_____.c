/*
 * XREFs of _std::vector_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair______std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair_________::_Reallocate_::_1_::catch$0 @ 0x1800EB701
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@G@std@@@std@@QEAAXPEAG_K@Z @ 0x180003E40 (-deallocate@-$_Wrap_alloc@V-$allocator@G@std@@@std@@QEAAXPEAG_K@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair______std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair_________::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(a1, *(void **)(a2 + 104));
  throw;
}
