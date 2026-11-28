/*
 * XREFs of Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224
 * Callers:
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 *     TcpRequestReceive @ 0x14002C2E0 (TcpRequestReceive.c)
 *     TcpSatisfyReceiveRequests @ 0x14002D610 (TcpSatisfyReceiveRequests.c)
 *     IppDereferencePathPrimitive @ 0x140059550 (IppDereferencePathPrimitive.c)
 *     IppEvaluateSortInformation @ 0x14005ADF0 (IppEvaluateSortInformation.c)
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 *     IpNlpLeavePath @ 0x14006D730 (IpNlpLeavePath.c)
 *     TcpFlushTcbDelivery @ 0x1400C318C (TcpFlushTcbDelivery.c)
 *     TcpPushRequestReceive @ 0x1400E07BC (TcpPushRequestReceive.c)
 *     UdpDeleteMessageIndication @ 0x1400EF240 (UdpDeleteMessageIndication.c)
 *     IppCleanupForwardPathPrimitive @ 0x140120B58 (IppCleanupForwardPathPrimitive.c)
 *     UdpCreateMessageIndication @ 0x140130590 (UdpCreateMessageIndication.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 * Callees:
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledFallback @ 0x14014F260 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
    return Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  else
    return Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_TCPIPPPLOptimization__private_featureState,
             3LL);
}
