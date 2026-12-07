/*
 * XREFs of PopFxPrepareDevicesForShutdown
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopFxActivateDevicesForSx
 */

void __fastcall PopFxPrepareDevicesForShutdown(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  signed __int8 v6; // cf
  AutoBoost *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL, a4);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxDeviceListLock, 0LL);
  v7 = v5;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&PopFxDeviceListLock, v5, (struct _KTHREAD *)&PopFxDeviceListLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v7 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  PopFxEnableShutdownActiveBias = 1;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopFxDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
  PopFxActivateDevicesForSx(4u, v8, v9, v10);
}
