/*
 * XREFs of ZwAlpcCancelMessage
 * Callers:
 *     DifZwAlpcCancelMessageWrapper
 *     PopUmpoProcessMessage
 *     SshpAlpcProcessAlpcMessage
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcCancelMessage(HANDLE PortHandle, ULONG Flags, PALPC_CONTEXT_ATTR MessageContext)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
