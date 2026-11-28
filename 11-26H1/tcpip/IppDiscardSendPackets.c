/*
 * XREFs of IppDiscardSendPackets @ 0x14011DA60
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x140148A90 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x14014AEF0 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     IppSendErrorListForDiscardReason @ 0x1400FDD20 (IppSendErrorListForDiscardReason.c)
 */

void __fastcall IppDiscardSendPackets(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        char a5,
        int a6,
        unsigned int a7,
        int a8)
{
  int PacketCount; // eax
  unsigned __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r10

  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8));
  v13 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  *(_DWORD *)(v13 + *(_QWORD *)(a1 + 20264) + 168) += PacketCount;
  if ( byte_140236826 < 0 || byte_140231D10 )
  {
    v14 = IppGetPacketCount(*(_QWORD *)(a2 + 8));
    IppLogPacketDiscard(
      *(_WORD *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(__int128 **)(a2 + 264),
      *(__int128 **)(a2 + 248),
      a3,
      v14,
      0,
      v16,
      *(_DWORD **)(v15 + 8),
      a7,
      a8);
  }
  if ( a3 != 2 && a3 != 9 && a3 != 130 && a4 )
    IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)a2, a3, a6);
  if ( a5 )
    IppCompleteAndFreePacketList((_QWORD *)a2, 0);
}
