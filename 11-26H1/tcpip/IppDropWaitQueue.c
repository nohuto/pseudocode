/*
 * XREFs of IppDropWaitQueue @ 0x14004D980
 * Callers:
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppUninitializeNeighbor @ 0x14004D8BC (IppUninitializeNeighbor.c)
 *     IppNeighborTimeout @ 0x14012965C (IppNeighborTimeout.c)
 * Callees:
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x14009AD60 (IppNeighborSetStartOrContinueTimer.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppDropWaitQueue(__int64 a1, __int64 a2, unsigned int a3)
{
  int PacketCount; // eax
  __int64 v7; // r11
  unsigned __int64 v8; // r10
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // r11
  __int64 v13; // r10

  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8));
  v8 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  *(_DWORD *)(v8 + *(_QWORD *)(v7 + 20264) + 168) += PacketCount;
  if ( byte_140236826 < 0 || byte_140231D10 )
  {
    v10 = IppGetPacketCount(*(_QWORD *)(a2 + 8));
    IppLogPacketDiscard(
      *(unsigned __int16 *)(v12 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(_QWORD *)(a2 + 264),
      *(_QWORD *)(a2 + 248),
      260,
      v10,
      0,
      v13,
      *(_QWORD *)(v11 + 8),
      3,
      -536854214);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 328);
  *(_QWORD *)(a1 + 328) = a2;
  return IppNeighborSetStartOrContinueTimer(a1 + 312, a3);
}
