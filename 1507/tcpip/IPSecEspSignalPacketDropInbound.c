/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C0173A98
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C0200C6C (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0200F18 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C01CA980 )
    __debugbreak();
}
