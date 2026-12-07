/*
 * XREFs of IppGetPacketCount
 * Callers:
 *     IppCreateLoopbackSplitList
 *     IppDiscardSendPackets
 *     IppDispatchSendPacketHelper
 *     IppDropWaitQueue
 *     IppFlushDropQueue
 *     IppFlushWaitQueue
 *     IppForwardPackets
 *     IppForwardPacketsPostInspection
 *     IppInspectInjectForward
 *     IppLbLogAndDropPackets
 *     IppLogSendDatagramsDiscard
 *     IppPacketizeDatagrams
 *     IppSendDatagramsCommon
 *     Ipv4pFragmentPacketHelper
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     IppGetSegmentationOffloadPacketCount
 */

__int64 __fastcall IppGetPacketCount(__int64 a1)
{
  __int64 result; // rax
  _QWORD *i; // rcx

  if ( *(_DWORD *)(a1 + 160) )
  {
    return IppGetSegmentationOffloadPacketCount(a1);
  }
  result = *(unsigned int *)(a1 + 320);
  if ( *(_DWORD *)(a1 + 320) )
  {
    return IppGetSegmentationOffloadPacketCount(a1);
  }
  for ( i = *(_QWORD **)(a1 + 8); i; result = (unsigned int)(result + 1) )
  {
    i = (_QWORD *)*i;
  }
  return result;
}
