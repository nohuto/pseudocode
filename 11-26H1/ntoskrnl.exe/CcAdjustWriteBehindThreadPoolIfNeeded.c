/*
 * XREFs of CcAdjustWriteBehindThreadPoolIfNeeded
 * Callers:
 *     CcChargeDirtyPages
 *     CcChargeDirtyPagesInternal
 *     CcQueueLazyWriteScanThread
 *     CcUninitializeCacheMap
 * Callees:
 *     CcAdjustWriteBehindThreadPool
 *     CcBoostLowPriorityWorkerThread
 *     CcGetCurrentNumaNode
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcAdjustWriteBehindThreadPoolIfNeeded(__int64 a1, char a2)
{
  char v4; // si
  __int64 v5; // rcx
  __int64 CurrentNumaNode; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !CcEnablePerVolumeLazyWriter && !(_BYTE)dword_140FC022C && (unsigned int)CcNumberNumaNodes <= 1 )
  {
    v4 = 0;
    CurrentNumaNode = CcGetCurrentNumaNode(a1, 0LL);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 832), &LockHandle);
    if ( *(_DWORD *)(a1 + 872) || *(_QWORD *)(a1 + 1056) > 0x2000uLL || a2 )
    {
      if ( CcIsWriteBehindThreadpoolAtLowPriority(a1) )
      {
        CcAdjustWriteBehindThreadPool(v8, 0LL);
        v4 = 1;
      }
    }
    else if ( !*(_DWORD *)(CurrentNumaNode + 188)
           && !*(_DWORD *)(CurrentNumaNode + 176)
           && *(_QWORD *)(CurrentNumaNode + 104) == CurrentNumaNode + 104
           && *(_QWORD *)(CurrentNumaNode + 120) == CurrentNumaNode + 120 )
    {
      LOBYTE(v7) = 1;
      CcAdjustWriteBehindThreadPool(a1, v7);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v4 )
    {
      if ( KeGetCurrentIrql() < 2u )
      {
        CcBoostLowPriorityWorkerThread(a1, 0LL);
      }
    }
  }
}
