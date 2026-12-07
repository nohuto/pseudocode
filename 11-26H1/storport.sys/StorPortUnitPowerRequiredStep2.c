/*
 * XREFs of StorPortUnitPowerRequiredStep2
 * Callers:
 *     StorPortUnitPowerRequiredStep1
 * Callees:
 *     McTemplateK0pquuuq_EtwWriteTransfer
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidUnitCheckAndAcquirePoFx
 */

void __fastcall StorPortUnitPowerRequiredStep2(__int64 Context)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rcx
  PVOID Contexta; // [rsp+20h] [rbp-58h]
  PIRP *Irp; // [rsp+28h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Context + 48), &LockHandle);
  v2 = *(_QWORD *)(Context + 1872);
  if ( (*(_DWORD *)(v2 + 32) & 4) != 0 && (*(_DWORD *)(*(_QWORD *)(v2 + 8) + 12LL) & 1) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(_QWORD *)(*(_QWORD *)(Context + 24) + 5024LL)
      && !_InterlockedCompareExchange((volatile signed __int32 *)(Context + 3616), 1, 0) )
    {
      RaidAdapterPoFxActivateComponent(*(_QWORD *)(Context + 24), 0, 0);
    }
  }
  else if ( *(_DWORD *)(Context + 548) != 1 || (*(_BYTE *)(Context + 505) & 1) != 0 )
  {
    if ( PoRequestPowerIrp(
           *(PDEVICE_OBJECT *)(Context + 8),
           2u,
           (POWER_STATE)1,
           RaidUnitDeviceStackPowerUpCompletion,
           (PVOID)Context,
           0LL) == STATUS_PENDING )
    {
      *(_BYTE *)(Context + 504) |= 0x80u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedExchange((volatile __int32 *)(Context + 1888), 0);
      return;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(Context + 1872) + 36LL), 0, 1) )
    {
      v3 = *(_QWORD *)(Context + 24);
      if ( RaidUnitCheckAndAcquirePoFx(Context) )
      {
        PoFxIdleComponent(**(POHANDLE **)(Context + 1872), 0, 0);
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 1864));
      }
      if ( *(_QWORD *)(v3 + 5024) )
      {
        RaidAdapterPoFxIdleComponent(v3, 0, 0);
      }
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  PoFxReportDevicePoweredOn(**(POHANDLE **)(Context + 1872));
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      v5 = *(_QWORD *)(Context + 24);
      LOBYTE(Irp) = *(_BYTE *)(Context + 104);
      LODWORD(Contexta) = *(_DWORD *)(v5 + 56);
      McTemplateK0pquuuq_EtwWriteTransfer(
        v5,
        &EventUnitPowerRequiredStop,
        v4,
        **(_QWORD **)(Context + 1872),
        Contexta,
        Irp,
        *(_BYTE *)(Context + 105),
        *(_BYTE *)(Context + 106),
        0);
    }
  }
}
