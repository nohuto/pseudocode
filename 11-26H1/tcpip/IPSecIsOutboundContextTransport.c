/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x140282018
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x14011A980 (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
