/*
 * XREFs of SmHwAcceleratorMgrPartitionUnregister
 * Callers:
 *     SmHwAcceleratorMgrPartitionRegister
 *     SmHwAcceleratorPartitionMgrCleanup
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmHwAcceleratorMgrReleaseAccelerators
 */

void __fastcall SmHwAcceleratorMgrPartitionUnregister(ULONG_PTR BugCheckParameter2, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rbp
  __int64 v8; // rax
  _QWORD *v9; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v5, (struct _KTHREAD *)BugCheckParameter2);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = *a2;
  if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v9 = (_QWORD *)a2[1], (_QWORD *)*v9 != a2) )
  {
    __fastfail(3u);
  }
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  a2[2] = 0LL;
  if ( *(_QWORD *)(BugCheckParameter2 + 8) == BugCheckParameter2 + 8
    && (unsigned int)(*(_DWORD *)(BugCheckParameter2 + 1304) - 1) <= 0xFFFFFFFD )
  {
    SmHwAcceleratorMgrReleaseAccelerators(BugCheckParameter2);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegion();
}
