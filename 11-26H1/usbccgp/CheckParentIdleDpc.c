/*
 * XREFs of CheckParentIdleDpc @ 0x140005420
 * Callers:
 *     <none>
 * Callees:
 *     UsbcAcquireRemoveLock @ 0x140005540 (UsbcAcquireRemoveLock.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 */

void __fastcall CheckParentIdleDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  struct _KEVENT *v5; // rdi
  int v6; // edx
  int v7; // edx

  if ( !*((_DWORD *)DeferredContext + 246) )
  {
    v5 = (struct _KEVENT *)(DeferredContext + 768);
    KeClearEvent((PRKEVENT)DeferredContext + 32);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v6) = 5;
      WPP_RECORDER_SF_(
        *((_QWORD *)DeferredContext + 171),
        v6,
        7,
        11,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids);
    }
    if ( (int)UsbcAcquireRemoveLock(DeferredContext, 1802661719LL, CheckParentIdleWorker) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_(
          *((_QWORD *)DeferredContext + 171),
          v7,
          8,
          12,
          (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids);
      }
      KeSetEvent(v5, 0, 0);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)DeferredContext + 246, 1);
      IoQueueWorkItem(
        *((PIO_WORKITEM *)DeferredContext + 81),
        CheckParentIdleWorker,
        CriticalWorkQueue,
        DeferredContext);
    }
  }
}
