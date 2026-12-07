/*
 * XREFs of IPSecGetTransportFilterIdFromOutboundContext
 * Callers:
 *     IpSecGetSessionInformation
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecProcessAsyncPendComplete
 * Callees:
 *     IPSecIsOutboundContextTransport
 */

__int64 __fastcall IPSecGetTransportFilterIdFromOutboundContext(_DWORD *a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // rcx

  if ( !(unsigned int)IPSecIsOutboundContextTransport(a1) )
  {
    return 0LL;
  }
  *v1 = *(_QWORD *)(v2 + 72);
  return 1LL;
}
