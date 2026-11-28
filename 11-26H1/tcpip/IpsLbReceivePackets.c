/*
 * XREFs of IpsLbReceivePackets @ 0x1401C3210
 * Callers:
 *     <none>
 * Callees:
 *     IpsLbProcessInboundPacketChain @ 0x1401C2D74 (IpsLbProcessInboundPacketChain.c)
 *     IpsLbProcessLoopbackPacketChain @ 0x1401C2F54 (IpsLbProcessLoopbackPacketChain.c)
 */

unsigned __int64 __fastcall IpsLbReceivePackets(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        char a8)
{
  if ( (a8 & 1) != 0 )
    return IpsLbProcessLoopbackPacketChain(a1, a2, a3, a5, a7);
  else
    return IpsLbProcessInboundPacketChain((__int64)a1, a2, a3, a5, a7);
}
