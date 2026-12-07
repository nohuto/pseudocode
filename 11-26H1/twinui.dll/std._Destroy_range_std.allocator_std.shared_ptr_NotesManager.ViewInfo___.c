/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_copy@PEAV?$shared_ptr@VMenuSection@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@PEAV10@00AEAV?$allocator@V?$shared_ptr@VMenuSection@@@std@@@0@@Z
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VMenuSection@@@std@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ
 *     ??1AppCustomizedMenuMap@@QEAA@XZ
 *     ?_Change_array@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VMenuSection@@@2@_K1@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::_Destroy_range<std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  std::_Ref_count_base *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(std::_Ref_count_base **)(v3 + 8);
      if ( v4 )
      {
        std::_Ref_count_base::_Decref(v4);
      }
      v3 += 16LL;
    }
    while ( v3 != a2 );
  }
}
