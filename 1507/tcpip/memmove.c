/*
 * XREFs of memmove @ 0x1C00B40C0
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C0003C44 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00045F8 (WfpAleExtractExplicitCredentials.c)
 *     WfpAleProcessSocketOption @ 0x1C0004774 (WfpAleProcessSocketOption.c)
 *     WfpAlepSetSecurity @ 0x1C000499C (WfpAlepSetSecurity.c)
 *     WfpAlepCopyByteBlob @ 0x1C00056B4 (WfpAlepCopyByteBlob.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0005A5C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C000E410 (IppPacketizeDatagrams.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     UdpReceiveDatagrams @ 0x1C0029600 (UdpReceiveDatagrams.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C00311D4 (TcpCreateAndConnectTcb.c)
 *     UdpIoControlEndpoint @ 0x1C0032884 (UdpIoControlEndpoint.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0038AF4 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0039A10 (Ipv6pSendNeighborAdvertisement.c)
 *     IppGetAllBestRouteParameters @ 0x1C003AD84 (IppGetAllBestRouteParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C003CB1C (IppGetAllLocalAddressParameters.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C003D240 (IppEnumerateInterfaceAddresses.c)
 *     TcpCreateTimeWaitTcb @ 0x1C003DE48 (TcpCreateTimeWaitTcb.c)
 *     IpNlpSetSessionInfo @ 0x1C0049900 (IpNlpSetSessionInfo.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C004EAEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0052DE0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C005507C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IpNlpQuerySessionInfo @ 0x1C00559E0 (IpNlpQuerySessionInfo.c)
 *     IpGetAllRouteParameters @ 0x1C0055B30 (IpGetAllRouteParameters.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C005670C (IppProcessMulticastDiscoveryQuery.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0056D34 (IppGetAllUnicastAddressesOnHost.c)
 *     TcpCreateListener @ 0x1C0058C44 (TcpCreateListener.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C005A584 (IppFillNeighborParametersUnderLock.c)
 *     IpGetAllNeighborParameters @ 0x1C005AE40 (IpGetAllNeighborParameters.c)
 *     IppInitializeNeighbor @ 0x1C005D42C (IppInitializeNeighbor.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C005EA40 (Ipv4pFragmentPacketHelper.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C005F730 (IpNlpFastContinueSendDatagram.c)
 *     Ipv4pFillProtocolHeader @ 0x1C00629C0 (Ipv4pFillProtocolHeader.c)
 *     IppInternalQueryAncillaryData @ 0x1C0069274 (IppInternalQueryAncillaryData.c)
 *     IppCreateClonePacketForRaw @ 0x1C0069404 (IppCreateClonePacketForRaw.c)
 *     IppProcessRawData @ 0x1C006CD90 (IppProcessRawData.c)
 *     IpNlpInheritSessionInfo @ 0x1C006EED0 (IpNlpInheritSessionInfo.c)
 *     IppProcessAncillaryData @ 0x1C006F438 (IppProcessAncillaryData.c)
 *     IppAllocatePathUnderLock @ 0x1C00707D0 (IppAllocatePathUnderLock.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0071930 (IgmppCreateMulticastDiscoveryReport.c)
 *     GetV6TupleKeyFromEmbeddedPacket @ 0x1C0072BC4 (GetV6TupleKeyFromEmbeddedPacket.c)
 *     Fl48pSendArpPacket @ 0x1C00730C8 (Fl48pSendArpPacket.c)
 *     FlpSendPacketsHelper @ 0x1C0073F80 (FlpSendPacketsHelper.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0074400 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0076C18 (Ipv6SetEchoRequestCreate.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0078F8C (WfpAleCreateSecondaryAppMetaData.c)
 *     IpGetAllGlobalParameters @ 0x1C007A8D0 (IpGetAllGlobalParameters.c)
 *     EQoSCreatePolicyOwner @ 0x1C007DD6C (EQoSCreatePolicyOwner.c)
 *     IppSetWolParametersWorker @ 0x1C00807E0 (IppSetWolParametersWorker.c)
 *     IppAddWolForAddress @ 0x1C008097C (IppAddWolForAddress.c)
 *     IppSetWolContext @ 0x1C0080AC4 (IppSetWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C0080C5C (IppFindOrCreateWolContext.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0080E60 (IppUpdateWolForAllAddresses.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00810F0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C0081C68 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0082074 (Ipv6pConfigureIscsiInterface.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00827D0 (IppNotifyAddressChangeAtPassive.c)
 *     IppSetMulticastSessionState @ 0x1C0084010 (IppSetMulticastSessionState.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C0084688 (IppAddSourcesToMulticastSessionState.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0084B5C (IppAddSourcesToMulticastGroup.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00856D0 (IppGetMulticastSessionStateSourceList.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C008A870 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008AAF0 (IppEnumerateAdaptiveTableEntry.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008B100 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C008C940 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     InetStartInspectionModule @ 0x1C008E3AC (InetStartInspectionModule.c)
 *     IpGetAllCompartmentParameters @ 0x1C0092EF0 (IpGetAllCompartmentParameters.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C009528C (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C0095560 (FlpCreateTcpSynWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C0095E44 (FlpSetArpNDOffload.c)
 *     FltpInitializeInterface @ 0x1C0096230 (FltpInitializeInterface.c)
 *     FlStatus @ 0x1C0096420 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C009697C (FlpValidateAndUpdateStatusIndication.c)
 *     FlBindAdapter @ 0x1C0096B50 (FlBindAdapter.c)
 *     FlpRestartPnpEvent @ 0x1C0097954 (FlpRestartPnpEvent.c)
 *     FlpCoalesceMulticastSet @ 0x1C0097EF0 (FlpCoalesceMulticastSet.c)
 *     FlpSetTaskOffloadParameters @ 0x1C0098554 (FlpSetTaskOffloadParameters.c)
 *     FlpSetWolPattern @ 0x1C0098888 (FlpSetWolPattern.c)
 *     FlpCreateGroup @ 0x1C0098E80 (FlpCreateGroup.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C009C5B0 (IpFlcReturnNetworkAddressList.c)
 *     IppGetNextAddress @ 0x1C009C814 (IppGetNextAddress.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C009C970 (IppSendMulticastDiscoveryRecords.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C009D8E8 (IppQueueMulticastDiscoveryRecord.c)
 *     IppCreateUnicastRoute @ 0x1C009F16C (IppCreateUnicastRoute.c)
 *     IppUpdateNeighborAddress @ 0x1C00A18CC (IppUpdateNeighborAddress.c)
 *     TcpQueryBinaryValueKey @ 0x1C00A3210 (TcpQueryBinaryValueKey.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00A3CE0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     IppNotifyEchoRequestChange @ 0x1C00A4BF0 (IppNotifyEchoRequestChange.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C00A6470 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     IppClearWolContext @ 0x1C00A6628 (IppClearWolContext.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C00A6870 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     Ipv4pReceiveFragment @ 0x1C00A7BE0 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00A91D0 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00AB5E0 (Ipv4pReassemblyTimeout.c)
 *     IppFillPathRodUnderLock @ 0x1C00AC954 (IppFillPathRodUnderLock.c)
 *     EQoSSetNetPolicy @ 0x1C00AF588 (EQoSSetNetPolicy.c)
 *     EQoSCreatePolicyTable @ 0x1C00AF788 (EQoSCreatePolicyTable.c)
 *     EQoSpCreateAppName @ 0x1C00B0254 (EQoSpCreateAppName.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B1E18 (Ipv4SetEchoRequestCreate.c)
 *     FlSetAllInterfaceParameters @ 0x1C00B3140 (FlSetAllInterfaceParameters.c)
 *     InetInspectTcbControl @ 0x1C0118650 (InetInspectTcbControl.c)
 *     TcpPlumbWakePattern @ 0x1C011E970 (TcpPlumbWakePattern.c)
 *     TcpGetIsn @ 0x1C0125BB0 (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C01278B0 (TcpCreateSynTcb.c)
 *     TcpWsdFindCacheEntry @ 0x1C012ACEC (TcpWsdFindCacheEntry.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C012BE48 (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C0132408 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0133E6C (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0135114 (AlepCreateRedirectCallbackContext.c)
 *     GetV4TupleKeyFromEmbeddedPacket @ 0x1C0135420 (GetV4TupleKeyFromEmbeddedPacket.c)
 *     TlShimInjectRedirectedPacket @ 0x1C01379A4 (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0139838 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C013B200 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C013C1A0 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C013FE18 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C014275C (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C01429B4 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C0143108 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C0145860 (WfpAleCopyEndpointToPublic.c)
 *     WfpAleInsertPeerInformation @ 0x1C0149028 (WfpAleInsertPeerInformation.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014AC20 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014AFCC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C014D6F4 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSSetUrlEntry @ 0x1C014EE74 (EQoSSetUrlEntry.c)
 *     EQoSpReturnNetPolicy @ 0x1C014FF88 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C015050C (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C01509FC (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0151448 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C01526B0 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C01548D4 (WfpBufferCopy.c)
 *     IppLogMediaSenseEvent @ 0x1C0156194 (IppLogMediaSenseEvent.c)
 *     IppBuildFirstHeader @ 0x1C0157430 (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C01577C8 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C0157F20 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C01584C0 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C01586B4 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppProcessSessionState @ 0x1C0158AF8 (IppProcessSessionState.c)
 *     IppGetForwardInjectionParameters @ 0x1C0159C54 (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C015B004 (IppReverseGenericAddressArray.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C015BC30 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C015BED4 (IppCreateForwardPath.c)
 *     IpEnumerateAllNeighbors @ 0x1C015DFD0 (IpEnumerateAllNeighbors.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C015EBF0 (IppNotifyNeighborChangeAtPassive.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C015FB50 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppDadLogEvent @ 0x1C016010C (IppDadLogEvent.c)
 *     IppFillDestinationCmsg @ 0x1C01621B4 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C0162240 (IppFillPacketInfoCmsg.c)
 *     IppCreateProxyNeighbor @ 0x1C0165700 (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0165A84 (IppGetNextProxyNeighborOnInterface.c)
 *     IppAllocateIpsPacketChain @ 0x1C0166C9C (IppAllocateIpsPacketChain.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C01680F8 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C0168C2C (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C0168D9C (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C0169868 (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C016A2F0 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C016A814 (IppGroupFragments.c)
 *     IppSortDestinationAddresses @ 0x1C016C9F8 (IppSortDestinationAddresses.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C016D450 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C016DAD0 (IppInitiateNeighborOffloadHelper.c)
 *     IppUpdateNeighborOffloadHelper @ 0x1C016E0EC (IppUpdateNeighborOffloadHelper.c)
 *     IppAddPrefixPolicy @ 0x1C016F010 (IppAddPrefixPolicy.c)
 *     IppDeletePrefixPolicy @ 0x1C016F118 (IppDeletePrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C016F358 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C01707DC (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C0173AA4 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C0178B10 (Ipv4ShiftRoutingHeader.c)
 *     Ipv6pSendRedirectHelper @ 0x1C017ADB0 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C017B0C0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassembleDatagram @ 0x1C017CB50 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C017CFA0 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C017DE10 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C017E870 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C017FBC8 (FlpSetTcpChimneyOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01802FC (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C0180450 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C0180860 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C0180F80 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C0181050 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0181260 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpCreateTcpWolPattern @ 0x1C0182858 (FlpCreateTcpWolPattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01844F0 (FlpSetAddressWolPattern.c)
 *     Fl4tMapAddress @ 0x1C0184890 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C0184940 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C0184D30 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C0184E90 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C018B0F4 (FillIfEntryWithInterfaceInfo.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C018CA88 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     InetCreateSendContext @ 0x1C018CDA4 (InetCreateSendContext.c)
 *     ComputeHashKey @ 0x1C018D5B8 (ComputeHashKey.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C018F070 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     WppTraceCallback @ 0x1C01E89F0 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C01E934C (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C01EA0D0 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C01ECA58 (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C01EF0F4 (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0200A80 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C0200D20 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C02010A0 (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C0201818 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C0201B30 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C0204A9C (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C02063E8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C02064B0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C0206650 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C020ABAC (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C020AC10 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C020B26C (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C020B30C (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C020F65C (RssPrepareReceiveScaleParameters.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  __m128i *v3; // r11
  bool v4; // cf
  unsigned __int64 v5; // rdx
  size_t k; // r9
  __int64 v7; // rax
  size_t m; // r8
  char v9; // al
  unsigned int v11; // ecx
  size_t v12; // r9
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  int v15; // eax
  int v16; // eax
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i *v19; // rcx
  size_t i; // r9
  __int64 v21; // rax
  size_t j; // r8
  __int8 v23; // al
  __m128i *v24; // rax
  __int64 v25; // rcx
  size_t v26; // r9
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  int v29; // eax
  int v30; // eax
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v3 = (__m128i *)a1;
  v4 = Src < a1;
  v5 = (_BYTE *)Src - (_BYTE *)a1;
  if ( v4 )
  {
    v19 = (__m128i *)((char *)a1 + Size);
    if ( Size >= 0x4F )
    {
      if ( v5 > 0xFFFFFFFFFFFFFFF0uLL )
      {
        for ( ; ((unsigned __int8)v19 & 0xF) != 0; v19->m128i_i8[0] = v19->m128i_i8[v5] )
        {
          v19 = (__m128i *)((char *)v19 - 1);
          --Size;
        }
      }
      else
      {
        v24 = v19;
        v25 = (unsigned __int8)v19 & 0xF;
        if ( (_DWORD)v25 )
        {
          Size -= (unsigned int)v25;
          v25 = -(__int64)(unsigned int)v25;
          v24[-1] = _mm_loadu_si128((__m128i *)((char *)v24 + v5 - 16));
        }
        v19 = (__m128i *)((char *)v24 + v25);
      }
      v26 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 > 0xFFFFFFFFFFFFFE00uLL )
        goto xmov40;
      do
      {
        v29 = 4;
        do
        {
          v19 -= 8;
          _mm_prefetch(&v19->m128i_i8[v5], 0);
          _mm_prefetch(&v19[4].m128i_i8[v5], 0);
          --v29;
        }
        while ( v29 );
        v19 += 32;
        v30 = 8;
        do
        {
          v31 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          _mm_stream_si128(v19 - 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16)));
          _mm_stream_si128(v19 - 2, v31);
          v19 -= 4;
          v32 = _mm_loadu_si128((__m128i *)((char *)v19 + v5));
          _mm_stream_si128(v19 + 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 + 16)));
          _mm_stream_si128(v19, v32);
          --v30;
        }
        while ( v30 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v26 = Size >> 5;
      if ( Size >> 5 )
      {
xmov40:
        Size &= 0x1Fu;
        do
        {
          v27 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16));
          v28 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          v19 -= 2;
          v19[1] = v27;
          *v19 = v28;
          --v26;
        }
        while ( v26 );
      }
    }
    for ( i = Size >> 3; i; v19->m128i_i64[0] = v21 )
    {
      v21 = *(__int64 *)((char *)&v19->m128i_i64[-1] + v5);
      v19 = (__m128i *)((char *)v19 - 8);
      --i;
    }
    for ( j = Size & 7; j; v19->m128i_i8[0] = v23 )
    {
      v23 = v19->m128i_i8[v5 - 1];
      v19 = (__m128i *)((char *)v19 - 1);
      --j;
    }
    return v3;
  }
  else
  {
    if ( Size >= 0x4F )
    {
      if ( v5 < 0x10 )
      {
        for ( ; ((unsigned __int8)a1 & 0xF) != 0; a1 = (char *)a1 + 1 )
        {
          --Size;
          *(_BYTE *)a1 = *((_BYTE *)a1 + v5);
        }
      }
      else
      {
        v11 = -(int)a1 & 0xF;
        if ( v11 )
        {
          Size -= v11;
          *v3 = _mm_loadu_si128((__m128i *)((char *)v3 + v5));
        }
        a1 = &v3->m128i_i8[v11];
      }
      v12 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 < 0x200 )
        goto xcpy40;
      do
      {
        v15 = 4;
        do
        {
          _mm_prefetch((const char *)a1 + v5, 0);
          _mm_prefetch((const char *)a1 + v5 + 64, 0);
          a1 = (char *)a1 + 128;
          --v15;
        }
        while ( v15 );
        a1 = (char *)a1 - 512;
        v16 = 8;
        do
        {
          v17 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          _mm_stream_si128((__m128i *)a1, _mm_loadu_si128((const __m128i *)((char *)a1 + v5)));
          _mm_stream_si128((__m128i *)a1 + 1, v17);
          a1 = (char *)a1 + 64;
          v18 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 16));
          _mm_stream_si128((__m128i *)a1 - 2, _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 32)));
          _mm_stream_si128((__m128i *)a1 - 1, v18);
          --v16;
        }
        while ( v16 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v12 = Size >> 5;
      if ( Size >> 5 )
      {
xcpy40:
        Size &= 0x1Fu;
        do
        {
          v13 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5));
          v14 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          a1 = (char *)a1 + 32;
          *((__m128i *)a1 - 2) = v13;
          *((__m128i *)a1 - 1) = v14;
          --v12;
        }
        while ( v12 );
      }
    }
    for ( k = Size >> 3; k; *((_QWORD *)a1 - 1) = v7 )
    {
      v7 = *(_QWORD *)((char *)a1 + v5);
      a1 = (char *)a1 + 8;
      --k;
    }
    for ( m = Size & 7; m; *((char *)a1 - 1) = v9 )
    {
      v9 = *((_BYTE *)a1 + v5);
      a1 = (char *)a1 + 1;
      --m;
    }
    return v3;
  }
}
