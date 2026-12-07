/*
 * XREFs of WheaRegisterInUsePageOfflineNotification
 * Callers:
 *     HvlRegisterWheaErrorNotification
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

NTSTATUS __stdcall WheaRegisterInUsePageOfflineNotification(PFN_IN_USE_PAGE_OFFLINE_NOTIFY Callback, PVOID Context)
{
  _QWORD *Pool2; // rax
  struct _KLOCK_ENTRIES *v6; // r9
  _QWORD *v7; // rbx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  signed __int8 v11; // cf
  AutoBoost *v12; // rsi
  _QWORD *v13; // rax

  if ( !WheapInUsePageOfflineNotifyInit )
  {
    return STATUS_UNSUCCESSFUL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'aehW');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  Pool2[3] = Context;
  Pool2[2] = Callback;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)&WheapInUsePageOfflineNotifyLock, 0LL, 0LL, v6);
  v11 = _interlockedbittestandset64((volatile signed __int32 *)&WheapInUsePageOfflineNotifyLock, 0LL);
  v12 = v9;
  if ( v11 )
  {
    ExfAcquirePushLockExclusiveEx(
      &WheapInUsePageOfflineNotifyLock,
      v9,
      (struct _KTHREAD *)&WheapInUsePageOfflineNotifyLock);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v10);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v13 = (_QWORD *)qword_140EEF4F0;
  if ( *(PVOID **)qword_140EEF4F0 != &WheapInUsePageOfflineNotifyList )
  {
    __fastfail(3u);
  }
  *v7 = &WheapInUsePageOfflineNotifyList;
  v7[1] = v13;
  *v13 = v7;
  qword_140EEF4F0 = (__int64)v7;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapInUsePageOfflineNotifyLock);
  KeLeaveCriticalRegion();
  return 0;
}
