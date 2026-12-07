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
  __int64 v4; // rdx
  __int64 v5; // r11
  __int64 v6; // r9
  unsigned __int64 v7; // r10
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // r11
  __int64 v12; // r10

  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8));
  v6 = *(_QWORD *)(v5 + 20264);
  v7 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  v8 = (unsigned int)(PacketCount + *(_DWORD *)(v7 + v6 + 168));
  *(_DWORD *)(v7 + v6 + 168) = v8;
  if ( unk_140236826 < 0 || byte_140231D10 )
  {
    v9 = IppGetPacketCount(*(_QWORD *)(a2 + 8), v4, v8, *(_QWORD *)(a2 + 224));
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
      -536854212);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  IppCompleteAndFreePacketList((_QWORD *)a2, 0);
}
