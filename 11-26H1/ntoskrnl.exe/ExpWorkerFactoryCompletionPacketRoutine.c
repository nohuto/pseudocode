/*
 * XREFs of ExpWorkerFactoryCompletionPacketRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeMiniCompletionPacket
 *     IoSetIoCompletionEx3
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __fastcall ExpWorkerFactoryCompletionPacketRoutine(_IO_MINI_COMPLETION_PACKET_USER *MiniPacket, PVOID Context)
{
  unsigned __int8 CurrentIrql; // si
  int v4; // edi
  struct _KLOCK_ENTRY *v5; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF

  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)Context;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  LockHandle.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v4 = 2;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)Context, (__int64)&LockHandle);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v5);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)Context);
  }
  if ( *((_BYTE *)Context + 34) )
  {
    goto LABEL_11;
  }
  v4 = 0;
  if ( !*((_BYTE *)Context + 33) )
  {
    if ( (*((_DWORD *)Context + 6))-- == 1 )
    {
      goto LABEL_11;
    }
LABEL_16:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IoSetIoCompletionEx3(*((_QWORD *)Context + 1), 0LL, 0LL, 0, 0LL, 0, *((_BYTE **)Context + 2), 0, 0);
    return;
  }
  if ( *((_DWORD *)Context + 7) )
  {
    goto LABEL_16;
  }
LABEL_11:
  *((_BYTE *)Context + 32) = 0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    IoFreeMiniCompletionPacket(*((PIO_MINI_COMPLETION_PACKET_USER *)Context + 2));
    ExFreePoolWithTag(Context, 0);
  }
}
