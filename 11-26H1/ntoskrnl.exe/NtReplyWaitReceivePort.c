/*
 * XREFs of NtReplyWaitReceivePort
 * Callers:
 *     DifNtReplyWaitReceivePortWrapper
 *     NtListenPort
 * Callees:
 *     KeLeaveCriticalRegion
 *     NtReplyWaitReceivePortEx
 */

NTSTATUS NtReplyWaitReceivePort(
        HANDLE PortHandle,
        PVOID *PortContext,
        PPORT_MESSAGE ReplyMessage,
        PPORT_MESSAGE ReceiveMessage)
{
  struct _KTHREAD *CurrentThread; // rax

  if ( !AlpcDisableLpcEmulation )
  {
    return NtReplyWaitReceivePortEx(PortHandle, PortContext, ReplyMessage, ReceiveMessage, 0LL);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeLeaveCriticalRegion();
  return STATUS_NOT_SUPPORTED;
}
