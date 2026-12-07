/*
 * XREFs of StorPortUnitDirectedPowerDownCompletion
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pquuuq_EtwWriteTransfer
 *     RaidUnitCancelWaitWakeIrp
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitDisablePendingTimer
 */

void __fastcall StorPortUnitDirectedPowerDownCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // edi
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Status = IoStatus->Status;
  if ( RaidUnitCheckAndAcquirePoFx(Context) )
  {
    if ( Status >= 0 )
    {
      RaidUnitDisablePendingTimer(Context);
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Context + 48), &LockHandle);
      RaidUnitCancelWaitWakeIrp(Context);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 1864));
  }
  *(_BYTE *)(Context + 505) &= ~1u;
  v7 = *(_QWORD *)(Context + 1872);
  *(_QWORD *)(Context + 2216) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v8 = *(_DWORD *)(v7 + 32);
  if ( (*(_BYTE *)(*(_QWORD *)(Context + 24) + 108LL) & 1) != 0 )
  {
    *(_DWORD *)(v7 + 32) = v8 | 0x80;
    if ( !*(_QWORD *)(Context + 2208) )
    {
      *(_QWORD *)(Context + 2208) = *(_QWORD *)(Context + 2216);
    }
  }
  else
  {
    *(_DWORD *)(v7 + 32) = v8 & 0xFFFFFF7F;
  }
  PoFxCompleteDirectedPowerDown(**(POHANDLE **)(Context + 1872));
  if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
  {
    McTemplateK0pquuuq_EtwWriteTransfer(
      *(_QWORD *)(Context + 24),
      &EventUnitDirectedPowerDownStop,
      v9,
      **(_QWORD **)(Context + 1872),
      *(_DWORD *)(*(_QWORD *)(Context + 24) + 56LL),
      *(_BYTE *)(Context + 104),
      *(_BYTE *)(Context + 105),
      *(_BYTE *)(Context + 106),
      1);
  }
  *(_BYTE *)(Context + 507) |= 2u;
}
