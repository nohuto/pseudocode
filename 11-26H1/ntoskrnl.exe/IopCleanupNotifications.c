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
  struct _KLOCK_ENTRIES *v2; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  PVOID **v10; // rbx
  PVOID *v11; // rcx
  PVOID *v12; // rdi
  signed __int64 v13; // r8
  ULONG_PTR v14; // rtt
  PVOID *v15; // rcx
  PVOID ***v16; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&IopSessionNotificationLock, 0LL, 0LL, v2);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&IopSessionNotificationLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&IopSessionNotificationLock, v6, (struct _KTHREAD *)&IopSessionNotificationLock);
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
  v10 = (PVOID **)IopSessionNotificationQueueHead;
  if ( IopSessionNotificationQueueHead != &IopSessionNotificationQueueHead )
  {
    do
    {
      v11 = v10[2];
      v12 = *v10;
      if ( v11 == a1 && (!a2 || v10[5] == a2) )
      {
        ObfDereferenceObjectWithTag(v11, 'tlfD');
        ExUnregisterCallback(v10[4]);
        v15 = *v10;
        if ( (*v10)[1] != v10 || (v16 = (PVOID ***)v10[1], *v16 != v10) )
        {
          __fastfail(3u);
        }
        *v16 = (PVOID **)v15;
        v15[1] = v16;
        ExFreePoolWithTag(v10, 0);
      }
      v10 = (PVOID **)v12;
    }
    while ( v12 != &IopSessionNotificationQueueHead );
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
