/*
 * XREFs of PciDevice_RetireD0Irp @ 0x1C0010A68
 * Callers:
 *     PciBus_RetireChildPowerIrps @ 0x1C000E62C (PciBus_RetireChildPowerIrps.c)
 *     PciDevice_SetPower @ 0x1C0010AF0 (PciDevice_SetPower.c)
 * Callees:
 *     PciBus_WaitTimeForBusSettle @ 0x1C000EEE0 (PciBus_WaitTimeForBusSettle.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0011BF8 (WPP_RECORDER_SF_Dq.c)
 */

void __fastcall PciDevice_RetireD0Irp(unsigned __int16 *DeferredContext, __int64 a2, int a3)
{
  unsigned __int64 v4; // rax

  WPP_RECORDER_SF_Dq(*(_QWORD *)(*((_QWORD *)DeferredContext + 10) + 720LL), 4, a3, 14);
  v4 = PciBus_WaitTimeForBusSettle(*((_QWORD *)DeferredContext + 10), DeferredContext[664]);
  *((_DWORD *)DeferredContext + 259) = 0;
  if ( v4 )
    KeSetTimer((PKTIMER)(DeferredContext + 524), (LARGE_INTEGER)-(__int64)v4, (PKDPC)(DeferredContext + 556));
  else
    PciPowerUpDeviceTimerDpc((struct _KDPC *)(DeferredContext + 556), DeferredContext, 0LL, 0LL);
}
