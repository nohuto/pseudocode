/*
 * XREFs of CancelRemoteWakeNotificationIrp @ 0x14000A5D8
 * Callers:
 *     CompleteAllPdoWaitWakeIrps @ 0x14000564C (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchPdoSetPower @ 0x140007274 (DispatchPdoSetPower.c)
 *     WaitWakeCancelComplete @ 0x140009820 (WaitWakeCancelComplete.c)
 *     CompletePdoWaitWakeIrp @ 0x14000DDA8 (CompletePdoWaitWakeIrp.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000CA38 (WPP_RECORDER_SF_qqd.c)
 */

void __fastcall CancelRemoteWakeNotificationIrp(_QWORD *a1, _IRP *a2)
{
  __int64 v2; // rbx
  KIRQL v5; // al
  int v6; // edx

  v2 = a1[48];
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( *(_BYTE *)(v2 + 56) )
  {
    *(_QWORD *)(v2 + 48) = a2;
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        a1[49],
        4u,
        3u,
        0x49u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        a1[28],
        *(_QWORD *)(v2 + 40));
    IoCancelIrp(*(PIRP *)(v2 + 40));
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_qqd(
        a1[49],
        v6,
        3,
        74,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        (char)a2,
        a1[28],
        a2->IoStatus.Status);
    }
    IofCompleteRequest(a2, 0);
    UsbcReleaseRemoveLock(a1[29], (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1[29] + 200LL), a2, 0x20u);
  }
}
