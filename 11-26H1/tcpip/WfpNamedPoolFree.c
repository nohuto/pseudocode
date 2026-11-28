/*
 * XREFs of WfpNamedPoolFree @ 0x1400ED840
 * Callers:
 *     WfpQueueRcvPacket @ 0x140075F24 (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400AEF74 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreePeerTargetName @ 0x1400ED7EC (WfpAleFreePeerTargetName.c)
 *     WfpAleFreeAleIpsecContext @ 0x1400F19B0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleGetServiceSidsFromToken @ 0x1400F5D20 (WfpAleGetServiceSidsFromToken.c)
 *     WfpAleTransferAleIpsecContext @ 0x14013A00C (WfpAleTransferAleIpsecContext.c)
 *     InetStartInspectionModule @ 0x14016F21C (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x14016F968 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x140170078 (WfpAddRemovePerProcessorContexts.c)
 *     WfpPacketQueueDestroy @ 0x140171040 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x140171234 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x140171300 (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1401716E0 (WfpQueueInjectionComplete.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x140175A50 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x14019BE4C (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffloadWorker @ 0x14019C0D0 (IPsecStartOffloadWorker.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x14019C408 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14019C864 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x14019CFCC (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     IPSecDestroyItomIf @ 0x14019D110 (IPSecDestroyItomIf.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14019E038 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14019E13C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     WfpGetMD5HashBytes @ 0x1401A2564 (WfpGetMD5HashBytes.c)
 *     IPsecRemoveFromSaList @ 0x1402680BC (IPsecRemoveFromSaList.c)
 *     IPSecCreateCleartextPendCtxt @ 0x140268598 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1402688CC (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaParams @ 0x140268C6C (IPSecDeallocateOffloadSaParams.c)
 *     IPSecDestroyHashTable @ 0x14026DC04 (IPSecDestroyHashTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x14026F590 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecCleanupCryptoInfoOnSAConfInfo @ 0x140270880 (IPSecCleanupCryptoInfoOnSAConfInfo.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x140271560 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecRebalanceOffloadedSas @ 0x140271C80 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x14027245C (IPsecStartOffloadHeurestics.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x140275774 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPsecFreeIPsecId @ 0x140275834 (IPsecFreeIPsecId.c)
 *     IPsecQueueAsyncPendComplete @ 0x1402759D0 (IPsecQueueAsyncPendComplete.c)
 *     IPSecDestroyFlowHandleList @ 0x140275C64 (IPSecDestroyFlowHandleList.c)
 *     IPsecDeleteSeqRange @ 0x140275F4C (IPsecDeleteSeqRange.c)
 *     IPsecHandleSALookupFailure @ 0x140275F88 (IPsecHandleSALookupFailure.c)
 *     IPSecDestroySa @ 0x140276BC4 (IPSecDestroySa.c)
 *     IPsecInsertNewSeqRange @ 0x1402776A0 (IPsecInsertNewSeqRange.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027CEB4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x140282790 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPSecProcessAsyncPendComplete @ 0x1402827C0 (IPSecProcessAsyncPendComplete.c)
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNamedPoolFree(ULONG Tag, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
    ExFreePoolWithTag(*a2, Tag);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
