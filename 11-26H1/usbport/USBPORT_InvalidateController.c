/*
 * XREFs of USBPORT_InvalidateController @ 0x18000AA60
 * Callers:
 *     USBPORTSVC_InvalidateController @ 0x18000AA20 (USBPORTSVC_InvalidateController.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x180037B10 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORTRTPM_IndicatingCriticalPowerFailure @ 0x180044DA0 (USBPORTRTPM_IndicatingCriticalPowerFailure.c)
 * Callees:
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18000913C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_SimulateInterrupt @ 0x18000ABC8 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_Core_AllocIoRequest @ 0x18000AC80 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_QueueWorkItem @ 0x180024970 (USBPORT_QueueWorkItem.c)
 *     USBPORT_SignalInterrupt @ 0x180042AB8 (USBPORT_SignalInterrupt.c)
 */

char __fastcall USBPORT_InvalidateController(_QWORD *Object, int a2)
{
  ULONG_PTR v2; // rsi
  __int64 Context; // rax
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  WORK_QUEUE_TYPE v9; // ebx
  _QWORD *v10; // rcx
  void *v11; // rbx
  struct _KDPC *v12; // rcx

  v2 = Object[8];
  LOBYTE(Context) = USBPORT_AssertSig(v2);
  if ( !a2 )
  {
    LOBYTE(Context) = USBPORT_AssertSig(Object[8]);
    return Context;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    Context = USBPORT_Core_AllocIoRequest(Object, 0LL, 559052648LL);
    v11 = (void *)Context;
    if ( !Context )
      return Context;
    v12 = (struct _KDPC *)(v2 + 4952);
    goto LABEL_19;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    LODWORD(Context) = *(_DWORD *)(v2 + 1328);
    if ( (Context & 0x10) != 0 )
      return Context;
    *(_DWORD *)(v2 + 1328) = Context | 0x10;
    Context = USBPORT_Core_AllocIoRequest(Object, 0LL, 1886549331LL);
    v11 = (void *)Context;
    if ( !Context )
      return Context;
    v12 = (struct _KDPC *)(v2 + 5032);
LABEL_19:
    LOBYTE(Context) = KeInsertQueueDpc(v12, v11, 0LL);
    if ( (_BYTE)Context )
      return Context;
    v10 = v11;
    goto LABEL_21;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    LOBYTE(Context) = USBPORT_SimulateInterrupt(Object);
    return Context;
  }
  v9 = v8 - 1;
  if ( v9 == CriticalWorkQueue )
  {
    LOBYTE(Context) = USBPORT_SignalInterrupt(Object);
    return Context;
  }
  if ( v9 == DelayedWorkQueue )
  {
    Context = USBPORT_Core_AllocIoRequest(Object, 0LL, 559052648LL);
    if ( Context )
    {
      if ( !_InterlockedExchange((volatile __int32 *)(v2 + 5016), 1) )
      {
        LOBYTE(Context) = USBPORT_QueueWorkItem(
                            Object,
                            *(PIO_WORKITEM *)(v2 + 5024),
                            USBPORT_HcResetWI,
                            v9,
                            (PVOID)Context,
                            1);
        return Context;
      }
      v10 = (_QWORD *)Context;
LABEL_21:
      LOBYTE(Context) = USBPORT_Core_UnlinkAndFreeIoRequest(v10);
    }
  }
  return Context;
}
