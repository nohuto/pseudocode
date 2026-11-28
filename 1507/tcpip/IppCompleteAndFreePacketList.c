/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C00AEC14
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C0012460 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0012910 (IppDispatchReceivePacketHelper.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C005F730 (IpNlpFastContinueSendDatagram.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IppCreateClonePacketForRaw @ 0x1C0069404 (IppCreateClonePacketForRaw.c)
 *     Ipv4pReassembleDatagram @ 0x1C00A91D0 (Ipv4pReassembleDatagram.c)
 *     IppFlushDropQueue @ 0x1C00AEB04 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1C00AEC7C (IppDiscardSendPackets.c)
 *     IpGetSessionInformationComplete @ 0x1C0157040 (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C0157F20 (IppInspectBuildHeaders.c)
 *     IppCreateStrongClonePacket @ 0x1C0159384 (IppCreateStrongClonePacket.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0159468 (IppCreateSubInterfaceSplitList.c)
 *     IppCleanupMfe @ 0x1C0168804 (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0168FC0 (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C01691F4 (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C016A814 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C017CB50 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C0011650 (IppFreePacket.c)
 */

void __fastcall IppCompleteAndFreePacketList(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  char v3; // si
  _QWORD *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v6 = 0LL;
    v2 = &v6;
    v3 = a2;
    v4 = (_QWORD *)a1;
    do
    {
      v5 = *(__int64 **)(a1 + 8);
      v4 = (_QWORD *)*v4;
      if ( v5 )
      {
        *v2 = (__int64)v5;
        v2 = v5;
      }
      IppFreePacket(a1, a2);
      a1 = (__int64)v4;
    }
    while ( v4 );
    if ( v6 )
    {
      LOBYTE(a2) = v3;
      NetioDereferenceNetBufferListChain(v6, a2);
    }
  }
}
