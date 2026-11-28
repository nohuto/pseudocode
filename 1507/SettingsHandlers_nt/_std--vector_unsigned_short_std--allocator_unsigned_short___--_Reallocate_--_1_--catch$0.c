/*
 * XREFs of _std::vector_unsigned_short_std::allocator_unsigned_short___::_Reallocate_::_1_::catch$0 @ 0x180118CFB
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_short_std::allocator_unsigned_short___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
  throw;
}
