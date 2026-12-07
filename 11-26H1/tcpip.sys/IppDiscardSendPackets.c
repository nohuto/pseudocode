/*
 * XREFs of IppDiscardSendPackets
 * Callers:
 *     IppDispatchSendPacketHelper
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppGetPacketCount
 *     IppLogPacketDiscard
 *     IppSendErrorListForDiscardReason
 */

void __fastcall IppDiscardSendPackets(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        char a5,
        int a6,
        unsigned int a7,
        int a8)
{
  int PacketCount; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // r10

  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8));
  v15 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  *(_DWORD *)(v15 + *(_QWORD *)(a1 + 20264) + 168) += PacketCount;
  if ( unk_140236826 < 0 || byte_140231D10 )
  {
    v16 = IppGetPacketCount(*(_QWORD *)(a2 + 8), v13, v14, *(_QWORD *)(a2 + 224));
    IppLogPacketDiscard(
      *(_WORD *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(unsigned int **)(a2 + 264),
      *(unsigned int **)(a2 + 248),
      a3,
      v16,
      0,
      v18,
      *(_DWORD **)(v17 + 8),
      a7,
      a8);
  }
  if ( a3 != 2 && a3 != 9 && a3 != 130 && a4 )
  {
    IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)a2, a3, a6);
  }
  if ( a5 )
  {
    IppCompleteAndFreePacketList((_QWORD *)a2, 0);
  }
}
