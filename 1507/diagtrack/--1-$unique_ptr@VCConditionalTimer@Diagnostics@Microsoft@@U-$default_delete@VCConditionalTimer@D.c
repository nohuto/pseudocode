/*
 * XREFs of ??1?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18002A504
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer_::_1_::dtor$2 @ 0x1800E0BB2 (_Microsoft--Diagnostics--CSystemStateManager--RegisterConditionalTimer_--_1_--dtor$2.c)
 *     _std::unordered_map_void_____ptr64_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer____std::hash_void_____ptr64__std::equal_to_void_____ptr64__std::allocator_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer_________::operator[]_::_1_::dtor$0 @ 0x1800E0C4E (_std--unordered_map_void_____ptr64_std--unique_ptr_Microsoft--Diagnostics--CConditionalTimer_std.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::~unique_ptr<Microsoft::Diagnostics::CConditionalTimer>(
        __int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    if ( *(_QWORD *)(v1 + 32) >= 8uLL )
      operator delete(*(void **)(v1 + 8));
    *(_QWORD *)(v1 + 32) = 7LL;
    *(_QWORD *)(v1 + 24) = 0LL;
    *(_WORD *)(v1 + 8) = 0;
    operator delete((void *)v1);
  }
}
