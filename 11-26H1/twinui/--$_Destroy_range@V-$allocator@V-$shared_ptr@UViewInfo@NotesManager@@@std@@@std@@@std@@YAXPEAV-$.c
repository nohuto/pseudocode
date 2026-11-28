/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@0@@Z @ 0x180147670
 * Callers:
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x1800D1150 (-OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ @ 0x1800FAC74 (-_Tidy@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@st.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VMenuSection@@@std@@@0@@Z @ 0x1801479DC (--$_Uninitialized_move@PEAV-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSect.c)
 *     ??1_Reallocation_guard@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1801489C8 (--1_Reallocation_guard@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UV.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VMenuSection@@@2@_K1@Z @ 0x18014E85C (-_Change_array@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSectio.c)
 *     ??$_Uninitialized_copy@PEAV?$shared_ptr@VMenuSection@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@PEAV10@00AEAV?$allocator@V?$shared_ptr@VMenuSection@@@std@@@0@@Z @ 0x18023DD5C (--$_Uninitialized_copy@PEAV-$shared_ptr@VMenuSection@@@std@@PEAV12@V-$allocator@V-$shared_ptr@VM.c)
 *     ??1AppCustomizedMenuMap@@QEAA@XZ @ 0x18023FAB0 (--1AppCustomizedMenuMap@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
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
        std::_Ref_count_base::_Decref(v4);
      v3 += 16LL;
    }
    while ( v3 != a2 );
  }
}
