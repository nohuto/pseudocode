/*
 * XREFs of CmFcpManagerSoftwareHiveReady
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmFcpManagerDrainUsageNotifications
 *     CmFcpSubscribeScmWnfStateChange
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall CmFcpManagerSoftwareHiveReady(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rsi

  *(_BYTE *)(a1 + 408) = 1;
  if ( *(_BYTE *)(a1 + 1928) )
  {
    CmFcpSubscribeScmWnfStateChange(a1);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire(a1 + 400, 0LL, 0LL, a4);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 400), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 400), v6, (struct _KTHREAD *)(a1 + 400));
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  CmFcpManagerDrainUsageNotifications(a1, 0);
  CmFcpManagerDrainUsageNotifications(a1, 0);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 400), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 400));
  }
  KeAbPostRelease(a1 + 400);
  KeLeaveCriticalRegion();
}
