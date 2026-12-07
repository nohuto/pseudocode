/*
 * XREFs of SmHwAcceleratorMgrPartitionRegister
 * Callers:
 *     SmHwAcceleratorPartitionMgrStart
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmHwAcceleratorMgrAcquireAccelerators
 *     SmHwAcceleratorMgrCreatePartitionAccelerators
 *     SmHwAcceleratorMgrPartitionUnregister
 */

__int64 __fastcall SmHwAcceleratorMgrPartitionRegister(
        ULONG_PTR BugCheckParameter2,
        _QWORD *a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v7; // rax
  void *v8; // rdx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rbp
  int v12; // esi
  _QWORD *v13; // rax
  int PartitionAccelerators; // ebp

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL, a4);
  v11 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v7, (struct _KTHREAD *)BugCheckParameter2);
  }
  v12 = 1;
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v8);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( !*(_DWORD *)(BugCheckParameter2 + 1304) && (int)SmHwAcceleratorMgrAcquireAccelerators(BugCheckParameter2) < 0 )
  {
    *(_DWORD *)(BugCheckParameter2 + 1304) = -1;
  }
  v13 = *(_QWORD **)(BugCheckParameter2 + 16);
  if ( *v13 != BugCheckParameter2 + 8 )
  {
    __fastfail(3u);
  }
  *a2 = BugCheckParameter2 + 8;
  a2[1] = v13;
  *v13 = a2;
  *(_QWORD *)(BugCheckParameter2 + 16) = a2;
  a2[2] = BugCheckParameter2;
  if ( *(_DWORD *)(BugCheckParameter2 + 1304) == -1
    || (PartitionAccelerators = SmHwAcceleratorMgrCreatePartitionAccelerators(BugCheckParameter2, (__int64)a2, v9, v10),
        PartitionAccelerators >= 0) )
  {
    v12 = 0;
    PartitionAccelerators = 0;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegion();
  if ( v12 )
  {
    SmHwAcceleratorMgrPartitionUnregister(BugCheckParameter2, a2);
  }
  return (unsigned int)PartitionAccelerators;
}
