/*
 * XREFs of IoUnregisterContainerNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExUnregisterCallback
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 */

void __stdcall IoUnregisterContainerNotification(PVOID CallbackRegistration)
{
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rbx
  PVOID *v8; // rcx
  PVOID *v9; // rax
  PVOID *v10; // rbx
  PVOID *v11; // rcx
  PVOID **v12; // rax
  signed __int64 v13; // r8
  ULONG_PTR v14; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&IopSessionNotificationLock, 0LL, 0LL, v1);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&IopSessionNotificationLock, 0LL);
  v7 = v4;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&IopSessionNotificationLock, v4, (struct _KTHREAD *)&IopSessionNotificationLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v5);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = (PVOID *)IopSessionNotificationQueueHead;
  if ( IopSessionNotificationQueueHead != &IopSessionNotificationQueueHead )
  {
    while ( v8 != &IopSessionNotificationQueueHead )
    {
      v9 = v8;
      v10 = v8;
      v8 = (PVOID *)*v8;
      if ( v9[4] == CallbackRegistration )
      {
        ObfDereferenceObject(v9[2]);
        ExUnregisterCallback(CallbackRegistration);
        v11 = (PVOID *)*v10;
        if ( *((PVOID **)*v10 + 1) != v10 || (v12 = (PVOID **)v10[1], *v12 != v10) )
        {
          __fastfail(3u);
        }
        *v12 = v11;
        v11[1] = v12;
        ExFreePoolWithTag(v10, 0);
        break;
      }
    }
  }
  _m_prefetchw(&IopSessionNotificationLock);
  v13 = IopSessionNotificationLock - 16;
  if ( IopSessionNotificationLock >> 4 <= 1 )
  {
    v13 = 0LL;
  }
  if ( (IopSessionNotificationLock & 2) != 0
    || (v14 = IopSessionNotificationLock,
        v14 != _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&IopSessionNotificationLock,
                 v13,
                 IopSessionNotificationLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&IopSessionNotificationLock);
  }
  KeAbPostRelease((ULONG_PTR)&IopSessionNotificationLock);
  KeLeaveCriticalRegion();
}
