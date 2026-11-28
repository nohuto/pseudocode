/*
 * XREFs of _std::vector_DISPLAYRESOURCEDATATYPE_std::allocator_DISPLAYRESOURCEDATATYPE___::_Reallocate_::_1_::catch$0 @ 0x180210D3D
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_DISPLAYRESOURCEDATATYPE_std::allocator_DISPLAYRESOURCEDATATYPE___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 88));
  throw;
}
