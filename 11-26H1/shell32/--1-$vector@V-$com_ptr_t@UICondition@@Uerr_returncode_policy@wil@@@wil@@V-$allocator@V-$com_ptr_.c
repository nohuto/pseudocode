/*
 * XREFs of ??1?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ @ 0x18009B980
 * Callers:
 *     _LibraryQueryFolder::CreateFilterCondition_::_1_::dtor$1 @ 0x1805CD906 (_LibraryQueryFolder--CreateFilterCondition_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x18009C608 (--$_Destroy_range@V-$allocator@V-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>(
        _QWORD *a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = (void *)*a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v2);
    result = std::_Deallocate<16>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF8uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
