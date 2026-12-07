/*
 * XREFs of WfpNamedPoolFree
 * Callers:
 *     InetStartInspectionModule
 *     InetStopInspectionModule
 *     IPSecCleanupCryptoInfoOnSAConfInfo
 *     IPSecCopySecurityRealmIdToAleIPsecContext
 *     IPsecCopyTrafficSelectorsToInternal
 *     IPSecCreateCleartextPendCtxt
 *     IPSecDeallocateOffloadSaAdd
 *     IPSecDeallocateOffloadSaDelete
 *     IPSecDeallocateOffloadSaParams
 *     IPSecDeleteFromS2STunnelInterfaceTable
 *     IPsecDeleteSeqRange
 *     IPSecDestroyFlowHandleList
 *     IPsecDestroyFwdStateTokenInfo
 *     IPSecDestroyHashTable
 *     IPSecDestroyItomIf
 *     IPSecDestroySa
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPsecFreeIPsecId
 *     IPsecHandleSALookupFailure
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 *     IPSecInsertInS2STunnelInterfaceTable
 *     IPsecInsertNewSeqRange
 *     IPSecPlumbSa
 *     IPSecProcessAsyncPendComplete
 *     IPSecProcessAsyncPendCompleteCallback
 *     IPsecQueueAsyncPendComplete
 *     IPSecRebalanceOffloadedSas
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     IPsecRemoveFromSaList
 *     IPsecStartOffloadHeurestics
 *     IPsecStartOffloadWorker
 *     IPSecValidateNLInfoOnInboundTransportModePacket
 *     WfpAddRemovePerProcessorContexts
 *     WfpAleDuplicateAleIpsecContext
 *     WfpAleEDPPolicyChangedForProcess
 *     WfpAleFreeAleIpsecContext
 *     WfpAleFreePeerTargetName
 *     WfpAleGetServiceSidsFromToken
 *     WfpAleRemoveSecurityRealmIdFromEndpoint
 *     WfpAleTransferAleIpsecContext
 *     WfpGetMD5HashBytes
 *     WfpPacketQueueDestroy
 *     WfpPacketQueueIndicationWorkerFwd
 *     WfpPacketQueueIndicationWorkerRcv
 *     WfpQueueInjectionComplete
 *     WfpQueueRcvPacket
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNamedPoolFree(ULONG Tag, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
  {
    ExFreePoolWithTag(*a2, Tag);
  }
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
