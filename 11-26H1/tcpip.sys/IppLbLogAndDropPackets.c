/*
 * XREFs of IppLbLogAndDropPackets
 * Callers:
 *     IppDispatchSendPacketHelper
 *     IppFragmentPackets
 *     IppLoopbackEnqueue
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppGetPacketCount
 *     IppLogPacketDiscard
 */

void __fastcall IppLbLogAndDropPackets(__int64 a1, _QWORD *a2, int a3, int a4)
{
  _QWORD *i; // rbx
  int PacketCount; // eax
  unsigned __int64 v10; // r8
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // r10

  for ( i = a2; i; i = (_QWORD *)*i )
  {
    PacketCount = IppGetPacketCount(i[1]);
    v10 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    *(_DWORD *)(v10 + *(_QWORD *)(a1 + 20264) + 168) += PacketCount;
    if ( unk_140236826 < 0 || byte_140231D10 )
    {
      v11 = IppGetPacketCount(i[1]);
      IppLogPacketDiscard(
        *(_WORD *)(a1 + 28),
        *((unsigned __int16 *)i + 52),
        (unsigned int *)i[33],
        (unsigned int *)i[31],
        a3,
        v11,
        0,
        v13,
        *(_DWORD **)(v12 + 8),
        3u,
        a4);
    }
  }
  IppCompleteAndFreePacketList(a2, 0);
}
