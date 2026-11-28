/*
 * XREFs of DispatchPdoSetPower_SetParentD0Completion @ 0x140008520
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     CompleteFunctionIdleIrp @ 0x140008164 (CompleteFunctionIdleIrp.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x14000A070 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 */

void __fastcall DispatchPdoSetPower_SetParentD0Completion(_QWORD *PeekContext, _IRP *Tag, int a3)
{
  __int64 v3; // rsi
  _IRP *v4; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  _DEVICE_OBJECT *v7; // rcx

  v3 = PeekContext[29];
  v4 = Tag;
  CurrentStackLocation = Tag->Tail.Overlay.CurrentStackLocation;
  if ( a3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(Tag) = 4;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(v3 + 1368),
      (_DWORD)Tag,
      3,
      62,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      PeekContext[28],
      (char)v4);
  }
  v7 = (_DEVICE_OBJECT *)PeekContext[28];
  *((_DWORD *)PeekContext + 4) = 1;
  PoSetPowerState(v7, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
  CompleteFunctionIdleIrp((char *)PeekContext, 0);
  if ( *(_BYTE *)(v3 + 1362) )
  {
    LockSendSetFeatureControlRequestForFunctionSuspend(v3, PeekContext, v4, 2LL);
  }
  else
  {
    PoStartNextPowerIrp(v4);
    v4->IoStatus.Status = 0;
    IofCompleteRequest(v4, 0);
    UsbcReleaseRemoveLock(v3, (__int64)v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), v4, 0x20u);
  }
}
