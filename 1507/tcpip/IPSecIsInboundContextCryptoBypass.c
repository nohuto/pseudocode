/*
 * XREFs of IPSecIsInboundContextCryptoBypass @ 0x1C0203F44
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C000E410 (IppPacketizeDatagrams.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C0173AA4 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C0173CC0 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextCryptoBypass(_DWORD *a1)
{
  return *a1 & 0x200;
}
