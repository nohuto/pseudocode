/*
 * XREFs of FlpFreeNetBufferListForWakeIndication @ 0x140155A08
 * Callers:
 *     FlpPostProcessWakePacketIndication @ 0x140104578 (FlpPostProcessWakePacketIndication.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x140007050 (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall FlpFreeNetBufferListForWakeIndication(__int64 a1)
{
  struct _NET_BUFFER *v1; // rbx

  v1 = *(struct _NET_BUFFER **)(a1 + 8);
  NetioRestoreNetBuffer(v1);
  IoFreeMdl(v1->MdlChain);
  *(_QWORD *)(a1 + 64) = 0LL;
  return NetioFreeNetBufferAndNetBufferList(a1, 0LL);
}
