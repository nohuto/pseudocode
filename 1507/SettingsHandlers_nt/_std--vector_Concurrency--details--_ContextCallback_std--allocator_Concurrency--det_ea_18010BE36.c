/*
 * XREFs of _std::vector_Concurrency::details::_ContextCallback_std::allocator_Concurrency::details::_ContextCallback___::resize_::_1_::catch$0 @ 0x18010BE36
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAXXZ @ 0x1801236C4 (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall __noreturn std::vector_Concurrency::details::_ContextCallback_std::allocator_Concurrency::details::_ContextCallback___::resize_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::vector<_GUID>::_Tidy(*(_QWORD *)(a2 + 80));
  throw;
}
