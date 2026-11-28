/*
 * XREFs of IppNeighborSolicitationWorker @ 0x140086570
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppGetNeighborSolicitationSource @ 0x140086794 (IppGetNeighborSolicitationSource.c)
 *     IppSendNeighborSolicitation @ 0x14008681C (IppSendNeighborSolicitation.c)
 *     IppTraceNsUnderDs @ 0x140133808 (IppTraceNsUnderDs.c)
 */

void __fastcall IppNeighborSolicitationWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  KIRQL i; // al
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 NeighborSolicitationSource; // rdi
  char v8; // cl
  __int64 v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  KIRQL v11; // [rsp+90h] [rbp+18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  for ( i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock); ; i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock) )
  {
    v3 = (_QWORD *)IppNSWorkerQueue;
    if ( (__int64 *)IppNSWorkerQueue == &IppNSWorkerQueue )
      break;
    v11 = 0;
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
    RtlAcquireReadLock((volatile signed __int32 *)(*(v3 - 18) + 376LL), &v11);
    v5 = *(v3 - 18);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 296), &LockHandle);
    while ( *(_DWORD *)(v5 + 304) )
      ;
    if ( *((_BYTE *)v3 - 69) == 3 && *((_DWORD *)v3 - 31) <= 1u && (_QWORD *)*v3 == v3 )
    {
      NeighborSolicitationSource = IppGetNeighborSolicitationSource(v3 - 19);
      if ( NeighborSolicitationSource )
      {
        --*((_BYTE *)v3 - 69);
        v8 = *((_BYTE *)v3 - 70);
        if ( v8 )
          *((_BYTE *)v3 - 70) = v8 - 1;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v9) = v11;
      RtlReleaseReadLock(*(v3 - 18) + 376LL, v9);
      if ( NeighborSolicitationSource )
      {
        if ( IsSystemInDs )
          IppTraceNsUnderDs(4LL, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)*(v3 - 18) + 40LL) + 28LL));
        IppSendNeighborSolicitation(0LL, v3 - 19, NeighborSolicitationSource);
        IppDereferenceLocalAddress(NeighborSolicitationSource);
      }
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v6) = v11;
      RtlReleaseReadLock(*(v3 - 18) + 376LL, v6);
    }
    IppDereferenceNeighbor(v3 - 19);
  }
  IppNSWorkItemScheduled = 0;
  KeReleaseSpinLock(&IppNSWorkItemLock, i);
}
