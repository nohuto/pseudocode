/*
 * XREFs of VidSchiSendToExecutionQueueWithWait
 * Callers:
 *     VidSchiSubmitPagingCommand
 *     VidSchiSubmitPreemptionCommand
 *     VidSchiSubmitRenderCommand
 *     VidSchiSubmitRenderVirtualCommand
 *     VidSchiSwitchNodeFromContext
 * Callees:
 *     VidSchiSendToExecutionQueue
 */

void __fastcall VidSchiSendToExecutionQueueWithWait(__int64 a1, char a2)
{
  _KEVENT *v4; // rcx

  v4 = *(_KEVENT **)(*(_QWORD *)(a1 + 48) + 96LL);
  *(_QWORD *)(a1 + 80) = SharedUserData.TickCountQuad;
  *(_DWORD *)(a1 + 72) = 8;
  v4[11].Header.WaitListHead.Blink = (_LIST_ENTRY *)SharedUserData.TickCountQuad;
  KeResetEvent(v4 + 10);
  VidSchiSendToExecutionQueue(a1, a2);
}
