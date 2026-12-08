/*
 * XREFs of HalAllocateAdapterChannelV2
 * Callers:
 *     HalAllocateAdapterChannel
 *     HalRealAllocateAdapterChannelV2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaQueueAdapter
 *     HalpQueueMapBufferWorker
 *     IoFreeAdapterChannelV2
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall HalAllocateAdapterChannelV2(__int64 a1, __int64 a2, ULONG a3, __int64 a4)
{
  __int64 v5; // r14
  unsigned __int8 CurrentIrql; // si
  char v8; // r12
  KSPIN_LOCK *v9; // rcx
  char v10; // r15
  struct _KLOCK_ENTRY *v11; // rdx
  char v12; // al
  __int64 *v13; // rax
  __int64 MapRegisters; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  *(_DWORD *)(a2 + 20) &= ~4u;
  *(_QWORD *)(a2 + 24) = a4;
  v5 = a2;
  *(_DWORD *)(a2 + 40) = a3;
  if ( KeGetCurrentIrql() >= 2u )
  {
    CurrentIrql = 0;
    v8 = 0;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    v8 = 1;
  }
  v9 = (KSPIN_LOCK *)(a1 + 208);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = 0;
  if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
  }
  else
  {
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 208);
    LockHandle.LockQueue.Next = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v11 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)v9, (__int64)&LockHandle);
      if ( v11 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v11);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(a1 + 208));
    }
  }
  v12 = *(_BYTE *)(a1 + 216);
  *(_BYTE *)(a1 + 216) = 1;
  if ( v12 == 1 )
  {
    v13 = *(__int64 **)(a1 + 200);
    if ( *v13 != a1 + 192 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v5 = a1 + 192;
    v10 = 1;
    *(_QWORD *)(v5 + 8) = v13;
    *v13 = v5;
    *(_QWORD *)(a1 + 200) = v5;
  }
  *(_BYTE *)(v5 + 20) = v10;
  if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( v10 )
  {
    goto LABEL_32;
  }
  *(_DWORD *)(a1 + 248) = a3;
  *(_QWORD *)(a1 + 352) = v5;
  if ( !a3 || !*(_BYTE *)(a1 + 440) && *(_BYTE *)(a1 + 445) )
  {
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_DWORD *)(a1 + 248) = 0;
    goto LABEL_25;
  }
  if ( a3 <= *(_DWORD *)(a1 + 232) )
  {
    MapRegisters = HalpDmaAllocateMapRegisters(a1, a3);
    *(_QWORD *)(a1 + 240) = MapRegisters;
    if ( !MapRegisters )
    {
      HalpDmaQueueAdapter(a1);
      v10 = 1;
      HalpQueueMapBufferWorker(a1, a3);
    }
LABEL_25:
    v15 = *(_QWORD *)(a1 + 432);
    if ( v15 )
    {
      guard_dispatch_icall_no_overrides(v15);
    }
    if ( v10 )
    {
      goto LABEL_32;
    }
    v16 = *(_QWORD *)(a1 + 240);
    *(_QWORD *)(a1 + 352) = v5;
    v17 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 48), *(_QWORD *)(v5 + 56), v16, *(_QWORD *)(v5 + 32));
    if ( v17 != 2 )
    {
      if ( v17 != 3 )
      {
LABEL_32:
        if ( v8 )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
        return 0LL;
      }
      *(_DWORD *)(a1 + 248) = 0;
    }
    IoFreeAdapterChannelV2(a1);
    goto LABEL_32;
  }
  *(_DWORD *)(a1 + 248) = 0;
  IoFreeAdapterChannelV2(a1);
  if ( v8 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return 3221225626LL;
}
