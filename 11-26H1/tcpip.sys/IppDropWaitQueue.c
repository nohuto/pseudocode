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
  __int64 v7; // rdx
  __int64 v8; // r11
  __int64 v9; // r9
  unsigned __int64 v10; // r10
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // r11
  __int64 v15; // r10

  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8));
  v9 = *(_QWORD *)(v8 + 20264);
  v10 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  v11 = (unsigned int)(PacketCount + *(_DWORD *)(v10 + v9 + 168));
  *(_DWORD *)(v10 + v9 + 168) = v11;
  if ( unk_140236826 < 0 || byte_140231D10 )
  {
    v12 = IppGetPacketCount(*(_QWORD *)(a2 + 8), v7, v11, *(_QWORD *)(a2 + 224));
    IppLogPacketDiscard(
      *(_WORD *)(v14 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(unsigned int **)(a2 + 264),
      *(unsigned int **)(a2 + 248),
      260,
      v12,
      0,
      v15,
      *(_DWORD **)(v13 + 8),
      3u,
      -536854214);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 328);
  *(_QWORD *)(a1 + 328) = a2;
  IppNeighborSetStartOrContinueTimer((_QWORD *)(a1 + 312), a3);
}
