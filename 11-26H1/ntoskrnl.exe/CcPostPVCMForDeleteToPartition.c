/*
 * XREFs of CcPostPVCMForDeleteToPartition
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcForEachPrivateVolumeCacheMap
 *     CcProcessDelayedDeletePVCM
 * Callees:
 *     CcPostPVCMDelayedDelete
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcPostPVCMForDeleteToPartition(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  _QWORD *v6; // rcx
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 && !*(_BYTE *)(v3 + 1294) )
  {
    CcPostPVCMDelayedDelete(v3, (_QWORD *)a1, a2);
    return;
  }
  if ( !a2 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 768), &LockHandle);
  }
  v6 = *(_QWORD **)(v3 + 88);
  if ( *v6 != v3 + 80 )
  {
LABEL_8:
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 584) = v6;
  *(_QWORD *)(a1 + 576) = v3 + 80;
  *v6 = a1 + 576;
  *(_QWORD *)(v3 + 88) = a1 + 576;
  v7 = (__int64 *)(v3 + 96);
  *(_DWORD *)(a1 + 1616) |= 4u;
  v8 = *(__int64 **)(v3 + 96);
  if ( v8 == (__int64 *)(v3 + 96) )
  {
    v8 = 0LL;
  }
  else
  {
    if ( (__int64 *)v8[1] != v7 )
    {
      goto LABEL_8;
    }
    v9 = *v8;
    if ( *(__int64 **)(*v8 + 8) != v8 )
    {
      goto LABEL_8;
    }
    *v7 = v9;
    *(_QWORD *)(v9 + 8) = v7;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 1296)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  if ( !a2 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v8 )
  {
    *v8 = 0LL;
    ExQueueWorkItemToPartition(v8, 0, 0xFFFFFFFF);
  }
}
