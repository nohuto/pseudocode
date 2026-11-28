/*
 * XREFs of IppFlushWaitQueue @ 0x14004CF88
 * Callers:
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppFlushWaitQueue(__int64 a1, __int64 a2)
{
  int PacketCount; // eax
  __int64 v4; // r11
  unsigned __int64 v5; // r10
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // r11
  __int64 v10; // r10

  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8));
  v5 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  *(_DWORD *)(v5 + *(_QWORD *)(v4 + 20264) + 168) += PacketCount;
  if ( byte_140236826 < 0 || byte_140231D10 )
  {
    v7 = IppGetPacketCount(*(_QWORD *)(a2 + 8));
    IppLogPacketDiscard(
      *(unsigned __int16 *)(v9 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(_QWORD *)(a2 + 264),
      *(_QWORD *)(a2 + 248),
      260,
      v7,
      0,
      v10,
      *(_QWORD *)(v8 + 8),
      3,
      -536854212);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  return IppCompleteAndFreePacketList(a2, 0LL);
}
