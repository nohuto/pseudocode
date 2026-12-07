/*
 * XREFs of ZwReplyWaitReceivePort
 * Callers:
 *     DifZwReplyWaitReceivePortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReplyWaitReceivePort(
        HANDLE PortHandle,
        PVOID *PortContext,
        PPORT_MESSAGE ReplyMessage,
        PPORT_MESSAGE ReceiveMessage)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
