/*
 * XREFs of IPSecIsInboundContextCryptoBypass
 * Callers:
 *     IppPacketizeDatagrams
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspDecryptInbound
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextCryptoBypass(_DWORD *a1)
{
  return *a1 & 0x200;
}
