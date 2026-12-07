/*
 * XREFs of ZwAlpcSendWaitReceivePort
 * Callers:
 *     CmFcpSendFeatureUsageReportAlpcMessage
 *     DbgkpSendErrorMessage
 *     DifZwAlpcSendWaitReceivePortWrapper
 *     IopSendMessageToTrackService
 *     PopMonitorProcessLoop
 *     PopUmpoProcessMessages
 *     PopUmpoSendPowerMessage
 *     SepRmCommandServerThread
 *     SepRmDispatchDataToLsa
 *     SshpAlpcMessageCallback
 *     SshpAlpcProcessAlpcMessage
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcSendWaitReceivePort(
        HANDLE PortHandle,
        ULONG Flags,
        PPORT_MESSAGE SendMessageW,
        PALPC_MESSAGE_ATTRIBUTES SendMessageAttributes,
        PPORT_MESSAGE ReceiveMessage,
        PSIZE_T BufferLength,
        PALPC_MESSAGE_ATTRIBUTES ReceiveMessageAttributes,
        PLARGE_INTEGER Timeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
