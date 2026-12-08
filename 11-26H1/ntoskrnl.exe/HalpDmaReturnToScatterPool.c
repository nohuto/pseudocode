/*
 * XREFs of HalpDmaReturnToScatterPool
 * Callers:
 *     HalpDmaFreeMapRegisters
 *     HalpDmaReturnPageToOwner
 *     HalpDmaReturnPageToSource
 * Callees:
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __fastcall HalpDmaReturnToScatterPool(__int64 a1, __int64 a2, char a3)
{
  unsigned __int8 CurrentIrql; // bp
  volatile __int64 *v7; // rdi
  unsigned __int8 v8; // si
  struct _KLOCK_ENTRY *v9; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    v7 = (volatile __int64 *)(a1 + 128);
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 128);
    v8 = KeGetCurrentIrql();
    if ( v8 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v8, 2);
    }
    LockHandle.OldIrql = v8;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v9 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v7, (__int64)&LockHandle);
      if ( v9 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v9);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v7);
    }
  }
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 32);
  ++*(_DWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 32) = a2;
  if ( a3 )
  {
    ++*(_DWORD *)(a1 + 216);
  }
  if ( CurrentIrql != 15 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
