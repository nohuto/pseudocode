/*
 * XREFs of IppDropWaitQueue
 * Callers:
 *     IppNeighborTimeout
 *     IppResolveNeighbor
 *     IppUninitializeNeighbor
 * Callees:
 *     IppGetPacketCount
 *     IppLogPacketDiscard
 *     IppNeighborSetStartOrContinueTimer
 */

void __fastcall IppDropWaitQueue(__int64 a1, __int64 a2, unsigned int a3)
{
  int PacketCount; // eax
  __int64 v7; // r11
  unsigned __int64 v8; // r10
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // r11
  __int64 v12; // r10

  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8));
  v8 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  *(_DWORD *)(v8 + *(_QWORD *)(v7 + 20264) + 168) += PacketCount;
  if ( unk_140236826 < 0 || byte_140231D10 )
  {
    v9 = IppGetPacketCount(*(_QWORD *)(a2 + 8));
    IppLogPacketDiscard(
      *(_WORD *)(v11 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(unsigned int **)(a2 + 264),
      *(unsigned int **)(a2 + 248),
      260,
      v9,
      0,
      v12,
      *(_DWORD **)(v10 + 8),
      3u,
      -536854214);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 328);
  *(_QWORD *)(a1 + 328) = a2;
  IppNeighborSetStartOrContinueTimer((_QWORD *)(a1 + 312), a3);
}
