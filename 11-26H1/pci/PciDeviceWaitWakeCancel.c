/*
 * XREFs of PciDeviceWaitWakeCancel @ 0x14000AAB0
 * Callers:
 *     <none>
 * Callees:
 *     PciDisablePme @ 0x14000ABFC (PciDisablePme.c)
 *     PciDeviceSupportsNativeExpressPme @ 0x14000AD18 (PciDeviceSupportsNativeExpressPme.c)
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     ExpressUpdateWakeControl @ 0x14000B4D0 (ExpressUpdateWakeControl.c)
 *     PciBus_DisarmForWake @ 0x14000B60C (PciBus_DisarmForWake.c)
 *     PciStallBetweenPmcsrWrites @ 0x14000B92C (PciStallBetweenPmcsrWrites.c)
 *     WPP_RECORDER_SF_Dqq @ 0x14000C0C8 (WPP_RECORDER_SF_Dqq.c)
 */

void __fastcall PciDeviceWaitWakeCancel(__int64 a1, _IRP *a2, int a3, int a4)
{
  __int64 v4; // rdi
  KIRQL v6; // al

  v4 = *(_QWORD *)(a1 + 64);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_Dqq(*(_QWORD *)(*(_QWORD *)(v4 + 144) + 1248LL), (_DWORD)a2, a3, a4);
  }
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1696));
  *(_QWORD *)(v4 + 1408) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1696), v6);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 1416), 3, 2) == 2 )
  {
    PciBus_PowerReference(*(_QWORD *)(v4 + 144), 7LL);
    PciDisablePme(v4);
    if ( _bittest64((const signed __int64 *)(v4 + 1744), 0x33u) )
      PciStallBetweenPmcsrWrites(v4);
    _InterlockedExchange((volatile __int32 *)(v4 + 1416), 0);
    if ( (unsigned __int8)PciDeviceSupportsNativeExpressPme(v4) )
      ExpressUpdateWakeControl(v4, 0LL);
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 144) + 176LL) )
      PciBus_DisarmForWake();
    PciBus_PowerDereference(*(_QWORD *)(v4 + 144), 7LL);
    a2->IoStatus.Status = -1073741536;
    IofCompleteRequest(a2, 0);
  }
}
