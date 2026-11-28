/*
 * XREFs of _std::vector_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil__std::allocator_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_____::_Reallocate_::_1_::catch$0 @ 0x1800E1AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@G@std@@@std@@QEAAXPEAG_K@Z @ 0x180003E40 (-deallocate@-$_Wrap_alloc@V-$allocator@G@std@@@std@@QEAAXPEAG_K@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil__std::allocator_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_____::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(a1, *(void **)(a2 + 88));
  throw;
}
