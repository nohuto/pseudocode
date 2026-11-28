/*
 * XREFs of ??1?$list@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@QEAA@XZ @ 0x1801FC724
 * Callers:
 *     _std::_Hash_std::_Uset_traits_HMONITOR_____std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_HMONITOR______0___::_Hash_std::_Uset_traits_HMONITOR_____std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_HMONITOR______0____::_1_::dtor$0 @ 0x1805D0049 (_std--_Hash_std--_Uset_traits_HMONITOR_____std--_Uhash_compare_HMONITOR_____std--hash_HMONITOR__.c)
 *     _std::_Hash_std::_Uset_traits_HMONITOR_____std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_HMONITOR______0___::_Hash_std::_Uset_traits_HMONITOR_____std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_HMONITOR______0____::_1_::dtor$0_0 @ 0x1805D0075 (_std--_Hash_std--_Uset_traits_HMONITOR_____std--_Uhash_compare_HMONITOR_____std--ha_ea_1805D0075.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUHMONITOR__@@PEAX@std@@@std@@@?$_List_node@PEAUHMONITOR__@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUHMONITOR__@@PEAX@std@@@1@PEAU01@@Z @ 0x1801FCBBC (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUHMONITOR__@@PEAX@std@@@std@@@-$_List_node@PEAUH.c)
 */

__int64 __fastcall std::list<HMONITOR__ *>::~list<HMONITOR__ *>(_QWORD *a1)
{
  std::_List_node<HMONITOR__ *,void *>::_Free_non_head<std::allocator<std::_List_node<HMONITOR__ *,void *>>>(a1, *a1);
  return std::_Deallocate<16>(*a1, 24LL);
}
