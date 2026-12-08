/*
 * XREFs of WheapCallInUsePageNotificationCallbacks
 * Callers:
 *     WheaAttemptRowOffline
 *     WheapAttemptPhysicalPageOffline
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WheaLogInternalEvent
 */

__int64 __fastcall WheapCallInUsePageNotificationCallbacks(
        __int64 a1,
        char a2,
        unsigned int a3,
        PWHEA_RECOVERY_CONTEXT a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v10; // rax
  void *v11; // rdx
  signed __int8 v12; // cf
  AutoBoost *v13; // rdi
  PVOID *v14; // rdi
  __int64 v15; // rsi
  int v16; // [rsp+30h] [rbp-50h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+38h] [rbp-48h] BYREF
  __int128 v18; // [rsp+58h] [rbp-28h]
  _WHEA_RECOVERY_CONTEXT_ACTION_TAKEN_ADDITIONAL_INFO v19; // [rsp+68h] [rbp-18h]

  v16 = 0;
  v19.AsULONG64 = 0LL;
  memset(&Entry, 0, sizeof(Entry));
  v18 = 0LL;
  if ( WheapInUsePageOfflineNotifyInit != 1 )
  {
    return 3221225473LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&WheapInUsePageOfflineNotifyLock, 0LL, 0LL, (struct _KLOCK_ENTRIES *)a4);
  v12 = _interlockedbittestandset64((volatile signed __int32 *)&WheapInUsePageOfflineNotifyLock, 0LL);
  v13 = v10;
  if ( v12 )
  {
    ExfAcquirePushLockExclusiveEx(
      &WheapInUsePageOfflineNotifyLock,
      v10,
      (struct _KTHREAD *)&WheapInUsePageOfflineNotifyLock);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v11);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = (PVOID *)WheapInUsePageOfflineNotifyList;
  if ( WheapInUsePageOfflineNotifyList != &WheapInUsePageOfflineNotifyList )
  {
    do
    {
      a4->PageCount = a3;
      v16 = 0;
      LOBYTE(v11) = a2;
      guard_dispatch_icall_no_overrides(a1, v11, a4, &v16);
      v15 = 0LL;
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      *(_QWORD *)&Entry.Header.Length = 56LL;
      Entry.Header.Id = WheaEventLogEntryIdPFANotifyCallbackAction;
      Entry.Header.OwnerTag = 1280201291;
      Entry.Header.Flags.AsULONG = 2;
      for ( Entry.Header.PayloadLength = 24; (unsigned int)v15 < a3; v15 = (unsigned int)(v15 + 1) )
      {
        LODWORD(v18) = a1 + v15;
        DWORD1(v18) = a4->PageInfo[v15].ComponentTag;
        DWORD2(v18) = v16;
        HIDWORD(v18) = a4->PageInfo[v15].ActionTaken;
        v19.Bits = ($384DD0C9717F5EFEA7237E9C1BEC5D8A)a4->PageInfo[v15].ActionTakenAdditionalInfo;
        WheaLogInternalEvent(&Entry);
      }
      v14 = (PVOID *)*v14;
    }
    while ( v14 != &WheapInUsePageOfflineNotifyList );
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapInUsePageOfflineNotifyLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapInUsePageOfflineNotifyLock);
  KeLeaveCriticalRegion();
  return 0LL;
}
