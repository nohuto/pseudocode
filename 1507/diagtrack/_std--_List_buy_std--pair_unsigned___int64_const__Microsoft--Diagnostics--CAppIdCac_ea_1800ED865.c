/*
 * XREFs of _std::_List_buy_std::pair_unsigned___int64_const__Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry__std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry_____::_Buynode_std::pair_unsigned___int64_Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry____::_1_::catch$0 @ 0x1800ED865
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@G@std@@@std@@QEAAXPEAG_K@Z @ 0x180003E40 (-deallocate@-$_Wrap_alloc@V-$allocator@G@std@@@std@@QEAAXPEAG_K@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_List_buy_std::pair_unsigned___int64_const__Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry__std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry_____::_Buynode_std::pair_unsigned___int64_Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(a1, *(void **)(a2 + 80));
  throw;
}
