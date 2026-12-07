/*
 * XREFs of IPSecDeRefSa
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecAddOutboundSaHndlr
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPsecAddRecvPacketToTunnelPacketQueue
 *     IPsecCacheSA
 *     IPsecDeleteAllSasOffloadedOnInterface
 *     IPSecDeleteInboundSa
 *     IPsecDeleteLeastActiveEntry
 *     IPSecDeleteOutboundSa
 *     IPSecDestroyInboundPacketContext
 *     IPSecDestroyOutboundSessionContextEx
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa
 *     IPSecDriverInitiateExpireInboundSa
 *     IPsecFindAndDeleteSaFromSaList
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IPsecHandleSALookupFailure
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IPSecNlSendTunnelDatagramBatched
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPsecPacketQueueWorker
 *     IPSecPendOrCopyPacket
 *     IPSecProcessAsyncUpcallNotifySaExpiration
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecProcessAsyncUpcallNotifySaOffloaded
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IPSecRecvPacketBatched
 *     IPSecRecvTunnelDatagramBatched
 *     IPsecStartOffload
 *     IPsecStartOffloadWorker
 *     IPSecStartTimerSa
 *     IPSecStopTimerSa
 *     IPSecTimerHandlerDeRefSa
 *     IPsecUninitializeSACache
 *     IPSecUpcallNotifySaExpiration
 *     IPSecUpcallNotifySaNegotiation
 *     IPSecUpcallNotifySaOffloaded
 * Callees:
 *     IPSecDestroySa
 *     ReferenceRemove
 */

__int64 __fastcall IPSecDeRefSa(__int64 a1, volatile signed __int32 **a2)
{
  __int64 result; // rax

  result = ReferenceRemove(a1, *a2);
  if ( !(_DWORD)result )
  {
    result = IPSecDestroySa((__int64)*a2);
    *a2 = 0LL;
  }
  return result;
}
