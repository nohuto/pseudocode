/*
 * XREFs of CompletionForSuspendControlRequest @ 0x14000EAA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     SetPdoIdle @ 0x140007710 (SetPdoIdle.c)
 *     ResumeIdleTimer @ 0x140008980 (ResumeIdleTimer.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall CompletionForSuspendControlRequest(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v5; // r14
  _IRP *v6; // r12
  _QWORD *v7; // rdi
  __int64 *v8; // rsi
  char v9; // bl
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  char v11; // al
  unsigned int EaLength; // ecx
  char v13; // di
  int Status; // [rsp+30h] [rbp-38h]
  PIRP Irp; // [rsp+78h] [rbp+10h]

  v3 = *(_QWORD *)(a3 + 384);
  v5 = *(_QWORD *)(a3 + 232);
  v6 = a2;
  *(_BYTE *)(v3 + 58) = 0;
  *(_DWORD *)(v3 + 88) = a2->IoStatus.Status;
  v7 = (_QWORD *)(a3 + 224);
  v8 = (__int64 *)(a3 + 392);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    Status = a2->IoStatus.Status;
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qD(*v8, (_DWORD)a2, 3, 83, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, *v7, Status);
  }
  v9 = 1;
  Irp = *(PIRP *)(v3 + 96);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v6->IoStatus.Status < 0 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        *v8,
        2u,
        3u,
        0x54u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *v7,
        *(_QWORD *)(v3 + 40));
    IoCancelIrp(*(PIRP *)(v3 + 40));
  }
  IoReuseIrp(v6, 0);
  UsbcReleaseRemoveLock(v5, (__int64)SendSetFeatureControlRequestForFunctionSuspend);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), SendSetFeatureControlRequestForFunctionSuspend, 0x20u);
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    v13 = 0;
LABEL_9:
    v9 = 0;
    goto LABEL_10;
  }
  v11 = SetPdoIdle(v5, a3, 2, 1u, 1);
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  v13 = v11;
  if ( EaLength != 2 && EaLength - 3 > 3 )
    goto LABEL_9;
LABEL_10:
  *(_QWORD *)(v3 + 96) = 0LL;
  KeSetEvent((PRKEVENT)(a3 + 432), 0, 0);
  PoStartNextPowerIrp(Irp);
  Irp->IoStatus.Status = 0;
  IofCompleteRequest(Irp, 0);
  UsbcReleaseRemoveLock(v5, (__int64)Irp);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), Irp, 0x20u);
  if ( v13 && !v9 )
    ResumeIdleTimer(v5);
  return 3221225494LL;
}
