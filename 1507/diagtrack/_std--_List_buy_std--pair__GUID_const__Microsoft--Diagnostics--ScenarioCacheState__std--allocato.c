/*
 * XREFs of _std::_List_buy_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioCacheState__std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioCacheState_____::_Buynode_std::pair__GUID_Microsoft::Diagnostics::ScenarioCacheState____::_1_::catch$0 @ 0x1800E2156
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@G@std@@@std@@QEAAXPEAG_K@Z @ 0x180003E40 (-deallocate@-$_Wrap_alloc@V-$allocator@G@std@@@std@@QEAAXPEAG_K@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_List_buy_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioCacheState__std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioCacheState_____::_Buynode_std::pair__GUID_Microsoft::Diagnostics::ScenarioCacheState____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(a1, *(void **)(a2 + 64));
  throw;
}
