/*
 * XREFs of _std::_Tree_alloc_0_std::_Tree_base_types_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState__std::allocator_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_______::_Buyheadnode_::_1_::catch$0 @ 0x1800ED6C7
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@G@std@@@std@@QEAAXPEAG_K@Z @ 0x180003E40 (-deallocate@-$_Wrap_alloc@V-$allocator@G@std@@@std@@QEAAXPEAG_K@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Tree_alloc_0_std::_Tree_base_types_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState__std::allocator_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_______::_Buyheadnode_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(a1, *(void **)(a2 + 64));
  throw;
}
