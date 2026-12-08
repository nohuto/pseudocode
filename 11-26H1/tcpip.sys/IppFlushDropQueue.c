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
  unsigned __int64 v9; // r8
  char v10; // al
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // r10

  v6 = a2;
  for ( i = 3; v6; v6 = (_QWORD *)*v6 )
  {
    PacketCount = IppGetPacketCount(v6[1]);
    v9 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    *(_DWORD *)(v9 + *(_QWORD *)(a1 + 20264) + 168) += PacketCount;
    if ( unk_140236826 < 0 || byte_140231D10 )
    {
      v11 = IppGetPacketCount(v6[1]);
      IppLogPacketDiscard(
        *(_WORD *)(a1 + 28),
        *((unsigned __int16 *)v6 + 52),
        (unsigned int *)v6[33],
        (unsigned int *)v6[31],
        261,
        v11,
        0,
        v13,
        *(_DWORD **)(v12 + 8),
        3u,
        -536854213);
    }
  }
  v10 = 1;
  if ( (int *)a1 != &Ipv4Global )
  {
    v10 = 3;
    i = 1;
  }
  IppSendErrorList(a3, a1, a2, i, v10, 0);
  IppCompleteAndFreePacketList(a2, a3);
}
