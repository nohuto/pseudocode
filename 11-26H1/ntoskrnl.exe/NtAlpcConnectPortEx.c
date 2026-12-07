/*
 * XREFs of NtAlpcConnectPortEx
 * Callers:
 *     DifNtAlpcConnectPortExWrapper
 * Callees:
 *     AlpcpConnectPort
 */

NTSTATUS NtAlpcConnectPortEx(
        PHANDLE PortHandle,
        POBJECT_ATTRIBUTES ConnectionPortObjectAttributes,
        POBJECT_ATTRIBUTES ClientPortObjectAttributes,
        PALPC_PORT_ATTRIBUTES PortAttributes,
        ULONG Flags,
        PSECURITY_DESCRIPTOR ServerSecurityRequirements,
        PPORT_MESSAGE ConnectionMessage,
        PSIZE_T BufferLength,
        PALPC_MESSAGE_ATTRIBUTES OutMessageAttributes,
        PALPC_MESSAGE_ATTRIBUTES InMessageAttributes,
        PLARGE_INTEGER Timeout)
{
  return AlpcpConnectPort(
           PortHandle,
           0LL,
           ConnectionPortObjectAttributes,
           ClientPortObjectAttributes,
           PortAttributes,
           Flags,
           ServerSecurityRequirements,
           0LL,
           (char *)ConnectionMessage,
           BufferLength,
           (unsigned int *)OutMessageAttributes,
           (unsigned int *)InMessageAttributes,
           Timeout);
}
