/*
 * XREFs of NdisGetCurrentThreadCompartmentId
 * Callers:
 *     FlIfProviderQueryObject
 *     IppValidateSetAllGlobalParameters
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SetEchoRequestCreate
 *     TcpGetTcbConnectionParameters
 *     TcpSetConnectionObject
 * Callees:
 *     <none>
 */

__int64 NdisGetCurrentThreadCompartmentId()
{
  return NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
}
