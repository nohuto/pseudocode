/*
 * XREFs of CcFreeWorkQueueEntry
 * Callers:
 *     CcAsyncLazywriteWorker
 *     CcAsyncLazywriteWorkerMulti
 *     CcAsyncReadWorker
 *     CcCachemapUninitWorkerThread
 *     CcCompleteAsyncReadWorker
 *     CcCompleteAsyncWriteBehind
 *     CcMapAndCopyInToCache
 *     CcPostWorkQueueAsyncRead
 *     CcQuickLazyWriteScanForVolume
 *     CcSerializeWithLazyWriter
 *     CcUninitializeCacheMap
 *     CcWaitForUninitializeCacheMap
 *     CcWorkerThread
 *     CcWriteBehind
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcDereferencePartition
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall CcFreeWorkQueueEntry(PSLIST_ENTRY ListEntry)
{
  struct _KPRCB *CurrentPrcb; // r8
  __int64 v3; // rdi
  _SLIST_ENTRY *Next; // rbx
  _GENERAL_LOOKASIDE *P; // rcx
  signed __int64 v6; // rax
  signed __int64 v7; // rax
  bool v8; // cc

  CurrentPrcb = KeGetCurrentPrcb();
  v3 = *((_QWORD *)&ListEntry[8].Next + 1);
  Next = ListEntry[9].Next;
  P = CurrentPrcb->PPLookasideList[6].P;
  ++P->TotalFrees;
  if ( LOWORD(P->ListHead.Alignment) < P->Depth
    || (++P->FreeMisses, P = CurrentPrcb->PPLookasideList[6].L,
                         ++P->TotalFrees,
                         LOWORD(P->ListHead.Alignment) < P->Depth) )
  {
    RtlpInterlockedPushEntrySList(&P->ListHead, ListEntry);
  }
  else
  {
    ++P->FreeMisses;
    guard_dispatch_icall_no_overrides((__int64)ListEntry);
  }
  LOBYTE(v6) = CcDereferencePartition(v3);
  if ( Next )
  {
    v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)&Next->Next + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v8 = v7 <= 1;
    v6 = v7 - 1;
    if ( v8 )
    {
      if ( v6 )
      {
        __fastfail(0xEu);
      }
    }
  }
  return v6;
}
