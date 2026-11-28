/*
 * XREFs of IPSecGetIPVersionFromSadbSa @ 0x140282048
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1400D7254 (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPVersionFromSadbSa(__int64 a1)
{
  return *(unsigned int *)(a1 + 120);
}
