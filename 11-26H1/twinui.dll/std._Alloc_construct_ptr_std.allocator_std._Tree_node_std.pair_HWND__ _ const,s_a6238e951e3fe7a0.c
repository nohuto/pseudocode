/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int______void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int______void________std::piecewise_construct_t_const_&_std::tuple_HWND_____const_&__std::tuple_____::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    std::_Deallocate<16>(v1, (struct std::nothrow_t *)0x40);
  }
}
