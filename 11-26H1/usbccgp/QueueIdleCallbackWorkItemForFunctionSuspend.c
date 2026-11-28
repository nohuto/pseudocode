/*
 * XREFs of QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1400088B8
 * Callers:
 *     DispatchPdoIdleNotificationRequest @ 0x140008654 (DispatchPdoIdleNotificationRequest.c)
 * Callees:
 *     UsbcAcquireRemoveLock @ 0x140005540 (UsbcAcquireRemoveLock.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall QueueIdleCallbackWorkItemForFunctionSuspend(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // edx
  int v7; // ebx
  __int64 v8; // rax

  v7 = UsbcAcquireRemoveLock(a2, 1802661719, PdoInvokeIdleCallbackWorker);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a2 + 1368), v6, 8, 67, (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids);
    }
    return (unsigned int)v7;
  }
  else
  {
    v8 = a3[23];
    a3[15] = a1;
    *(_BYTE *)(v8 + 3) |= 1u;
    IoQueueWorkItem(*(PIO_WORKITEM *)(*(_QWORD *)(a1 + 384) + 8LL), PdoInvokeIdleCallbackWorker, DelayedWorkQueue, a3);
    return 259LL;
  }
}
