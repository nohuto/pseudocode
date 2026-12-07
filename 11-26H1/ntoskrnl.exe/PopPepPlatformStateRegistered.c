/*
 * XREFs of PopPepPlatformStateRegistered
 * Callers:
 *     PopFxEnablePlatformStates
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExAcquireSpinLockShared
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PoFxIdleDevice
 *     PopFxActivateDevice
 *     PopFxDereferenceDevice
 *     PopFxTryReferenceDevice
 *     PopPepInitializeConstraintOverrides
 *     PopPepInitializeDebuggerMasks
 *     PopPepInitializeVetoMasks
 *     PopPepUpdateIdleStateRefCount
 *     ZwUpdateWnfStateData
 */

int __fastcall PopPepPlatformStateRegistered(unsigned int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  signed __int64 v5; // rax
  struct _KTHREAD *CurrentThread; // rax
  volatile unsigned __int8 *v7; // rdx
  _BYTE *v8; // rbx
  __int64 v9; // r8
  unsigned int i; // edx
  __int64 v11; // rax
  __int64 j; // rsi
  KIRQL v13; // al
  int v14; // ebx
  __int64 v15; // rbx
  struct _KLOCK_ENTRIES *v16; // r9
  volatile unsigned __int8 *v17; // rdx
  _BYTE *v18; // rdi
  char Buffer; // [rsp+88h] [rbp+10h] BYREF

  Buffer = 0;
  v5 = _InterlockedCompareExchange64(&PopPepPlatformState, PpmPlatformStates + 64, 0LL);
  if ( !v5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (_BYTE *)KeAbPreAcquire((__int64)&PopPepDeviceListLock, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(
        &PopPepDeviceListLock,
        0,
        (AutoBoost *)v8,
        (struct _KLOCK_ENTRIES *)&PopPepDeviceListLock);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v7) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v8 + 33), v7, 1);
      }
      else
      {
        v8[10] = 1;
      }
    }
    PopPepInitializeConstraintOverrides();
    v9 = PopPepPlatformState;
    for ( i = 0; i < a1; *(_DWORD *)(448 * v11 + v9 + 384) = 1073741825 )
    {
      v11 = i++;
    }
    for ( j = PopPepDeviceList; (__int64 *)j != &PopPepDeviceList; j = *(_QWORD *)j )
    {
      v13 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(j + 64));
      v14 = *(_DWORD *)(j + 172);
      ExReleaseSpinLockShared((PEX_SPIN_LOCK)(j + 64), v13);
      if ( v14 == 1 )
      {
        v15 = *(_QWORD *)(j + 32);
        if ( *(_QWORD *)(v15 + 48) )
        {
          if ( (int)PopFxTryReferenceDevice(*(_QWORD *)(j + 32), 2) >= 0 )
          {
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(&PopPepDeviceListLock);
            }
            KeAbPostRelease((ULONG_PTR)&PopPepDeviceListLock);
            PopFxActivateDevice(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 32LL), 0);
            PopPepInitializeVetoMasks(j, a1);
            PoFxIdleDevice(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 32LL));
            v18 = (_BYTE *)KeAbPreAcquire((__int64)&PopPepDeviceListLock, 0LL, 0LL, v16);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(
                &PopPepDeviceListLock,
                0,
                (AutoBoost *)v18,
                (struct _KLOCK_ENTRIES *)&PopPepDeviceListLock);
            }
            if ( v18 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                LOBYTE(v17) = 2;
                AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v18 + 33), v17, 1);
              }
              else
              {
                v18[10] = 1;
              }
            }
            PopFxDereferenceDevice(v15, 2);
          }
        }
        else if ( (*(_DWORD *)(v15 + 864) & 2) != 0 )
        {
          PopPepInitializeDebuggerMasks(j, a1);
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&PopPepDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopPepDeviceListLock);
    KeLeaveCriticalRegion();
    PopPepUpdateIdleStateRefCount((1 << a1) - 1, 0, 0, 0LL, 0xFFFFFFFF);
    Buffer = 1;
    LODWORD(v5) = ZwUpdateWnfStateData(&WNF_PO_DRIPS_DEVICE_CONSTRAINTS_REGISTERED, &Buffer, 1u, 0LL, 0LL, 0, 0);
  }
  return v5;
}
