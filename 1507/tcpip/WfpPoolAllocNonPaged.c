/*
 * XREFs of WfpPoolAllocNonPaged @ 0x1C00057E0
 * Callers:
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0001C90 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAlepCopyCredentialData @ 0x1C0003878 (WfpAlepCopyCredentialData.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0003C44 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAppTriggerCopySid @ 0x1C0004570 (WfpAppTriggerCopySid.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00045F8 (WfpAleExtractExplicitCredentials.c)
 *     WfpAlepSetSecurity @ 0x1C000499C (WfpAlepSetSecurity.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0005A5C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     FindPermittedPorts @ 0x1C0035B64 (FindPermittedPorts.c)
 *     WfpPacketQueueInit @ 0x1C007F0B4 (WfpPacketQueueInit.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C0081438 (WfpIpAddressCheckAndAdd.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C008D368 (WfpAleInitializeEndpointHandleTable.c)
 *     InetStartInspectionModule @ 0x1C008E3AC (InetStartInspectionModule.c)
 *     WfpHistogramCreate @ 0x1C008E9D8 (WfpHistogramCreate.c)
 *     ReadExemptPortRangeList @ 0x1C00A67F0 (ReadExemptPortRangeList.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0135114 (AlepCreateRedirectCallbackContext.c)
 *     HandOffIpsecStateToAleEntry @ 0x1C0135568 (HandOffIpsecStateToAleEntry.c)
 *     TlShimInjectRedirectedPacket @ 0x1C01379A4 (TlShimInjectRedirectedPacket.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C013899C (WfpAddRemovePerProcessorContexts.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C01395B4 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0139838 (WfpTagAppIdToNblForRio.c)
 *     TlShimCacheMatchedFilterList @ 0x1C013ACDC (TlShimCacheMatchedFilterList.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C013B200 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C013CEA8 (WfpCreateAndInsertOrderEntry.c)
 *     WfpQueueFwdPacket @ 0x1C013D43C (WfpQueueFwdPacket.c)
 *     WfpQueueRcvPacket @ 0x1C013D6B0 (WfpQueueRcvPacket.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C013F230 (NlShimCacheMatchedFwLayerFilterList.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C013FE18 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleDuplicateDeactivateNotifyContext @ 0x1C01417F0 (AleDuplicateDeactivateNotifyContext.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C014275C (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0142C94 (AleRequestTcpConnectionAbort.c)
 *     AlepAllocateCloneBindRedirectLayerData @ 0x1C0142E20 (AlepAllocateCloneBindRedirectLayerData.c)
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C0142F50 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C0143108 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRedirectLayerData @ 0x1C0143360 (AlepDuplicateBindRedirectLayerData.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C0143440 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRedirectLayerData @ 0x1C0143540 (AlepDuplicateConnectRedirectLayerData.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C0143630 (AlepDuplicateConnectRequestInspectContext.c)
 *     AlepInitializeProxyMapping @ 0x1C0143814 (AlepInitializeProxyMapping.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C01454E0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C01480D4 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0148380 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C0148544 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C01488F4 (WfpAleInsertTupleStateEntry.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C0149E20 (WfpCopyTriggerTimeEntryList.c)
 *     WfpCreateNrptEventSD @ 0x1C0149EF8 (WfpCreateNrptEventSD.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014A6B0 (WfpIncrementTriggerCountAndQ.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014AC20 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014AFCC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B220 (WfpSetVpnTriggerSids.c)
 *     WfpVpnCalloutClassifyV4 @ 0x1C014B8E0 (WfpVpnCalloutClassifyV4.c)
 *     WfpVpnCalloutClassifyV6 @ 0x1C014BA10 (WfpVpnCalloutClassifyV6.c)
 *     WfpVpnInitNrptTriggers @ 0x1C014BFB4 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1C014C4B0 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x1C014C64C (WfpVpnQueueDisconnectWorkItem.c)
 *     WfpVpnSetStateDisconnected @ 0x1C014C7E8 (WfpVpnSetStateDisconnected.c)
 *     WfpAleAuditEvent @ 0x1C014D318 (WfpAleAuditEvent.c)
 *     WfpBufferCopy @ 0x1C01548D4 (WfpBufferCopy.c)
 *     IPsecStartOffload @ 0x1C0173128 (IPsecStartOffload.c)
 *     WfpGetMD5HashBytes @ 0x1C0176038 (WfpGetMD5HashBytes.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C01E50C8 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecCreateHashTable @ 0x1C01F1824 (IPSecCreateHashTable.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1C01F73C4 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPsecCreatePktPendCtxt @ 0x1C01F7598 (IPsecCreatePktPendCtxt.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C01F76FC (IPsecHandleAuthFailureInbound.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C01F7F8C (IPsecQueueAsyncPendComplete.c)
 *     IPsecAllocateAndFillRebalanceContext @ 0x1C01FD0B8 (IPsecAllocateAndFillRebalanceContext.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x1C01FE5BC (IPSecInitializeSequenceNumberUsage.c)
 *     IPsecCopyRemoteTokensFromPublicArray @ 0x1C01FFB08 (IPsecCopyRemoteTokensFromPublicArray.c)
 *     IPsecInsertNewSeqRange @ 0x1C01FFD34 (IPsecInsertNewSeqRange.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C0206098 (IPSecCopyKeyModuleBlob.c)
 *     IPSecAllocateOffloadSaAdd @ 0x1C02071F8 (IPSecAllocateOffloadSaAdd.c)
 *     IPSecAllocateOffloadSaDelete @ 0x1C0207288 (IPSecAllocateOffloadSaDelete.c)
 *     IPSecAllocateOffloadSaParams @ 0x1C0207330 (IPSecAllocateOffloadSaParams.c)
 *     IPsecInsertInSaList @ 0x1C0208868 (IPsecInsertInSaList.c)
 *     MIDL_user_allocate @ 0x1C020BC60 (MIDL_user_allocate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 */

__int64 __fastcall WfpPoolAllocNonPaged(SIZE_T NumberOfBytes, ULONG Tag, _QWORD *a3)
{
  __int64 v4; // rdi
  PVOID PoolWithTag; // rax
  __int64 v6; // rcx
  __int64 v8; // rax

  v4 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, NumberOfBytes, Tag);
  *a3 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = WfpReportSysErrorAsNtStatus(v6, (int)"ExAllocatePoolWithTag", -1073741801);
    v4 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpPoolAllocNonPaged");
  }
  return v4;
}
