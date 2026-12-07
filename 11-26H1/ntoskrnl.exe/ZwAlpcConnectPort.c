/*
 * XREFs of ZwAlpcConnectPort
 * Callers:
 *     DbgkRegisterErrorPort
 *     DifZwAlpcConnectPortWrapper
 *     IopConnectLinkTrackingPort
 *     SepRmLsaConnectRequest
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcConnectPort(
        PHANDLE PortHandle,
        PCUNICODE_STRING PortName,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PALPC_PORT_ATTRIBUTES PortAttributes,
        ULONG Flags,
        PSID RequiredServerSid,
        PPORT_MESSAGE ConnectionMessage,
        PSIZE_T BufferLength,
        PALPC_MESSAGE_ATTRIBUTES OutMessageAttributes,
        PALPC_MESSAGE_ATTRIBUTES InMessageAttributes,
        PLARGE_INTEGER Timeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
