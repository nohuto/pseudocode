/*
 * XREFs of FlpEdgeTraversalCalloutNotify @ 0x1400B4810
 * Callers:
 *     <none>
 * Callees:
 *     FlpEtDeleteEtFilter @ 0x1400B4564 (FlpEtDeleteEtFilter.c)
 *     FlpEtFindFilterRecordUnderLock @ 0x1400B4960 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtCreateFilterRecordUnderLock @ 0x1400B4A10 (FlpEtCreateFilterRecordUnderLock.c)
 *     FlpEdgeTraversalReclassify @ 0x140119A70 (FlpEdgeTraversalReclassify.c)
 */

__int64 __fastcall FlpEdgeTraversalCalloutNotify(int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  KIRQL v7; // bl
  __int64 FilterRecordUnderLock; // rax
  KSPIN_LOCK *v9; // rcx
  KIRQL v10; // dl
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v12; // rcx
  char *v14; // rax
  char *v15; // rdi
  __int64 v16; // rax
  char **v17; // rdx
  PKSPIN_LOCK v18; // rcx

  v5 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( !a1 )
  {
    if ( !FlpEtFindFilterRecordUnderLock(v6, *a3) )
      v5 = FlpEtCreateFilterRecordUnderLock(v12, *a3) == 0 ? 8 : 0;
    goto LABEL_9;
  }
  if ( a1 == 2 )
  {
    FilterRecordUnderLock = FlpEtFindFilterRecordUnderLock(v6, *a3);
    v9 = TeredoFilterSet;
    v10 = v7;
    if ( FilterRecordUnderLock )
    {
      KeReleaseSpinLock(TeredoFilterSet, v7);
      if ( _InterlockedIncrement(&PendingReclassifyRequests) == 1 )
      {
        WorkItem = IoAllocateWorkItem(FlpDeviceObject);
        if ( WorkItem )
          IoQueueWorkItem(WorkItem, FlpEdgeTraversalReclassify, DelayedWorkQueue, WorkItem);
        else
          FlpEdgeTraversalReclassify(0LL, 0LL);
      }
      return v5;
    }
LABEL_10:
    KeReleaseSpinLock(v9, v10);
    return v5;
  }
  if ( a1 != 1 || (v14 = (char *)FlpEtFindFilterRecordUnderLock(v6, *a3), (v15 = v14) == 0LL) )
  {
LABEL_9:
    v9 = TeredoFilterSet;
    v10 = v7;
    goto LABEL_10;
  }
  v16 = *(_QWORD *)v14;
  if ( *(char **)(v16 + 8) != v15 || (v17 = (char **)*((_QWORD *)v15 + 1), *v17 != v15) )
    __fastfail(3u);
  v18 = TeredoFilterSet;
  *v17 = (char *)v16;
  *(_QWORD *)(v16 + 8) = v17;
  --*((_DWORD *)v18 + 2);
  KeReleaseSpinLock(v18, v7);
  FlpEtDeleteEtFilter(v15);
  return v5;
}
