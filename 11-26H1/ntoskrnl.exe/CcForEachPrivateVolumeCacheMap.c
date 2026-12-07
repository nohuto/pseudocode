/*
 * XREFs of CcForEachPrivateVolumeCacheMap
 * Callers:
 *     CcCoalescingCallBack
 *     CcExitPartition
 *     CcForEachPartition
 *     CcNotifyWriteBehindInternal
 *     CcPartitionTelemetryCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcDecrementPrivateVolumeUseCount
 *     CcPostPVCMForDeleteToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall CcForEachPrivateVolumeCacheMap(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r15
  char v5; // di
  _QWORD *i; // rbx
  int v8; // eax
  _QWORD *v9; // r12
  __int64 v11; // rdx
  _QWORD *v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF

  v3 = (KSPIN_LOCK *)(a1 + 768);
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  for ( i = *(_QWORD **)(a1 + 32); i != (_QWORD *)(a1 + 32); i = v9 )
  {
    ++*((_DWORD *)i - 143);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v5 = guard_dispatch_icall_no_overrides(a1, i - 72, a3);
    KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
    v8 = CcDecrementPrivateVolumeUseCount((__int64)(i - 72));
    v9 = (_QWORD *)*i;
    if ( !v8 )
    {
      v11 = i[2];
      if ( *(_QWORD **)(v11 + 8) != i + 2
        || (v12 = (_QWORD *)i[3], (_QWORD *)*v12 != i + 2)
        || (*v12 = v11, *(_QWORD *)(v11 + 8) = v12, v13 = *i, *(_QWORD **)(*i + 8LL) != i)
        || (v14 = (_QWORD *)i[1], (_QWORD *)*v14 != i) )
      {
        __fastfail(3u);
      }
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      CcPostPVCMForDeleteToPartition((__int64)(i - 72), 1, 0);
    }
    if ( !v5 )
    {
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
