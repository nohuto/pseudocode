/*
 * XREFs of Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IpNlpLeavePath
 *     IppAllocatePathUnderLock
 *     IppCleanupForwardPathPrimitive
 *     IppCreateForwardPath
 *     IppDereferencePathPrimitive
 *     IppEvaluateSortInformation
 *     IppFreePacket
 *     TcpFlushTcbDelivery
 *     TcpPushRequestReceive
 *     TcpRequestReceive
 *     TcpSatisfyReceiveRequests
 *     UdpCreateMessageIndication
 *     UdpDeleteMessageIndication
 * Callees:
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledFallback
 */

__int64 Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_TCPIPPPLOptimization__private_featureState,
             3);
  }
}
