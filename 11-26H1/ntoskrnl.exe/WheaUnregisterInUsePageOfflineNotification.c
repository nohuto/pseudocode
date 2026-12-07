/*
 * XREFs of WheaUnregisterInUsePageOfflineNotification
 * Callers:
 *     HvlUnregisterWheaErrorNotification
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

NTSTATUS __stdcall WheaUnregisterInUsePageOfflineNotification(PFN_IN_USE_PAGE_OFFLINE_NOTIFY Callback)
{
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // rax
  char v5; // si
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rdi
  PFN_IN_USE_PAGE_OFFLINE_NOTIFY *i; // rcx
  PFN_IN_USE_PAGE_OFFLINE_NOTIFY v11; // rax
  PFN_IN_USE_PAGE_OFFLINE_NOTIFY **v12; // rdx

  if ( WheapInUsePageOfflineNotifyInit != 1 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&WheapInUsePageOfflineNotifyLock, 0LL, 0LL, v1);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&WheapInUsePageOfflineNotifyLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(
      &WheapInUsePageOfflineNotifyLock,
      v6,
      (struct _KTHREAD *)&WheapInUsePageOfflineNotifyLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v7);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  for ( i = (PFN_IN_USE_PAGE_OFFLINE_NOTIFY *)WheapInUsePageOfflineNotifyList;
        i != (PFN_IN_USE_PAGE_OFFLINE_NOTIFY *)&WheapInUsePageOfflineNotifyList;
        i = (PFN_IN_USE_PAGE_OFFLINE_NOTIFY *)*i )
  {
    v11 = *i;
    if ( Callback == i[2] )
    {
      if ( *((PFN_IN_USE_PAGE_OFFLINE_NOTIFY **)v11 + 1) != i
        || (v12 = (PFN_IN_USE_PAGE_OFFLINE_NOTIFY **)i[1], *v12 != i) )
      {
        __fastfail(3u);
      }
      *v12 = (PFN_IN_USE_PAGE_OFFLINE_NOTIFY *)v11;
      *((_QWORD *)v11 + 1) = v12;
      ExFreePoolWithTag(i, 'aehW');
      v5 = 1;
      break;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapInUsePageOfflineNotifyLock);
  KeLeaveCriticalRegion();
  return v5 == 0 ? 0xC0000008 : 0;
}
