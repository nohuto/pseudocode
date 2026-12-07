/*
 * XREFs of IopCleanupNotifications
 * Callers:
 *     IopDeleteDevice
 *     IopDeleteFileObjectExtension
 *     IopUnloadDriver
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExUnregisterCallback
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 */

void __fastcall IopCleanupNotifications(PVOID *a1, PVOID *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rbx
  PVOID **v9; // rbx
  PVOID *v10; // rcx
  PVOID *v11; // rdi
  signed __int64 v12; // r8
  ULONG_PTR v13; // rtt
  PVOID *v14; // rcx
  PVOID **v15; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&IopSessionNotificationLock, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&IopSessionNotificationLock, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&IopSessionNotificationLock, v5, (struct _KTHREAD *)&IopSessionNotificationLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = (PVOID **)IopSessionNotificationQueueHead;
  if ( IopSessionNotificationQueueHead != &IopSessionNotificationQueueHead )
  {
    do
    {
      v10 = v9[2];
      v11 = *v9;
      if ( v10 == a1 && (!a2 || v9[5] == a2) )
      {
        ObfDereferenceObjectWithTag(v10, 'tlfD');
        ExUnregisterCallback(v9[4]);
        v14 = *v9;
        if ( (*v9)[1] != v9 || (v15 = (PVOID **)v9[1], *v15 != (PVOID *)v9) )
        {
          __fastfail(3u);
        }
        *v15 = v14;
        v14[1] = v15;
        ExFreePoolWithTag(v9, 0);
      }
      v9 = (PVOID **)v11;
    }
    while ( v11 != &IopSessionNotificationQueueHead );
  }
  _m_prefetchw(&IopSessionNotificationLock);
  v12 = IopSessionNotificationLock - 16;
  if ( IopSessionNotificationLock >> 4 <= 1 )
  {
    v12 = 0LL;
  }
  if ( (IopSessionNotificationLock & 2) != 0
    || (v13 = IopSessionNotificationLock,
        v13 != _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&IopSessionNotificationLock,
                 v12,
                 IopSessionNotificationLock)) )
  {
    ExfReleasePushLock(&IopSessionNotificationLock);
  }
  KeAbPostRelease((ULONG_PTR)&IopSessionNotificationLock);
  KeLeaveCriticalRegion();
}
