/*
 * XREFs of HalpDmaReturnPageToOwner
 * Callers:
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateNewTranslationBuffer
 * Callees:
 *     HalpDmaReturnToContiguousPool
 *     HalpDmaReturnToScatterPool
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __fastcall HalpDmaReturnPageToOwner(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  unsigned __int8 CurrentIrql; // r14
  unsigned __int8 v7; // bp
  struct _KLOCK_ENTRY *v8; // rdx
  __int64 v9; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  a3[7] = a3;
  v4 = a3[6];
  if ( !a1 )
  {
    goto LABEL_15;
  }
  if ( !*(_BYTE *)(a1 + 442) )
  {
    if ( (v4 & 4) == 0 )
    {
      v9 = a1;
      goto LABEL_17;
    }
LABEL_16:
    v9 = a2;
LABEL_17:
    HalpDmaReturnToContiguousPool(v9, (unsigned __int64)a3, 0);
    return;
  }
  if ( (v4 & 4) != 0 )
  {
LABEL_15:
    if ( (v4 & 8) != 0 )
    {
      HalpDmaReturnToScatterPool(a2, (__int64)a3, 0);
      return;
    }
    goto LABEL_16;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *volatile)(v4 & 4);
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 128);
    v7 = KeGetCurrentIrql();
    if ( v7 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v7, 2);
    }
    LockHandle.OldIrql = v7;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v8 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)(a1 + 128), (__int64)&LockHandle);
      if ( v8 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v8);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(a1 + 128));
    }
  }
  a3[1] = *(_QWORD *)(a1 + 32);
  ++*(_DWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 32) = a3;
  if ( CurrentIrql != 15 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
