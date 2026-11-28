/*
 * XREFs of WfpNamedPoolFree @ 0x1C00916D8
 * Callers:
 *     InetStartInspectionModule @ 0x1C008E3AC (InetStartInspectionModule.c)
 *     IPSecDeRefItomIf @ 0x1C0091278 (IPSecDeRefItomIf.c)
 *     InetStopInspectionModule @ 0x1C013563C (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C013899C (WfpAddRemovePerProcessorContexts.c)
 *     WfpPacketQueueDestroy @ 0x1C013D0EC (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C013D2A0 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C013D364 (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C013D660 (WfpQueueInjectionComplete.c)
 *     WfpQueueRcvPacket @ 0x1C013D6B0 (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C01411B4 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C0141390 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0141584 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleFreePeerTargetName @ 0x1C0144CF4 (WfpAleFreePeerTargetName.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C0171CF0 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecStartOffloadWorker @ 0x1C0173200 (IPsecStartOffloadWorker.c)
 *     WfpGetMD5HashBytes @ 0x1C0176038 (WfpGetMD5HashBytes.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C01F52B4 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C01F6870 (IPSecProcessAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C01F6A50 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPsecHandleSALookupFailure @ 0x1C01F7858 (IPsecHandleSALookupFailure.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C01F7F8C (IPsecQueueAsyncPendComplete.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C01FD6D8 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C01FDD78 (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroySa @ 0x1C01FDDE8 (IPSecDestroySa.c)
 *     IPsecDeleteSeqRange @ 0x1C01FFC60 (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C01FFC94 (IPsecFreeIPsecId.c)
 *     IPSecDestroyHashTable @ 0x1C0201F68 (IPSecDestroyHashTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0204430 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C02061E0 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C0207684 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C02076B8 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecDeallocateOffloadSaParams @ 0x1C02076EC (IPSecDeallocateOffloadSaParams.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0208070 (IPSecRebalanceOffloadedSas.c)
 *     IPsecRemoveFromSaList @ 0x1C02089F8 (IPsecRemoveFromSaList.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0208A6C (IPsecStartOffloadHeurestics.c)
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
