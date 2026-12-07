/*
 * XREFs of IppFlushDropQueue
 * Callers:
 *     IpFlcDeleteInterface
 *     IppNeighborSetTimeout
 *     IppResolveNeighbor
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppGetPacketCount
 *     IppLogPacketDiscard
 *     IppSendErrorList
 */

void __fastcall IppFlushDropQueue(__int64 a1, _QWORD *a2, char a3)
{
  _QWORD *v6; // rbx
  char i; // bp
  int PacketCount; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  char v11; // al
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // r10

  v6 = a2;
  for ( i = 3; v6; v6 = (_QWORD *)*v6 )
  {
    PacketCount = IppGetPacketCount(v6[1]);
    v9 = *(_QWORD *)(a1 + 20264);
    v10 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    *(_DWORD *)(v10 + v9 + 168) += PacketCount;
    if ( unk_140236826 < 0 || byte_140231D10 )
    {
      v12 = IppGetPacketCount(v6[1], v9, v10, v6[28]);
      IppLogPacketDiscard(
        *(_WORD *)(a1 + 28),
        *((unsigned __int16 *)v6 + 52),
        (unsigned int *)v6[33],
        (unsigned int *)v6[31],
        261,
        v12,
        0,
        v14,
        *(_DWORD **)(v13 + 8),
        3u,
        -536854213);
    }
  }
  v11 = 1;
  if ( (int *)a1 != &Ipv4Global )
  {
    v11 = 3;
    i = 1;
  }
  IppSendErrorList(a3, a1, a2, i, v11, 0);
  IppCompleteAndFreePacketList(a2, a3);
}
