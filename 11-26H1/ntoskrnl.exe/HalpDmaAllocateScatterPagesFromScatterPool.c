/*
 * XREFs of HalpDmaAllocateScatterPagesFromScatterPool
 * Callers:
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateNewTranslationBuffer
 * Callees:
 *     HalpDmaAllocateScatterPagesFromScatterPoolV3
 *     HalpDmaGetMasterAdapterVersion
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall HalpDmaAllocateScatterPagesFromScatterPool(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        char a5,
        unsigned int *a6)
{
  __int64 v9; // rcx
  unsigned int v10; // r8d
  char v11; // r9
  __int64 v12; // r14
  unsigned __int8 CurrentIrql; // bp
  struct _KLOCK_ENTRY *v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // rsi
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 result; // rax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  if ( (unsigned int)HalpDmaGetMasterAdapterVersion(a2) == 2 )
  {
    v12 = 0LL;
    *(_QWORD *)&LockHandle.OldIrql = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a2 + 128);
    LockHandle.LockQueue.Next = 0LL;
    CurrentIrql = KeGetCurrentIrql();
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
      v14 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)(a2 + 128), (__int64)&LockHandle);
      if ( v14 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v14);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(a2 + 128));
    }
    if ( a5 )
    {
      v20 = *(_DWORD *)(a2 + 220);
      v21 = *(_DWORD *)(a2 + 216);
      if ( v21 <= v20 )
      {
        goto LABEL_19;
      }
      v22 = v21 - v20;
      v12 = a2;
      if ( a3 > v22 )
      {
        a3 = v22;
      }
    }
    v15 = *(_DWORD *)(a2 + 40);
    if ( a3 > v15 )
    {
      if ( a4 )
      {
        goto LABEL_19;
      }
      a3 = *(_DWORD *)(a2 + 40);
    }
    if ( a3 )
    {
      v16 = *(_QWORD *)(a2 + 32);
      v17 = a3;
      v18 = v16;
      do
      {
        v18 = *(_QWORD *)(v18 + 8);
        --v17;
      }
      while ( v17 );
      *(_QWORD *)(a2 + 32) = v18;
      *(_DWORD *)(a2 + 40) = v15 - a3;
      if ( a5 )
      {
        *(_DWORD *)(v12 + 216) -= a3;
      }
      goto LABEL_16;
    }
LABEL_19:
    v16 = 0LL;
    a3 = 0;
LABEL_16:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v16;
    *a6 = a3;
    return result;
  }
  return HalpDmaAllocateScatterPagesFromScatterPoolV3(v9, a2, v10, v11, a5, a6);
}
