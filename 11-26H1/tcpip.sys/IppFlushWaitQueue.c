/*
 * XREFs of IppFlushWaitQueue
 * Callers:
 *     IppResolveNeighbor
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppGetPacketCount
 *     IppLogPacketDiscard
 */

void __fastcall IppFlushWaitQueue(__int64 a1, __int64 a2)
{
  int PacketCount; // eax
  __int64 v4; // r11
  unsigned __int64 v5; // r10
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // r11
  __int64 v9; // r10

  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8));
  v5 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  *(_DWORD *)(v5 + *(_QWORD *)(v4 + 20264) + 168) += PacketCount;
  if ( unk_140236826 < 0 || byte_140231D10 )
  {
    v6 = IppGetPacketCount(*(_QWORD *)(a2 + 8));
    IppLogPacketDiscard(
      *(_WORD *)(v8 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(unsigned int **)(a2 + 264),
      *(unsigned int **)(a2 + 248),
      260,
      v6,
      0,
      v9,
      *(_DWORD **)(v7 + 8),
      3u,
      -536854212);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  IppCompleteAndFreePacketList((_QWORD *)a2, 0);
}
