/*
 * XREFs of PopPowerButtonBugcheckConfigure
 * Callers:
 *     PopInitializePowerButtonHold
 *     PopPowerButtonBugcheckWatchCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopQueryPowerButtonConfiguration
 *     ZwClose
 *     ZwNotifyChangeKey
 */

void __fastcall PopPowerButtonBugcheckConfigure(HANDLE KeyHandle, char a2, _BYTE *a3, struct _KLOCK_ENTRIES *a4)
{
  char v6; // si
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rdi
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-48h] BYREF

  IoStatusBlock = 0LL;
  if ( !a2
    || (v6 = 0,
        ZwNotifyChangeKey(
          KeyHandle,
          0LL,
          PopPowerButtonBugcheckWatchWorkItem,
          (PVOID)1,
          &IoStatusBlock,
          4u,
          0,
          0LL,
          0,
          1u) < 0) )
  {
    v6 = 1;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&PopPowerButtonBugcheckLock, 0LL, 0LL, a4);
  v10 = _interlockedbittestandset64((volatile signed __int32 *)&PopPowerButtonBugcheckLock, 0LL);
  v11 = v8;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx(&PopPowerButtonBugcheckLock, v8, (struct _KTHREAD *)&PopPowerButtonBugcheckLock);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v9);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  PopQueryPowerButtonConfiguration(KeyHandle, a3);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopPowerButtonBugcheckLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopPowerButtonBugcheckLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopPowerButtonBugcheckLock);
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    ZwClose(KeyHandle);
  }
}
