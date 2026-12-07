/*
 * XREFs of PoFxStartDevicePowerManagement
 * Callers:
 *     DifPoFxStartDevicePowerManagementWrapper
 *     HalpDmaInitPowerManagement
 *     HalpInterruptInitPowerManagement
 *     HalpTimerInitPowerManagement
 *     PoFxEnableDStateReporting
 *     PoFxRegisterDebugger
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     PoFxActivateComponent
 *     PoFxIdleComponent
 *     PopDiagTraceFxDeviceStartPowerManagement
 *     PopFxActivateDevice
 *     PopFxIncrementDeviceSleepCount
 *     PopFxReinitializeAccountingInstance
 *     PopPepDeviceStarted
 */

void PoFxStartDevicePowerManagement(POHANDLE Handle)
{
  __int64 v2; // rbx
  struct _KLOCK_ENTRIES *v3; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rsi
  char v6; // si
  ULONG k; // ebx
  __int64 i; // rsi
  KIRQL v9; // al
  int v10; // esi
  KIRQL v11; // r15
  __int64 v12; // rbx
  __int64 v13; // r14
  KIRQL v14; // r15
  ULONG j; // ebp
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)Handle + 6);
  if ( !PopFxBasicAccountingDisabled )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)Handle + 217); i = (unsigned int)(i + 1) )
    {
      v13 = *(_QWORD *)(*((_QWORD *)Handle + 109) + 8 * i);
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 200));
      if ( !PopFxBasicAccountingDisabled )
      {
        PopFxReinitializeAccountingInstance(v13 + 200, 1);
        *(_QWORD *)(v13 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_BYTE *)(v13 + 208) = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 200), v14);
    }
  }
  PopPepDeviceStarted(*((_QWORD *)Handle + 7));
  if ( *((_QWORD *)Handle + 8) )
  {
    v16 = *((_QWORD *)Handle + 9);
    guard_dispatch_icall_no_overrides(18LL, &v16);
  }
  if ( v2 )
  {
    v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 88));
    v10 = *(_DWORD *)(v2 + 120);
    v11 = v9;
    if ( ((_DWORD)Handle[216] & 1) != 0 )
    {
      if ( v10 )
      {
        *(_DWORD *)(v2 + 120) = 0;
      }
    }
    else
    {
      for ( ; v10; --v10 )
      {
        for ( j = 0; j < *((_DWORD *)Handle + 217); ++j )
        {
          PoFxActivateComponent(Handle, j, 2u);
        }
      }
    }
    _InterlockedOr((volatile signed __int32 *)(v2 + 296), 4u);
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 88), v11);
    PopDiagTraceFxDeviceStartPowerManagement(v2);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL, v3);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PopFxDeviceListLock, 0, v5, (struct _KLOCK_ENTRIES *)&PopFxDeviceListLock);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v5 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  v6 = PopFxEnableShutdownActiveBias;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    v12 = *(_QWORD *)(v2 + 32);
    PopFxActivateDevice(v12, 0);
    PopFxIncrementDeviceSleepCount(v12);
  }
  for ( k = 0; k < *((_DWORD *)Handle + 217); ++k )
  {
    PoFxIdleComponent(Handle, k, 1u);
  }
}
