/*
 * XREFs of PopFxActivateDevicesForSx
 * Callers:
 *     PoBroadcastSystemState
 *     PopFxPrepareDevicesForShutdown
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopFxActivateDevice
 */

void __fastcall PopFxActivateDevicesForSx(unsigned int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rbx
  ULONG_PTR i; // rbx
  __int64 v8; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PopFxDeviceListLock, 0, v6, (struct _KLOCK_ENTRIES *)&PopFxDeviceListLock);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v6 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  for ( i = PopFxDeviceList; (ULONG_PTR *)i != &PopFxDeviceList; i = *(_QWORD *)i )
  {
    v8 = *(_QWORD *)(i + 48);
    if ( v8 && *(unsigned __int8 *)(v8 + 216) < a1 && (*(_DWORD *)(i + 864) & 1) == 0 )
    {
      PopFxActivateDevice(*(_QWORD *)(v8 + 32), 0);
      _InterlockedOr((volatile signed __int32 *)(v8 + 296), 0x1000u);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
}
