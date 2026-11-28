/*
 * XREFs of HidpFdoSendIdleIrp @ 0x180017B14
 * Callers:
 *     HIDSM_WaitingForIdleCallback @ 0x180017AF0 (HIDSM_WaitingForIdleCallback.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     HIDSM_AddHidsmEvent @ 0x180011484 (HIDSM_AddHidsmEvent.c)
 */

void __fastcall HidpFdoSendIdleIrp(__int64 a1)
{
  int v2; // edx
  struct _IO_WORKITEM *WorkItem; // rdi
  int v4; // r8d

  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  if ( WorkItem )
  {
    IoReuseIrp(*(PIRP *)(a1 + 432), -1073741637);
    IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)HidpFdoSendIdleIrpWorker, DelayedWorkQueue, WorkItem);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      LOBYTE(v2) = 0;
    }
    else
    {
      v2 = 1;
    }
    if ( (_BYTE)v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        v2,
        v4,
        *(_QWORD *)(a1 + 672),
        2,
        9,
        12,
        (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
        *(_QWORD *)a1);
    }
    HIDSM_AddHidsmEvent(a1);
  }
}
