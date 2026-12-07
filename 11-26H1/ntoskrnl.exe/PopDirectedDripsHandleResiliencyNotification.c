/*
 * XREFs of PopDirectedDripsHandleResiliencyNotification
 * Callers:
 *     PopDirectedDripsWorkerRoutine
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDeepSleepClearDisengageReason
 *     PopDirectedDripsDiagPnpActionQueueAccountingUpdate
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 *     PopQueueWorkItem
 */

void __fastcall PopDirectedDripsHandleResiliencyNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rbx
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rsi
  char v9; // bp
  int v10; // r14d
  __int64 v11; // rcx
  struct _KLOCK_ENTRIES *v12; // r9
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rbp
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9

  v4 = (unsigned __int64 *)(a1 + 160);
  v6 = (AutoBoost *)KeAbPreAcquire(a1 + 160, 0LL, 0LL, a4);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v6, (struct _KTHREAD *)v4);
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
  v9 = *(_BYTE *)(a1 + 169);
  v10 = *(_DWORD *)(a1 + 172);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  if ( *(_BYTE *)(a1 + 168) != v9 )
  {
    PopDirectedDripsDiagPnpActionQueueAccountingUpdate(v11, v9);
    if ( v9 )
    {
      PopDirectedDripsSuspendDevices((signed __int32 *)a1);
    }
    else
    {
      PopDirectedDripsResumeDevices((unsigned __int32 *)a1, 0LL, v16, v17);
    }
  }
  *(_BYTE *)(a1 + 168) = v9;
  v13 = (AutoBoost *)KeAbPreAcquire((__int64)v4, 0LL, 0LL, v12);
  v15 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v13, (struct _KTHREAD *)v4);
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  if ( *(_DWORD *)(a1 + 172) == v10 )
  {
    *(_BYTE *)(a1 + 176) = 1;
    PopQueueWorkItem(a1 + 184, DelayedWorkQueue);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  PopDeepSleepClearDisengageReason(8);
}
