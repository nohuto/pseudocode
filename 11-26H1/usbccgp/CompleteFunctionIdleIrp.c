/*
 * XREFs of CompleteFunctionIdleIrp @ 0x140008164
 * Callers:
 *     DispatchPdoSetPower @ 0x140007274 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x140008520 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     DispatchPdoIdleNotificationRequest @ 0x140008654 (DispatchPdoIdleNotificationRequest.c)
 *     ProcessWakeNotificationWorker @ 0x14000DBA0 (ProcessWakeNotificationWorker.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x14000E834 (NotifyPdosOfSurprisePowerOn.c)
 *     PdoRemoveDevice @ 0x14002C5D4 (PdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 */

void __fastcall CompleteFunctionIdleIrp(char *PeekContext, int a2)
{
  __int64 v2; // rsi
  PIRP v4; // rax
  int v5; // edx
  _IRP *v6; // rbx

  v2 = *((_QWORD *)PeekContext + 29);
  v4 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 120), PeekContext);
  v6 = v4;
  if ( v4 )
  {
    v4->IoStatus.Status = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v2 + 1368),
        v5,
        7,
        33,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        (char)v4,
        a2);
    }
    IofCompleteRequest(v6, 0);
    UsbcReleaseRemoveLock(v2, (__int64)v6);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v6, 0x20u);
  }
}
