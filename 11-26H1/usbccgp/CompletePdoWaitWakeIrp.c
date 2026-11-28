/*
 * XREFs of CompletePdoWaitWakeIrp @ 0x14000DDA8
 * Callers:
 *     DispatchPdoSetPower @ 0x140007274 (DispatchPdoSetPower.c)
 *     ProcessWakeNotificationWorker @ 0x14000DBA0 (ProcessWakeNotificationWorker.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x14000E834 (NotifyPdosOfSurprisePowerOn.c)
 *     PdoRemoveDevice @ 0x14002C5D4 (PdoRemoveDevice.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     CheckParentWaitWake @ 0x140009264 (CheckParentWaitWake.c)
 *     CancelRemoteWakeNotificationIrp @ 0x14000A5D8 (CancelRemoteWakeNotificationIrp.c)
 *     WPP_RECORDER_SF_qqqd @ 0x140014E8C (WPP_RECORDER_SF_qqqd.c)
 */

void __fastcall CompletePdoWaitWakeIrp(char *PeekContext, int a2)
{
  __int64 v2; // rsi
  PIRP v5; // rax
  int v6; // edx
  int v7; // r8d
  _IRP *v8; // rbx

  v2 = *((_QWORD *)PeekContext + 29);
  v5 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
  v8 = v5;
  if ( v5 )
  {
    v5->IoStatus.Status = a2;
    if ( *(_BYTE *)(v2 + 1362) )
    {
      CancelRemoteWakeNotificationIrp(PeekContext, v5);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qqqd(*(_QWORD *)(v2 + 1368), v6, v7, 21);
      IofCompleteRequest(v8, 0);
      UsbcReleaseRemoveLock(v2, (__int64)v8);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v8, 0x20u);
    }
    CheckParentWaitWake(*((char **)PeekContext + 29));
  }
}
