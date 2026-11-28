/*
 * XREFs of IPSecUninitializePacketQueue @ 0x1C0172ED0
 * Callers:
 *     IPSecDestroySa @ 0x1C01FDDE8 (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C013F0EC (LwUninitializeQueue.c)
 */

__int64 __fastcall IPSecUninitializePacketQueue(__int64 a1)
{
  LwUninitializeQueue(*(_BYTE **)(a1 + 8));
  return LwUninitializeQueue(*(_BYTE **)(a1 + 16));
}
