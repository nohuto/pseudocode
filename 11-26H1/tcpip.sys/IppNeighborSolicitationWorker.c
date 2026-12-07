/*
 * XREFs of IppNeighborSolicitationWorker
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppGetNeighborSolicitationSource
 *     IppSendNeighborSolicitation
 *     IppTraceNsUnderDs
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

void __fastcall IppNeighborSolicitationWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  KIRQL i; // al
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 NeighborSolicitationSource; // rdi
  char v7; // cl
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  KIRQL v9; // [rsp+90h] [rbp+18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  for ( i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock); ; i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock) )
  {
    v3 = (_QWORD *)IppNSWorkerQueue;
    if ( (__int64 *)IppNSWorkerQueue == &IppNSWorkerQueue )
    {
      break;
    }
    v9 = 0;
    if ( *(__int64 **)(IppNSWorkerQueue + 8) != &IppNSWorkerQueue
      || (v4 = *(_QWORD *)IppNSWorkerQueue, *(_QWORD *)(*(_QWORD *)IppNSWorkerQueue + 8LL) != IppNSWorkerQueue) )
    {
      __fastfail(3u);
    }
    IppNSWorkerQueue = *(_QWORD *)IppNSWorkerQueue;
    *(_QWORD *)(v4 + 8) = &IppNSWorkerQueue;
    v3[1] = v3;
    *v3 = v3;
    KeReleaseSpinLock(&IppNSWorkItemLock, i);
    RtlAcquireReadLock((volatile signed __int32 *)(*(v3 - 18) + 376LL), &v9);
    v5 = *(v3 - 18);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 296), &LockHandle);
    while ( *(_DWORD *)(v5 + 304) )
    {
      ;
    }
    if ( *((_BYTE *)v3 - 69) == 3 && *((_DWORD *)v3 - 31) <= 1u && (_QWORD *)*v3 == v3 )
    {
      NeighborSolicitationSource = IppGetNeighborSolicitationSource((__int64)(v3 - 19));
      if ( NeighborSolicitationSource )
      {
        --*((_BYTE *)v3 - 69);
        v7 = *((_BYTE *)v3 - 70);
        if ( v7 )
        {
          *((_BYTE *)v3 - 70) = v7 - 1;
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      RtlReleaseReadLock(*(v3 - 18) + 376LL, v9);
      if ( NeighborSolicitationSource )
      {
        if ( IsSystemInDs )
        {
          IppTraceNsUnderDs(4, *(_WORD *)(*(_QWORD *)(*(_QWORD *)*(v3 - 18) + 40LL) + 28LL));
        }
        IppSendNeighborSolicitation(0LL, (__int64)(v3 - 19), NeighborSolicitationSource);
        IppDereferenceLocalAddress(NeighborSolicitationSource);
      }
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      RtlReleaseReadLock(*(v3 - 18) + 376LL, v9);
    }
    IppDereferenceNeighbor(v3 - 19);
  }
  IppNSWorkItemScheduled = 0;
  KeReleaseSpinLock(&IppNSWorkItemLock, i);
}
