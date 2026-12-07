/*
 * XREFs of IPSecUninitializePacketQueue
 * Callers:
 *     IPSecDestroySa
 *     IPSecDoCommonPerPacketInitInboundProcessing
 * Callees:
 *     LwUninitializeQueue
 */

void __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
