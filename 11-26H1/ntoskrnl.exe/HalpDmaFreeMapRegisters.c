/*
 * XREFs of HalpDmaFreeMapRegisters
 * Callers:
 *     HalDmaAllocateCrashDumpRegistersEx
 *     HalpDmaFreeCrashDumpRegisters
 *     HalpDmaFreeCrashdumpRegistersInternal
 *     HalpDmaProcessMapRegisterQueueV2
 *     HalPutScatterGatherListV2
 *     IoFreeMapRegistersV2
 *     IoFreeMapRegistersV3
 * Callees:
 *     HalpDmaAcquireBufferMappings
 *     HalpDmaReturnToContiguousPool
 *     HalpDmaReturnToScatterPool
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall HalpDmaFreeMapRegisters(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // r12d
  volatile __int64 *v7; // r13
  char v8; // di
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // rcx
  unsigned __int8 v12; // di
  unsigned __int8 v13; // r11
  char v14; // r14
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v16; // si
  __int64 v17; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  PMDL MemoryDescriptorList[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v20[4]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+78h] [rbp-8h]
  __int64 v22; // [rsp+C8h] [rbp+48h]
  _QWORD *v24; // [rsp+D8h] [rbp+58h]

  v22 = a2;
  result = a3;
  v5 = (_QWORD *)a2;
  v21 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v6 = 0;
  v7 = (volatile __int64 *)(a1 + 128);
  v8 = 1;
  memset(v20, 0, sizeof(v20));
  while ( v6 < (unsigned int)result )
  {
    v9 = v5[6];
    v10 = (_QWORD *)v5[1];
    v24 = v10;
    if ( (v9 & 0x20) != 0 )
    {
      v14 = 0;
      v5[6] = v9 & 0xFFFFFFFFFFFFFFDFuLL;
      if ( (v9 & 0xFFFFFFFFFFFFF000uLL) != 0 )
      {
        v8 = 0;
        v16 = 0;
      }
      else
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql > 2u )
        {
          KeBugCheckEx(0xACu, 0x1000uLL, 0xEF03uLL, 0LL, 0LL);
        }
        if ( CurrentIrql >= 2u )
        {
          v16 = CurrentIrql;
        }
        else
        {
          v16 = KeGetCurrentIrql();
          if ( v16 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(a2) = 2;
            KiRaiseIrqlProcessIrqlFlags(v16, a2);
          }
          v14 = 1;
        }
        HalpDmaAcquireBufferMappings(v9, (__int64)v5, 1u, (__int64)MemoryDescriptorList);
      }
      if ( (v5[6] & 0xFFFFFFFFFFFFF000uLL) != 0 )
      {
        memset_0((void *)(v5[6] & 0xFFFFFFFFFFFFF000uLL), 0, 0x1000uLL);
      }
      if ( v8 && MemoryDescriptorList[0] )
      {
        if ( (_BYTE)v21 )
        {
          MmUnmapReservedMapping(MemoryDescriptorList[1], 'DlaH', MemoryDescriptorList[0]);
          if ( !byte_140E3EEB8 )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v20[1]);
            v17 = v20[0];
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20[0] + 24LL), 0xFFFFFFFF) == 1
              && !_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 28), 1, 0) )
            {
              RtlpInterlockedPushEntrySList(&stru_140E3EEC0, (PSLIST_ENTRY)v17);
            }
          }
        }
        else
        {
          MmUnmapLockedPages(MemoryDescriptorList[1], MemoryDescriptorList[0]);
        }
        if ( (*(_BYTE *)(v22 + 48) & 0x10) != 0 )
        {
          *(_QWORD *)(v22 + 48) = *(_DWORD *)(v22 + 48) & 0xFEF;
        }
      }
      if ( v14 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
        }
        __writecr8(v16);
      }
      v10 = v24;
      v8 = 1;
    }
    v11 = *(_QWORD *)(a1 + 160);
    v5[7] = v5;
    a2 = v5[6];
    if ( !*(_BYTE *)(a1 + 442) )
    {
      if ( (a2 & 4) == 0 )
      {
        v11 = a1;
      }
LABEL_25:
      HalpDmaReturnToContiguousPool(v11, (unsigned __int64)v5, 0);
      goto LABEL_17;
    }
    if ( (a2 & 4) != 0 )
    {
      if ( (a2 & 8) != 0 )
      {
        HalpDmaReturnToScatterPool(v11, (__int64)v5, 0);
        goto LABEL_17;
      }
      goto LABEL_25;
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    v12 = KeGetCurrentIrql();
    if ( v12 != 15 )
    {
      LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 128);
      LockHandle.LockQueue.Next = 0LL;
      v13 = KeGetCurrentIrql();
      if ( v13 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(v13, a2);
      }
      LockHandle.OldIrql = v13;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        a2 = _InterlockedExchange64(v7, (__int64)&LockHandle);
        if ( a2 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, (struct _KLOCK_ENTRY *)a2);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(a1 + 128));
      }
    }
    v5[1] = *(_QWORD *)(a1 + 32);
    ++*(_DWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 32) = v5;
    if ( v12 != 15 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v8 = 1;
LABEL_17:
    result = a3;
    v5 = v10;
    ++v6;
  }
  return result;
}
