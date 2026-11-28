/*
 * XREFs of USBPORT_DM_TimerDpc @ 0x180013F30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_Signal @ 0x180001628 (USBPORT_Xdpc_Signal.c)
 *     USBPORT_ProcessNeoStateChangeList @ 0x1800118D0 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_Core_TimeoutAllTransfers @ 0x180013B30 (USBPORT_Core_TimeoutAllTransfers.c)
 *     MPf_CheckController @ 0x180013FD4 (MPf_CheckController.c)
 *     MPf_PollController @ 0x180014068 (MPf_PollController.c)
 */

void __fastcall USBPORT_DM_TimerDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _DWORD *v4; // rbx

  v4 = (_DWORD *)DeferredContext[8];
  if ( *v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, DeferredContext[8], 0x4F444648uLL, 0LL);
  USBPORT_ProcessNeoStateChangeList((__int64)DeferredContext);
  if ( (v4[333] & 1) == 0 )
  {
    MPf_CheckController(v4);
    if ( (v4[332] & 0x12) == 2 )
      MPf_PollController(v4);
    if ( (v4[330] & 0x40000) != 0 )
      USBPORT_Xdpc_Signal((__int64)DeferredContext, (__int64)(v4 + 864));
    USBPORT_Core_TimeoutAllTransfers((__int64)DeferredContext);
  }
}
