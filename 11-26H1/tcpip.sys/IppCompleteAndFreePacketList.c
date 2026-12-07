/*
 * XREFs of IppCompleteAndFreePacketList
 * Callers:
 *     IpGetSessionInformationComplete
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppCleanupMfe
 *     IppCreateClonePacketForRaw
 *     IppCreateLoopbackSplitList
 *     IppCreateStrongClonePacket
 *     IppCreateSubInterfaceSplitList
 *     IppDiscardSendPackets
 *     IppDispatchMfeQueuedPackets
 *     IppDispatchReceivePacketHelper
 *     IppDispatchSendPacketHelper
 *     IppFlushDropQueue
 *     IppFlushWaitQueue
 *     IppForwardMulticastPackets
 *     IppGroupFragments
 *     IppInspectBuildHeaders
 *     IppLbEnqueueAdaptiveOrWorkerMode
 *     IppLbLogAndDropPackets
 *     IppPacketizeDatagrams
 *     IppReceivePackets
 *     IppResolveNeighbor
 *     IppSendDatagramsCommon
 *     Ipv4pReassembleDatagram
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pReassembleDatagram
 * Callees:
 *     IppFreePacket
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
    {
      NetioDereferenceNetBufferListChain(v6, a2);
    }
  }
}
