/*
 * XREFs of IPSecGetIPVersionFromSadbSa @ 0x1C01F2068
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C016F608 (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPVersionFromSadbSa(__int64 a1)
{
  return *(unsigned int *)(a1 + 120);
}
