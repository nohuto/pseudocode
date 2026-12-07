/*
 * XREFs of PfpPartitionInsertToGlobals
 * Callers:
 *     PfpPartitionCreate
 * Callees:
 *     ExReInitializeRundownProtectionCacheAware
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 __fastcall PfpPartitionInsertToGlobals(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  unsigned int v4; // ebx
  _QWORD *v5; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[1];
  v2 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 888), &LockHandle);
  if ( *(_QWORD *)(v2 + 32) )
  {
    v4 = -1073741791;
  }
  else
  {
    v5 = *(_QWORD **)(v1 + 904);
    if ( *v5 != v1 + 896 )
    {
      __fastfail(3u);
    }
    a1[4] = (__int64)v5;
    a1[3] = v1 + 896;
    *v5 = a1 + 3;
    *(_QWORD *)(v1 + 904) = a1 + 3;
    *(_QWORD *)(v2 + 32) = a1;
    ExReInitializeRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)a1[2]);
    v4 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v4;
}
