/*
 * XREFs of ProcessWakeNotificationWorker @ 0x14000DBA0
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     SetPdoIdle @ 0x140007710 (SetPdoIdle.c)
 *     CompleteFunctionIdleIrp @ 0x140008164 (CompleteFunctionIdleIrp.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     CompletePdoWaitWakeIrp @ 0x14000DDA8 (CompletePdoWaitWakeIrp.c)
 */

void __fastcall ProcessWakeNotificationWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  KIRQL v5; // al
  _IRP *v6; // rbp
  KIRQL v7; // r14
  struct _IO_REMOVE_LOCK *v8; // rbx
  int v9; // edx
  char v10; // [rsp+28h] [rbp-30h]

  v2 = Context[29];
  v3 = Context;
  v4 = Context[48];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v10 = Context[28];
    LOBYTE(Context) = 5;
    WPP_RECORDER_SF_q(v3[49], (_DWORD)Context, 3, 75, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, v10);
  }
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
  v6 = *(_IRP **)(v4 + 48);
  v7 = v5;
  *(_BYTE *)(v4 + 56) = 0;
  if ( v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(v3[49], 4u, 3u, 0x4Cu, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, v3[28], v6);
    *(_QWORD *)(v4 + 48) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v7);
    IofCompleteRequest(v6, 0);
    UsbcReleaseRemoveLock(v2, (__int64)v6);
    v8 = (struct _IO_REMOVE_LOCK *)(v2 + 200);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v6, 0x20u);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_q(v3[49], v9, 3, 77, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, v3[28]);
    }
    CompletePdoWaitWakeIrp(v3);
    CompleteFunctionIdleIrp((char *)v3, 0);
    SetPdoIdle(v2, (__int64)v3, 2, 0, 1);
    v8 = (struct _IO_REMOVE_LOCK *)(v2 + 200);
  }
  UsbcReleaseRemoveLock(v2, (__int64)SendRemoteWakeNotificationIrp);
  IoReleaseRemoveLockEx(v8, SendRemoteWakeNotificationIrp, 0x20u);
}
