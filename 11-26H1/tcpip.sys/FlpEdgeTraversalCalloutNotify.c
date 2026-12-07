/*
 * XREFs of FlpEdgeTraversalCalloutNotify
 * Callers:
 *     <none>
 * Callees:
 *     FlpEdgeTraversalReclassify
 *     FlpEtCreateFilterRecordUnderLock
 *     FlpEtDeleteEtFilter
 *     FlpEtFindFilterRecordUnderLock
 */

__int64 __fastcall FlpEdgeTraversalCalloutNotify(int a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  KIRQL v7; // bl
  KSPIN_LOCK *FilterRecordUnderLock; // rax
  KSPIN_LOCK *v9; // rcx
  KIRQL v10; // dl
  _IO_WORKITEM *WorkItem; // rax
  __int64 v12; // rcx
  KSPIN_LOCK *v14; // rax
  KSPIN_LOCK *v15; // rdi
  KSPIN_LOCK v16; // rax
  KSPIN_LOCK *v17; // rdx
  PKSPIN_LOCK v18; // rcx

  v5 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( !a1 )
  {
    if ( !FlpEtFindFilterRecordUnderLock(v6, *a3) )
    {
      v5 = FlpEtCreateFilterRecordUnderLock(v12, *a3) == 0LL ? 8 : 0;
    }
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
        {
          IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)FlpEdgeTraversalReclassify, DelayedWorkQueue, WorkItem);
        }
        else
        {
          FlpEdgeTraversalReclassify(0LL, 0LL);
        }
      }
      return v5;
    }
LABEL_10:
    KeReleaseSpinLock(v9, v10);
    return v5;
  }
  if ( a1 != 1 || (v14 = FlpEtFindFilterRecordUnderLock(v6, *a3), (v15 = v14) == 0LL) )
  {
LABEL_9:
    v9 = TeredoFilterSet;
    v10 = v7;
    goto LABEL_10;
  }
  v16 = *v14;
  if ( *(KSPIN_LOCK **)(v16 + 8) != v15 || (v17 = (KSPIN_LOCK *)v15[1], (KSPIN_LOCK *)*v17 != v15) )
  {
    __fastfail(3u);
  }
  v18 = TeredoFilterSet;
  *v17 = v16;
  *(_QWORD *)(v16 + 8) = v17;
  --*((_DWORD *)v18 + 2);
  KeReleaseSpinLock(v18, v7);
  FlpEtDeleteEtFilter((char *)v15);
  return v5;
}
