/*
 * XREFs of NtAlpcConnectPort
 * Callers:
 *     DifNtAlpcConnectPortWrapper
 * Callees:
 *     AlpcpConnectPort
 */

NTSTATUS NtAlpcConnectPort(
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
  return AlpcpConnectPort(
           PortHandle,
           (__int64)PortName,
           0LL,
           ObjectAttributes,
           PortAttributes,
           Flags,
           0LL,
           RequiredServerSid,
           (char *)ConnectionMessage,
           BufferLength,
           (unsigned int *)OutMessageAttributes,
           (unsigned int *)InMessageAttributes,
           Timeout);
}
