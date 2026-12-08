/*
 * XREFs of SmHwAcceleratorPartitionMgrFreeDescriptor
 * Callers:
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStoreDecompressBufferContextCleanup@@YAXPEAU_SM_STORE_DECOMPRESS_BUFFER_CONTEXT@@@Z
 *     SmStoreCompletePendingDecompress
 *     SmStoreDecompressBuffer
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlpInterlockedPushEntrySList
 *     SmHwAcceleratorPartitionMgrWakeDescriptorWaiters
 */

void __fastcall SmHwAcceleratorPartitionMgrFreeDescriptor(
        __int64 a1,
        PSLIST_ENTRY a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // r15
  unsigned __int64 *v5; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v7; // rbx
  __int64 v10; // r12
  AutoBoost *v11; // rsi
  __int64 v12; // rsi
  int v13; // ebp
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v4 = *((_QWORD *)&a2->Next + 1);
  v5 = (unsigned __int64 *)(a1 + 24);
  CurrentThread = KeGetCurrentThread();
  v7 = 0LL;
  v14 = 0LL;
  v10 = *(int *)(v4 + 60);
  --CurrentThread->KernelApcDisable;
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 24, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v5, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v5, 0, v11, (struct _KLOCK_ENTRIES *)v5);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v11 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = a1 + 8 * v10;
  v13 = (__int64)a2->Next & 1;
  if ( (*(_DWORD *)(*((_QWORD *)&a2->Next + 1) + 64LL) & 1) != 0 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v4 + 48));
  }
  else
  {
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v4 + 16), a2);
    if ( *(_QWORD *)(v12 + 56) )
    {
      v7 = _InterlockedExchange64((volatile __int64 *)(v12 + 56), 0LL);
      v14 = v7;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v5, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  KeLeaveCriticalRegion();
  if ( v7 )
  {
    SmHwAcceleratorPartitionMgrWakeDescriptorWaiters(&v14);
  }
  if ( v13 )
  {
    KeAbPostRelease(v12 + 56);
  }
}
