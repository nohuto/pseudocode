/*
 * XREFs of INET_UNALIGNED_ADDR_EQUAL @ 0x1400CA4A0
 * Callers:
 *     RawDeliverDatagrams @ 0x140005790 (RawDeliverDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1400092C4 (UdpDeliverDatagrams.c)
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     WfpAlepIsSameEndpoint @ 0x140017B48 (WfpAlepIsSameEndpoint.c)
 *     TcpMatchControlReceive @ 0x1400CA2AC (TcpMatchControlReceive.c)
 *     TcpReceive @ 0x1400D4924 (TcpReceive.c)
 *     IppFindOrCreateGroupForFragment @ 0x140198814 (IppFindOrCreateGroupForFragment.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_UNALIGNED_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
