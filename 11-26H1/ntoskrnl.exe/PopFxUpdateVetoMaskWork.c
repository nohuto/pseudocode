/*
 * XREFs of PopFxUpdateVetoMaskWork
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
 *     PoFxActivateDevice
 *     PoFxIdleDevice
 *     PopFxDereferenceDevice
 *     PopPepUpdateDripsDeviceVetoMask
 *     ZwUpdateWnfStateData
 */

void __fastcall PopFxUpdateVetoMaskWork(__int64 P, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rbp
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rbx
  struct _KLOCK_ENTRIES *v12; // r9
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rbx

  v4 = *(_QWORD *)(P + 16);
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxUpdateDripsConstraintContext, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxUpdateDripsConstraintContext, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(
      &PopFxUpdateDripsConstraintContext,
      v6,
      (struct _KTHREAD *)&PopFxUpdateDripsConstraintContext);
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
  if ( byte_140F138B8 )
  {
    v10 = (__int64 *)qword_140F138B0;
    if ( *(__int64 **)qword_140F138B0 != &qword_140F138A8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)P = &qword_140F138A8;
    *(_QWORD *)(P + 8) = v10;
    *v10 = P;
    qword_140F138B0 = P;
  }
  else
  {
    ++dword_140F138BC;
    KeResetEvent(&stru_140F138C0);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&PopFxUpdateDripsConstraintContext,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxUpdateDripsConstraintContext);
    v11 = *(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL);
    PoFxActivateDevice(v11);
    PopPepUpdateDripsDeviceVetoMask(v4, *(_DWORD *)(P + 24));
    PoFxIdleDevice(v11);
    PopFxDereferenceDevice(v4, 2);
    ExFreePoolWithTag((PVOID)P, 'MXFP');
    ZwUpdateWnfStateData(&WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED, 0LL, 0, 0LL, 0LL, 0, 0);
    v13 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxUpdateDripsConstraintContext, 0LL, 0LL, v12);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxUpdateDripsConstraintContext, 0LL);
    v15 = v13;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(
        &PopFxUpdateDripsConstraintContext,
        v13,
        (struct _KTHREAD *)&PopFxUpdateDripsConstraintContext);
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
    if ( !--dword_140F138BC )
    {
      KeSetEvent(&stru_140F138C0, 0, 0);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxUpdateDripsConstraintContext);
}
