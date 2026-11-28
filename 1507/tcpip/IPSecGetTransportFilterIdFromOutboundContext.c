/*
 * XREFs of IPSecGetTransportFilterIdFromOutboundContext @ 0x1C0174908
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01F6448 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C01F6870 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C01F82E8 (IpSecGetSessionInformation.c)
 * Callees:
 *     IPSecIsOutboundContextTransport @ 0x1C0203F6C (IPSecIsOutboundContextTransport.c)
 */

__int64 IPSecGetTransportFilterIdFromOutboundContext()
{
  _QWORD *v0; // rdx
  __int64 v1; // rcx

  if ( !(unsigned int)IPSecIsOutboundContextTransport() )
    return 0LL;
  *v0 = *(_QWORD *)(v1 + 72);
  return 1LL;
}
