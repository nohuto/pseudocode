/*
 * XREFs of UdpInspectReceiveDiscard @ 0x140007850
 * Callers:
 *     UdpReceiveDatagrams @ 0x140008390 (UdpReceiveDatagrams.c)
 * Callees:
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     UdpLogPacketDiscard @ 0x1400098F4 (UdpLogPacketDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 */

__int64 __fastcall UdpInspectReceiveDiscard(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v11; // r9d
  __int64 result; // rax

  UdpLogPacketDiscard(a1, a4, a6, a7);
  v11 = *(_DWORD *)(a4 + 48) - a5;
  result = *(unsigned __int16 *)(a1 + 24);
  if ( (_WORD)result == 2 )
    return WfpInTransportShimV4Discard(
             *(_QWORD *)(a4 + 32),
             *(_QWORD *)(a4 + 24),
             17,
             a3,
             *(_BYTE *)(a4 + 16) & 1,
             v11,
             a5,
             *(_QWORD *)(a4 + 56),
             *(_DWORD *)(a4 + 64),
             *(_QWORD *)(a4 + 8),
             a6);
  if ( (_WORD)result == 23 )
    return WfpInTransportShimV6Discard(
             *(_QWORD *)(a4 + 32),
             *(_QWORD *)(a4 + 24),
             17,
             a2,
             a3,
             *(_BYTE *)(a4 + 16) & 1,
             v11,
             a5,
             *(int ***)(a4 + 56),
             *(_DWORD *)(a4 + 64),
             *(_QWORD *)(a4 + 8),
             a6);
  return result;
}
