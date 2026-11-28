/*
 * XREFs of NdisGetCurrentThreadCompartmentId @ 0x14002958C
 * Callers:
 *     Ipv4SetEchoRequestCreate @ 0x140028810 (Ipv4SetEchoRequestCreate.c)
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     TcpGetTcbConnectionParameters @ 0x14016087C (TcpGetTcbConnectionParameters.c)
 *     IppValidateSetAllGlobalParameters @ 0x1401886EC (IppValidateSetAllGlobalParameters.c)
 *     FlIfProviderQueryObject @ 0x1401ADBB0 (FlIfProviderQueryObject.c)
 * Callees:
 *     <none>
 */

__int64 NdisGetCurrentThreadCompartmentId()
{
  return NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
}
