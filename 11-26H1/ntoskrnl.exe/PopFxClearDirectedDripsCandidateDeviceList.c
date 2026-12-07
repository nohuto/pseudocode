/*
 * XREFs of PopFxClearDirectedDripsCandidateDeviceList
 * Callers:
 *     PopDirectedDripsEngage
 *     PopDirectedDripsResumeDevices
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void PopFxClearDirectedDripsCandidateDeviceList()
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v1; // rax
  void *v2; // rdx
  signed __int8 v3; // cf
  AutoBoost *v4; // rdi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rdi
  ULONG_PTR i; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopFxBlockingDeviceListLock, 0LL);
  v3 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxBlockingDeviceListLock, 0LL);
  v4 = v1;
  if ( v3 )
  {
    ExfAcquirePushLockExclusiveEx(&PopFxBlockingDeviceListLock, v1, (struct _KTHREAD *)&PopFxBlockingDeviceListLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v2);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopFxDeviceListLock, 0LL);
  v3 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxDeviceListLock, 0LL);
  v7 = v5;
  if ( v3 )
  {
    ExfAcquirePushLockExclusiveEx(&PopFxDeviceListLock, v5, (struct _KTHREAD *)&PopFxDeviceListLock);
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
  for ( i = PopFxDeviceList; (ULONG_PTR *)i != &PopFxDeviceList; i = *(_QWORD *)i )
  {
    _InterlockedAnd((volatile signed __int32 *)(i + 864), 0xFFFFFFBF);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopFxDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopFxBlockingDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopFxBlockingDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxBlockingDeviceListLock);
  KeLeaveCriticalRegion();
}
