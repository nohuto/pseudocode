/*
 * XREFs of IPSecProcessClearTextPacketOnSaInbound @ 0x140269604
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027D41C (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     IPSecUpdateLifeTimeSa @ 0x140277644 (IPSecUpdateLifeTimeSa.c)
 */

__int64 __fastcall IPSecProcessClearTextPacketOnSaInbound(__int64 a1)
{
  return IPSecUpdateLifeTimeSa(0LL, a1);
}
