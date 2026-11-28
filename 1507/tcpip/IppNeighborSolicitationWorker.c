/*
 * XREFs of IppNeighborSolicitationWorker @ 0x1C0087F70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppGetNeighborSolicitationSource @ 0x1C0055884 (IppGetNeighborSolicitationSource.c)
 *     IppSendNeighborSolicitation @ 0x1C00558E0 (IppSendNeighborSolicitation.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 */

void __fastcall IppNeighborSolicitationWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  KIRQL i; // al
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 NeighborSolicitationSource; // rdi
  char v7; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+60h] [rbp+18h] BYREF

  for ( i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock); ; i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock) )
  {
    v3 = IppNSWorkerQueue;
    if ( (__int64 *)IppNSWorkerQueue == &IppNSWorkerQueue )
      break;
    v4 = *(_QWORD *)IppNSWorkerQueue;
    if ( *(__int64 **)(IppNSWorkerQueue + 8) != &IppNSWorkerQueue || *(_QWORD *)(v4 + 8) != IppNSWorkerQueue )
      __fastfail(3u);
    IppNSWorkerQueue = *(_QWORD *)IppNSWorkerQueue;
    v5 = v3 - 184;
    *(_QWORD *)(v4 + 8) = &IppNSWorkerQueue;
    *(_QWORD *)(v5 + 192) = v5 + 184;
    *(_QWORD *)(v5 + 184) = v5 + 184;
    KeReleaseSpinLock(&IppNSWorkItemLock, i);
    RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(v5 + 8) + 376LL), &NewIrql);
    RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(v5 + 8) + 288LL, &LockHandle);
    if ( *(_BYTE *)(v5 + 71) == 3 && *(_DWORD *)(v5 + 64) <= 1u && *(_QWORD *)(v5 + 184) == v5 + 184 )
    {
      NeighborSolicitationSource = IppGetNeighborSolicitationSource(v5);
      if ( NeighborSolicitationSource )
      {
        --*(_BYTE *)(v5 + 71);
        v7 = *(_BYTE *)(v5 + 70);
        if ( v7 )
          *(_BYTE *)(v5 + 70) = v7 - 1;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 8) + 384LL));
      KeLowerIrql(NewIrql);
      if ( NeighborSolicitationSource )
      {
        IppSendNeighborSolicitation(0, v5, NeighborSolicitationSource);
        IppDereferenceLocalAddress(NeighborSolicitationSource);
      }
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 8) + 384LL));
      KeLowerIrql(NewIrql);
    }
    IppDereferenceNeighbor(v5);
  }
  IppNSWorkItemScheduled = 0;
  KeReleaseSpinLock(&IppNSWorkItemLock, i);
}
