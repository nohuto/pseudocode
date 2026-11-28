/*
 * XREFs of ?_Change_array@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXQEAUPendingQueuedEvent@@_K1@Z @ 0x180116BA8
 * Callers:
 *     ??$_Emplace_reallocate@UPendingQueuedEvent@@@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAPEAUPendingQueuedEvent@@QEAU2@$$QEAU2@@Z @ 0x180114E4C (--$_Emplace_reallocate@UPendingQueuedEvent@@@-$vector@UPendingQueuedEvent@@V-$allocator@UPending.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z @ 0x180114DA4 (--$_Destroy_range@V-$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1.c)
 */

__int64 __fastcall std::vector<PendingQueuedEvent>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  PendingQueuedEvent *v6; // rcx
  __int64 result; // rax

  v6 = *(PendingQueuedEvent **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<PendingQueuedEvent>>(v6, *(PendingQueuedEvent **)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 24 * a3;
  result = 3 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 24 * a4;
  return result;
}
