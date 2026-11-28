/*
 * XREFs of DispatchPdoIdleNotificationRequest @ 0x140008654
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1400033F0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1400041D0 (UsbcCompleteIrp.c)
 *     CompleteFunctionIdleIrp @ 0x140008164 (CompleteFunctionIdleIrp.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1400088B8 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     ResumeIdleTimer @ 0x140008980 (ResumeIdleTimer.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000CA38 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qqD @ 0x14001023C (WPP_RECORDER_SF_qqD_ea_14001023C.c)
 */

__int64 __fastcall DispatchPdoIdleNotificationRequest(char *PeekContext, PIRP Irp, int a3, int a4)
{
  __int64 v4; // rbp
  _QWORD *v7; // r15
  _QWORD *v8; // r14
  void *v9; // rdx
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rcx
  KIRQL v11; // dl
  unsigned int v12; // ebx
  int v14; // edx
  int v15; // eax
  int v16; // [rsp+20h] [rbp-48h]

  v4 = *((_QWORD *)PeekContext + 29);
  v7 = PeekContext + 224;
  v8 = (_QWORD *)(v4 + 1368);
  v9 = &WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_qq(
      *v8,
      (_DWORD)v9,
      7,
      23,
      (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
      *v7,
      (char)Irp);
    v9 = &WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids;
  }
  Parameters = Irp->Tail.Overlay.CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !Parameters )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_q(*v8, (_DWORD)v9, 7, 24, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids, (char)Irp);
    }
    goto LABEL_13;
  }
  if ( !*(_QWORD *)&Parameters->NamedPipeType )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qq(
        *v8,
        (_DWORD)v9,
        7,
        25,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        *v7,
        (char)Irp);
    }
LABEL_13:
    v12 = -1073741224;
    goto LABEL_21;
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 696));
  if ( *((char **)PeekContext + 23) != PeekContext + 184 || PeekContext[118] )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v11);
    v12 = -2147483631;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_15:
      UsbcCompleteIrp(v4, v12, Irp);
      return v12;
    }
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_qqd(*v8, v14, 7, 26, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids, *v7, (char)Irp, 17);
LABEL_21:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqD(
        *(_QWORD *)(v4 + 1368),
        (_DWORD)v9,
        a3,
        a4,
        v16,
        *((_QWORD *)PeekContext + 28),
        (char)Irp,
        v12);
    goto LABEL_15;
  }
  PeekContext[118] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v11);
  if ( *(_BYTE *)(v4 + 1362) )
  {
    v12 = QueueIdleCallbackWorkItemForFunctionSuspend(PeekContext, v4, Irp);
  }
  else
  {
    IoCsqInsertIrp((PIO_CSQ)(PeekContext + 120), Irp, 0LL);
    v12 = 259;
    v15 = ResumeIdleTimer(v4);
    if ( v15 >= 0 )
      return v12;
    CompleteFunctionIdleIrp(PeekContext, v15);
  }
  if ( v12 != 259 )
    goto LABEL_21;
  return v12;
}
