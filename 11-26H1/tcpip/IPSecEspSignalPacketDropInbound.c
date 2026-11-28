/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x140156B28
 * Callers:
 *     IpSecEspDecryptCompleteInbound @ 0x140276DC0 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspAuthInbound @ 0x140280028 (IpSecEspAuthInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_140231504 )
    __debugbreak();
}
