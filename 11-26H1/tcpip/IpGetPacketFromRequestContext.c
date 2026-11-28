/*
 * XREFs of IpGetPacketFromRequestContext @ 0x140133798
 * Callers:
 *     IPSecPendOrCopyPacket @ 0x140274F60 (IPSecPendOrCopyPacket.c)
 *     IPSecDeepCopyPacket @ 0x140275154 (IPSecDeepCopyPacket.c)
 *     IPSecUnPendPacket @ 0x140275924 (IPSecUnPendPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x1402827C0 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
