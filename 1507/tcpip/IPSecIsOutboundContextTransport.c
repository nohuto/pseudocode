/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C0203F6C
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C0174908 (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
