/*
 * XREFs of ZwReplyWaitReceivePortEx
 * Callers:
 *     DifZwReplyWaitReceivePortExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReplyWaitReceivePortEx(
        HANDLE PortHandle,
        PVOID *PortContext,
        PPORT_MESSAGE ReplyMessage,
        PPORT_MESSAGE ReceiveMessage,
        PLARGE_INTEGER Timeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
