/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z @ 0x180114DA4
 * Callers:
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x1800C86BC (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ @ 0x180105988 (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Uninitialized_move@PEAUPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAPEAUPendingQueuedEvent@@QEAU1@0PEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z @ 0x1801152D8 (--$_Uninitialized_move@PEAUPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@YAP.c)
 *     ??1_Reallocation_guard@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ @ 0x180115A14 (--1_Reallocation_guard@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@st.c)
 *     ?_Change_array@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXQEAUPendingQueuedEvent@@_K1@Z @ 0x180116BA8 (-_Change_array@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAX.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180103910 (--1PendingQueuedEvent@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<PendingQueuedEvent>>(
        PendingQueuedEvent *this,
        PendingQueuedEvent *a2)
{
  PendingQueuedEvent *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      PendingQueuedEvent::~PendingQueuedEvent(v3);
      v3 = (PendingQueuedEvent *)((char *)v3 + 24);
    }
    while ( v3 != a2 );
  }
}
