/*
 * XREFs of IPSecUninitializePacketQueue @ 0x14019BB6C
 * Callers:
 *     IPSecDestroySa @ 0x140276BC4 (IPSecDestroySa.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1401721E4 (LwUninitializeQueue.c)
 */

void __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
