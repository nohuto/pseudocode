/*
 * XREFs of IppCompleteAndFreePacketList @ 0x14006B290
 * Callers:
 *     IppFlushDropQueue @ 0x14001B4DC (IppFlushDropQueue.c)
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppFlushWaitQueue @ 0x14004CF88 (IppFlushWaitQueue.c)
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x140069070 (IppCreateClonePacketForRaw.c)
 *     IppCreateLoopbackSplitList @ 0x1400696F0 (IppCreateLoopbackSplitList.c)
 *     IppCreateStrongClonePacket @ 0x140069BC0 (IppCreateStrongClonePacket.c)
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppLbEnqueueAdaptiveOrWorkerMode @ 0x140075DF8 (IppLbEnqueueAdaptiveOrWorkerMode.c)
 *     IppLbLogAndDropPackets @ 0x140076160 (IppLbLogAndDropPackets.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     IppForwardMulticastPackets @ 0x1400D83D4 (IppForwardMulticastPackets.c)
 *     IpGetSessionInformationComplete @ 0x1400E10EC (IpGetSessionInformationComplete.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1400FC660 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 *     IppDiscardSendPackets @ 0x14011DA60 (IppDiscardSendPackets.c)
 *     IppCreateSubInterfaceSplitList @ 0x140138378 (IppCreateSubInterfaceSplitList.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 *     IppCleanupMfe @ 0x140195808 (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x140195D14 (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 */

void __fastcall IppCompleteAndFreePacketList(_QWORD *a1, unsigned __int8 a2)
{
  __int64 *v3; // rbx
  __int64 *v4; // rax
  _QWORD *v5; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v6 = 0LL;
    v3 = &v6;
    do
    {
      v4 = (__int64 *)a1[1];
      v5 = (_QWORD *)*a1;
      if ( v4 )
      {
        *v3 = (__int64)v4;
        v3 = v4;
      }
      IppFreePacket(a1);
      a1 = v5;
    }
    while ( v5 );
    if ( v6 )
      NetioDereferenceNetBufferListChain(v6, a2);
  }
}
