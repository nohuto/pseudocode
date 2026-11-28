/*
 * XREFs of IppGetPacketCount @ 0x14008F450
 * Callers:
 *     IppFlushDropQueue @ 0x14001B4DC (IppFlushDropQueue.c)
 *     IppFlushWaitQueue @ 0x14004CF88 (IppFlushWaitQueue.c)
 *     IppDropWaitQueue @ 0x14004D980 (IppDropWaitQueue.c)
 *     IppCreateLoopbackSplitList @ 0x1400696F0 (IppCreateLoopbackSplitList.c)
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppLbLogAndDropPackets @ 0x140076160 (IppLbLogAndDropPackets.c)
 *     IppForwardPackets @ 0x14008EF20 (IppForwardPackets.c)
 *     IppForwardPacketsPostInspection @ 0x14008F680 (IppForwardPacketsPostInspection.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     IppInspectInjectForward @ 0x1400D7D10 (IppInspectInjectForward.c)
 *     IppLogSendDatagramsDiscard @ 0x1400D8718 (IppLogSendDatagramsDiscard.c)
 *     IppDiscardSendPackets @ 0x14011DA60 (IppDiscardSendPackets.c)
 *     Ipv4pFragmentPacketHelper @ 0x140148A90 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x14014AEF0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x140069F20 (IppGetSegmentationOffloadPacketCount.c)
 */

__int64 __fastcall IppGetPacketCount(__int64 a1)
{
  __int64 result; // rax
  _QWORD *i; // rcx

  if ( *(_DWORD *)(a1 + 160) )
    return IppGetSegmentationOffloadPacketCount(a1);
  result = *(unsigned int *)(a1 + 320);
  if ( *(_DWORD *)(a1 + 320) )
    return IppGetSegmentationOffloadPacketCount(a1);
  for ( i = *(_QWORD **)(a1 + 8); i; result = (unsigned int)(result + 1) )
    i = (_QWORD *)*i;
  return result;
}
