/*
 * XREFs of IPSecIsOutboundContextConnectionFailureIndication @ 0x1C0203F4C
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C016F700 (IPSecInitiateTransportKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextConnectionFailureIndication(_DWORD *a1)
{
  return *a1 & 0x100;
}
