/*
 * XREFs of StorPortAdapterPoFxD0Completion
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 *     RaidAdapterCancelWaitWakeIrp
 *     RaidAdapterPoFxIdleComponent
 */

void __fastcall StorPortAdapterPoFxD0Completion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context)
{
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+28h] [rbp-10h]

  *(_BYTE *)(Context + 107) &= ~2u;
  v4 = *(_QWORD *)(Context + 5024);
  if ( (*(_DWORD *)(v4 + 20) & 0x80u) != 0 && (*(_DWORD *)(*(_QWORD *)(v4 + 8) + 12LL) & 0x800) != 0 )
  {
    if ( v4 && _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 24), 0, 1) )
    {
      RaidAdapterPoFxIdleComponent(Context, 0, 0);
    }
    RaidAdapterCancelWaitWakeIrp(Context);
  }
  PoFxReportDevicePoweredOn(**(POHANDLE **)(Context + 5024));
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      v9 = 1;
      v8 = *(_DWORD *)(Context + 56);
      McTemplateK0pqq_EtwWriteTransfer(v6, &EventAdapterPowerRequiredStop, v7, **(_QWORD **)(Context + 5024), v8, v9);
    }
  }
}
