/*
 * XREFs of SubmitParentIdleIrp @ 0x14000FC80
 * Callers:
 *     CheckParentIdleWorker @ 0x140005AB0 (CheckParentIdleWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     SetCompletionRoutine @ 0x140004A0C (SetCompletionRoutine.c)
 *     UsbcAcquireRemoveLock @ 0x140005540 (UsbcAcquireRemoveLock.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall SubmitParentIdleIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // edx
  int v6; // r14d
  int v7; // edx
  char v8; // al
  int v9; // edx

  IoReuseIrp(a2, 0);
  *(_QWORD *)(a1 + 680) = a1;
  *(_QWORD *)(a1 + 672) = ParentIdleNotificationCallback;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (_NAMED_PIPE_CREATE_PARAMETERS *)(a1 + 672);
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228263;
  CurrentStackLocation[-1].Parameters.Create.Options = 16;
  v6 = UsbcAcquireRemoveLock(a1, 1883853651, a2);
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v5, 7, 13, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids);
    }
  }
  else
  {
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1368),
      *(_DEVICE_OBJECT **)(a1 + 32),
      a2,
      (IO_COMPLETION_ROUTINE *)ParentIdleNotificationRequestComplete,
      (PVOID)a1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1368),
        v7,
        7,
        14,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        (char)a2);
    }
    v8 = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 1368),
        v9,
        7,
        15,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        (char)a2,
        v8);
    }
  }
  return (unsigned int)v6;
}
