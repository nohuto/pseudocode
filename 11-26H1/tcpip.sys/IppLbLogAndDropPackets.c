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
  __int64 v10; // rdx
  unsigned __int64 v11; // r8
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // r10

  for ( i = a2; i; i = (_QWORD *)*i )
  {
    PacketCount = IppGetPacketCount(i[1]);
    v10 = *(_QWORD *)(a1 + 20264);
    v11 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    *(_DWORD *)(v11 + v10 + 168) += PacketCount;
    if ( unk_140236826 < 0 || byte_140231D10 )
    {
      v12 = IppGetPacketCount(i[1], v10, v11, i[28]);
      IppLogPacketDiscard(
        *(_WORD *)(a1 + 28),
        *((unsigned __int16 *)i + 52),
        (unsigned int *)i[33],
        (unsigned int *)i[31],
        a3,
        v12,
        0,
        v14,
        *(_DWORD **)(v13 + 8),
        3u,
        a4);
    }
  }
  IppCompleteAndFreePacketList(a2, 0);
}
