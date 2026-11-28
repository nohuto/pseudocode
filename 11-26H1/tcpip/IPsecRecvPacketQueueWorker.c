/*
 * XREFs of IPsecRecvPacketQueueWorker @ 0x14019A470
 * Callers:
 *     <none>
 * Callees:
 *     IPSecRecvPacketBatched @ 0x1401998E0 (IPSecRecvPacketBatched.c)
 */

void __fastcall IPsecRecvPacketQueueWorker(__int64 a1, void *a2)
{
  IPSecRecvPacketBatched(a2);
}
