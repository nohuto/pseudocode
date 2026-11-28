/*
 * XREFs of IpGetPacketFromRequestContext @ 0x1C00B4EB4
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C01F5378 (IPSecDeepCopyPacket.c)
 *     IPSecPendOrCopyPacket @ 0x1C01F66C8 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C01F6870 (IPSecProcessAsyncPendComplete.c)
 *     IPSecUnPendPacket @ 0x1C01F7324 (IPSecUnPendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
