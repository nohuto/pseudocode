/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAPEAUPendingQueuedEvent@@QEAU1@0PEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXQEAUPendingQueuedEvent@@_K1@Z
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ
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
