/*
 * XREFs of IppLbLogAndDropPackets @ 0x140076160
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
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
    if ( byte_140236826 < 0 || byte_140231D10 )
    {
      v11 = IppGetPacketCount(i[1]);
      IppLogPacketDiscard(
        *(unsigned __int16 *)(a1 + 28),
        *((unsigned __int16 *)i + 52),
        i[33],
        i[31],
        a3,
        v11,
        0,
        v13,
        *(_QWORD *)(v12 + 8),
        3,
        a4);
    }
  }
  IppCompleteAndFreePacketList(a2, 0);
}
