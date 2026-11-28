/*
 * XREFs of _std::_List_buy_std::shared_ptr_Microsoft::Diagnostics::CWorkItem__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CWorkItem_____::_Buynode_std::shared_ptr_Microsoft::Diagnostics::CWorkItem__const_&___ptr64__::_1_::catch$0 @ 0x1800E16B4
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@G@std@@@std@@QEAAXPEAG_K@Z @ 0x180003E40 (-deallocate@-$_Wrap_alloc@V-$allocator@G@std@@@std@@QEAAXPEAG_K@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_List_buy_std::shared_ptr_Microsoft::Diagnostics::CWorkItem__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CWorkItem_____::_Buynode_std::shared_ptr_Microsoft::Diagnostics::CWorkItem__const_____ptr64__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(a1, *(void **)(a2 + 64));
  throw;
}
