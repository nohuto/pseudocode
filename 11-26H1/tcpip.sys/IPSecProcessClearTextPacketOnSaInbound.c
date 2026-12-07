/*
 * XREFs of IPSecProcessClearTextPacketOnSaInbound
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter
 * Callees:
 *     IPSecUpdateLifeTimeSa
 */

__int64 __fastcall IPSecProcessClearTextPacketOnSaInbound(__int64 a1)
{
  return IPSecUpdateLifeTimeSa(0LL, a1);
}
