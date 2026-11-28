/*
 * XREFs of WfpPoolAllocNonPaged @ 0x1400ABD40
 * Callers:
 *     WfpAleOobAcquireStreamEndpoint @ 0x1400013E0 (WfpAleOobAcquireStreamEndpoint.c)
 *     WfpAleStreamLayerChanged @ 0x140001FE0 (WfpAleStreamLayerChanged.c)
 *     WfpAleEndpointDeactivationHandler @ 0x140003C34 (WfpAleEndpointDeactivationHandler.c)
 *     WfpAleAuthorizeRAW @ 0x1400043E8 (WfpAleAuthorizeRAW.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x140019CE8 (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAleInitializeWaitRef @ 0x140019E90 (WfpAleInitializeWaitRef.c)
 *     WfpAleAuthorizeListen @ 0x140024A34 (WfpAleAuthorizeListen.c)
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     AleInspectBindRequest @ 0x140062810 (AleInspectBindRequest.c)
 *     WfpQueueRcvPacket @ 0x140075F24 (WfpQueueRcvPacket.c)
 *     WfpBufferCopy @ 0x14007B05C (WfpBufferCopy.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14007E3A4 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleAuditEvent @ 0x140081D40 (WfpAleAuditEvent.c)
 *     WfpIpAddressCheckAndAdd @ 0x140092F94 (WfpIpAddressCheckAndAdd.c)
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     AleInspectConnectRequest @ 0x1400A5EC0 (AleInspectConnectRequest.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1400A85F0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     TcpRemoveTcb @ 0x1400A8FF0 (TcpRemoveTcb.c)
 *     WfpAlepAuthTelemetry @ 0x1400AA430 (WfpAlepAuthTelemetry.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1400AB420 (WfpAlepAuthorizePortByFamily.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1400AB7D0 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1400AC210 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleInitializeWaitRef_0 @ 0x1400ACD28 (WfpAleInitializeWaitRef_0.c)
 *     AleDuplicateDeactivateNotifyContext @ 0x1400AD4E0 (AleDuplicateDeactivateNotifyContext.c)
 *     WfpAppTriggerCopySid @ 0x1400AD830 (WfpAppTriggerCopySid.c)
 *     WfpAleAcquireStackEndpoint @ 0x1400AD8E0 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400AEF74 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleInsertTokenInformation @ 0x1400AF170 (WfpAleInsertTokenInformation.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1400AF814 (WfpAlepCopyPeerTokenInformation.c)
 *     AlepCreateRedirectRecord @ 0x1400AFF4C (AlepCreateRedirectRecord.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400DFE20 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1400E13D0 (AleEdgeIFsIsProfileCrossing.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1400E7000 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleAuthorizeReceive @ 0x1400E7878 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x1400E85F0 (WfpAleAuthorizeSend.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleInitializeWaitRef_1 @ 0x1400EB890 (WfpAleInitializeWaitRef_1.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1400EB944 (WfpAleAuthorizePromiscuousMode.c)
 *     FindPermittedPorts @ 0x1400EBF20 (FindPermittedPorts.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1400F5430 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1400FF6D0 (WfpTagAppIdToNblForRio.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1401030C4 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     TlShimCacheMatchedFilterList @ 0x140115318 (TlShimCacheMatchedFilterList.c)
 *     AlepAllocateCloneBindRedirectLayerData @ 0x140121FD0 (AlepAllocateCloneBindRedirectLayerData.c)
 *     AlepDuplicateBindRedirectLayerData @ 0x140122110 (AlepDuplicateBindRedirectLayerData.c)
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x140122D60 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     AlepDuplicateConnectRedirectLayerData @ 0x140122F10 (AlepDuplicateConnectRedirectLayerData.c)
 *     TlShimInjectRedirectedPacket @ 0x14012615C (TlShimInjectRedirectedPacket.c)
 *     AlepInitializeProxyMapping @ 0x140128BF8 (AlepInitializeProxyMapping.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14013391C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpIncrementTriggerCountAndQ @ 0x140133D4C (WfpIncrementTriggerCountAndQ.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x140137128 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401372A4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueueFwdPacket @ 0x140142674 (WfpQueueFwdPacket.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1401427E0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     WfpAlepSetSecurity @ 0x140142B38 (WfpAlepSetSecurity.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1401546BC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     AlepCacheConnectionPolicyRecord @ 0x1401577A8 (AlepCacheConnectionPolicyRecord.c)
 *     AlepInitializeConnectionPolicyMapping @ 0x14016EEAC (AlepInitializeConnectionPolicyMapping.c)
 *     HandOffIpsecStateToAleEntry @ 0x14016F0B4 (HandOffIpsecStateToAleEntry.c)
 *     InetStartInspectionModule @ 0x14016F21C (InetStartInspectionModule.c)
 *     ReadExemptPortRangeList @ 0x14016FC2C (ReadExemptPortRangeList.c)
 *     WfpAddRemovePerProcessorContexts @ 0x140170078 (WfpAddRemovePerProcessorContexts.c)
 *     WfpCreateAndInsertOrderEntry @ 0x140170DCC (WfpCreateAndInsertOrderEntry.c)
 *     WfpPacketQueueInit @ 0x1401713DC (WfpPacketQueueInit.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x140172528 (NlShimCacheMatchedFwLayerFilterList.c)
 *     AleRequestTcpConnectionAbort @ 0x140174FBC (AleRequestTcpConnectionAbort.c)
 *     AlepAllocateCloneAcceptRedirectLayerData @ 0x1401750A0 (AlepAllocateCloneAcceptRedirectLayerData.c)
 *     AlepCreateAcceptRedirectRecord @ 0x140175148 (AlepCreateAcceptRedirectRecord.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1401752B0 (AlepDuplicateBindRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140175EF8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x140176C50 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x140177B14 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x140177DBC (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpCopyTriggerProcessEntryList @ 0x140179308 (WfpCopyTriggerProcessEntryList.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1401793C0 (WfpCopyTriggerTimeEntryList.c)
 *     WfpCreateNrptEventSD @ 0x14017948C (WfpCreateNrptEventSD.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140179F1C (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x14017A27C (WfpSetVpnTriggerSids.c)
 *     WfpVpnCalloutClassifyV4 @ 0x14017AC00 (WfpVpnCalloutClassifyV4.c)
 *     WfpVpnCalloutClassifyV6 @ 0x14017AD10 (WfpVpnCalloutClassifyV6.c)
 *     WfpVpnInitNrptTriggers @ 0x14017B418 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x14017B9B0 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x14017BB68 (WfpVpnQueueDisconnectWorkItem.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x14017C3C8 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x14017C62C (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpAleInsertTupleStateEntry @ 0x14017C828 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleExtractExplicitCredentials @ 0x14017DA90 (WfpAleExtractExplicitCredentials.c)
 *     WfpAlepCopyCredentialData @ 0x14017DFE8 (WfpAlepCopyCredentialData.c)
 *     WfpRegNotifyCreate @ 0x1401864DC (WfpRegNotifyCreate.c)
 *     WfpHistogramCreate @ 0x140186838 (WfpHistogramCreate.c)
 *     IPsecFwAddFlowContext @ 0x140199A60 (IPsecFwAddFlowContext.c)
 *     IPsecInitializePerProcPacketQueuesList @ 0x14019A1A8 (IPsecInitializePerProcPacketQueuesList.c)
 *     IPSecInitializePacketBatchQueue @ 0x14019B620 (IPSecInitializePacketBatchQueue.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x14019BE4C (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffload @ 0x14019BFF8 (IPsecStartOffload.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14019E13C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecInitializeSchedulerModule @ 0x14019FFD4 (IPSecInitializeSchedulerModule.c)
 *     WfpGetMD5HashBytes @ 0x1401A2564 (WfpGetMD5HashBytes.c)
 *     WfpAleAcquireFqbnFromToken @ 0x140264AC4 (WfpAleAcquireFqbnFromToken.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x140269014 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x14026A5C8 (IPSecInitializeSequenceNumberUsage.c)
 *     IPsecCopyRemoteTokensFromPublicArray @ 0x14026AE1C (IPsecCopyRemoteTokensFromPublicArray.c)
 *     IPSecCreateHashTable @ 0x14026DB7C (IPSecCreateHashTable.c)
 *     IPSecUnplumbSa @ 0x140272050 (IPSecUnplumbSa.c)
 *     IPsecStartOffloadHeurestics @ 0x14027245C (IPsecStartOffloadHeurestics.c)
 *     MIDL_user_allocate @ 0x140273BD0 (MIDL_user_allocate.c)
 *     IPsecCreatePktPendCtxt @ 0x140275570 (IPsecCreatePktPendCtxt.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x1402755F0 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPsecQueueAsyncPendComplete @ 0x1402759D0 (IPsecQueueAsyncPendComplete.c)
 *     IPsecInsertNewSeqRange @ 0x1402776A0 (IPsecInsertNewSeqRange.c)
 *     IPSecCopyKeyModuleBlob @ 0x14027DD00 (IPSecCopyKeyModuleBlob.c)
 *     IPsecHandleAuthFailureInbound @ 0x140282F1C (IPsecHandleAuthFailureInbound.c)
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpPoolAllocNonPaged(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 Pool2; // rax
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rbx
  int v8; // [rsp+20h] [rbp-18h]

  Pool2 = ExAllocatePool2(64LL, a1, a2);
  *a3 = Pool2;
  if ( Pool2 )
    return 0LL;
  result = WfpReportSysErrorAsNtStatus(v5, (int)"ExAllocatePool2", -1073741801);
  v7 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      v8 = result;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpPoolAllocNonPaged",
        v8);
    }
    return v7;
  }
  return result;
}
