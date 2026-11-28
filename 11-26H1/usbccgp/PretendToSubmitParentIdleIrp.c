/*
 * XREFs of PretendToSubmitParentIdleIrp @ 0x140004F3C
 * Callers:
 *     CheckParentIdleWorker @ 0x140005AB0 (CheckParentIdleWorker.c)
 * Callees:
 *     SetCompletionRoutine @ 0x140004A0C (SetCompletionRoutine.c)
 *     AllocateWorker @ 0x14000521C (AllocateWorker.c)
 *     UsbcAcquireRemoveLock @ 0x140005540 (UsbcAcquireRemoveLock.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall PretendToSubmitParentIdleIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // edx
  int Worker; // esi
  int v7; // edx
  int v8; // edx

  IoReuseIrp(a2, 0);
  *(_QWORD *)(a1 + 680) = a1;
  *(_QWORD *)(a1 + 672) = ParentIdleNotificationCallback;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (_NAMED_PIPE_CREATE_PARAMETERS *)(a1 + 672);
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228263;
  CurrentStackLocation[-1].Parameters.Create.Options = 16;
  Worker = UsbcAcquireRemoveLock(a1, 1883853651LL, a2);
  if ( Worker < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v5, 7, 16, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids);
    }
  }
  else
  {
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1368),
      *(_DEVICE_OBJECT **)(a1 + 32),
      a2,
      (IO_COMPLETION_ROUTINE *)&ParentIdleNotificationRequestComplete,
      (PVOID)a1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1368),
        v7,
        7,
        17,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        (char)a2);
    }
    Worker = AllocateWorker(a1, InvokeParentIdleCallbackWorker, a2);
    if ( Worker < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v8, 7, 18, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids);
      }
      UsbcReleaseRemoveLock(a1, a2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
    }
    else
    {
      return 259;
    }
  }
  return (unsigned int)Worker;
}
