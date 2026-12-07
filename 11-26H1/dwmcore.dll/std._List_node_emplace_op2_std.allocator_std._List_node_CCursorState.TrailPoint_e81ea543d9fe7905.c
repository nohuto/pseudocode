/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?ProcessStateChanges@CCursorState@@QEAA_N_K@Z
 * Callees:
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UTrailPoint@CCursorState@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<CCursorState::TrailPoint,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<CCursorState::TrailPoint,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)(v2 + 24));
  }
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<CCursorState::TrailPoint,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<CCursorState::TrailPoint,void *>>>(a1);
}
