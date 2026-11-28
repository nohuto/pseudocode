/*
 * XREFs of ??1?$pair@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18002A554
 * Callers:
 *     _std::unordered_map_void_____ptr64_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer____std::hash_void_____ptr64__std::equal_to_void_____ptr64__std::allocator_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer_________::operator[]_::_1_::dtor$1 @ 0x1800E0C5A (_std--unordered_map_void_____ptr64_std--unique_ptr_Microsoft--Diagnostics--CConditi_ea_1800E0C5A.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>::~pair<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    if ( *(_QWORD *)(v1 + 32) >= 8uLL )
      operator delete(*(void **)(v1 + 8));
    *(_QWORD *)(v1 + 32) = 7LL;
    *(_QWORD *)(v1 + 24) = 0LL;
    *(_WORD *)(v1 + 8) = 0;
    operator delete((void *)v1);
  }
}
