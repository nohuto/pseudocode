/*
 * XREFs of memmove @ 0x1401C5DC0
 * Callers:
 *     UdpReceiveDatagrams @ 0x140008390 (UdpReceiveDatagrams.c)
 *     IppCreateReassembly @ 0x1400198E8 (IppCreateReassembly.c)
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 *     RngGetBufferRngPoolUnderLock @ 0x14001A468 (RngGetBufferRngPoolUnderLock.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppSendMulticastDiscoveryRecords @ 0x14001DE3C (IppSendMulticastDiscoveryRecords.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x14001E0A8 (IppQueueMulticastDiscoveryRecord.c)
 *     IppAddSourcesToMulticastGroup @ 0x1400202BC (IppAddSourcesToMulticastGroup.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1400209F4 (IppAddSourcesToMulticastSessionState.c)
 *     IppModifyMulticastSessionState @ 0x140020D00 (IppModifyMulticastSessionState.c)
 *     IppSetMulticastSessionState @ 0x1400210C8 (IppSetMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x140021208 (IppGetMulticastSessionStateSourceList.c)
 *     LogIcmpPktmonDrop @ 0x140022F6C (LogIcmpPktmonDrop.c)
 *     IpSecEspAuthCompleteInbound @ 0x1400270F0 (IpSecEspAuthCompleteInbound.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x140027C80 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv4SetEchoRequestCreate @ 0x140028810 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     IpNlpSetPathInfo @ 0x140030BB0 (IpNlpSetPathInfo.c)
 *     IppFindBestSourceAddressOnHost @ 0x140039A50 (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x14003A1C0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppFillPathRodUnderLock @ 0x14003AD70 (IppFillPathRodUnderLock.c)
 *     IppFillPathInformation @ 0x14003B050 (IppFillPathInformation.c)
 *     TcpOptionsForSynSend @ 0x14003BFE0 (TcpOptionsForSynSend.c)
 *     TcpGetIsn @ 0x14003C2E4 (TcpGetIsn.c)
 *     RLedbatDataReceive @ 0x140043280 (RLedbatDataReceive.c)
 *     IppFillUnicastRouteData @ 0x14005F790 (IppFillUnicastRouteData.c)
 *     AleInspectBindRequest @ 0x140062810 (AleInspectBindRequest.c)
 *     IppCreateClonePacketForRaw @ 0x140069070 (IppCreateClonePacketForRaw.c)
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     FlpSendPacketsHelper @ 0x14006D030 (FlpSendPacketsHelper.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x14006EFF4 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1400704A4 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblClone @ 0x140070790 (SegLibCreateMultiNbNblClone.c)
 *     BLFlushBatchOpContextEx @ 0x140072410 (BLFlushBatchOpContextEx.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x140072AE4 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x140073450 (SegLibCreateMultiNbNblUsoClone.c)
 *     WfpBufferCopy @ 0x14007B05C (WfpBufferCopy.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14007E3A4 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     CreateNewEventEntry @ 0x1400818CC (CreateNewEventEntry.c)
 *     IppFillPacketInfoCmsg @ 0x1400820C0 (IppFillPacketInfoCmsg.c)
 *     IppNotifyAddressChangeAtPassive @ 0x140086030 (IppNotifyAddressChangeAtPassive.c)
 *     IppGetAllLocalAddressParameters @ 0x14008917C (IppGetAllLocalAddressParameters.c)
 *     IppFillNeighborParametersUnderLock @ 0x1400896D0 (IppFillNeighborParametersUnderLock.c)
 *     IpEnumerateAllNeighbors @ 0x1400897E0 (IpEnumerateAllNeighbors.c)
 *     IpGetAllNeighborParameters @ 0x14008A000 (IpGetAllNeighborParameters.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14008A49C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     IppEnumerateInterfaceAddresses @ 0x14008A9E0 (IppEnumerateInterfaceAddresses.c)
 *     IppInitializeNeighbor @ 0x14008C874 (IppInitializeNeighbor.c)
 *     IppProcessRawData @ 0x14008CDC0 (IppProcessRawData.c)
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 *     UdpConnectRedirect @ 0x14009FFC0 (UdpConnectRedirect.c)
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1400A32D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     AleInspectConnectRequest @ 0x1400A5EC0 (AleInspectConnectRequest.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400AEF74 (WfpAleDuplicateAleIpsecContext.c)
 *     AlepCreateRedirectRecord @ 0x1400AFF4C (AlepCreateRedirectRecord.c)
 *     UdpConnectRedirectCallback @ 0x1400B0290 (UdpConnectRedirectCallback.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1400B32E0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppInspectInjectTlSend @ 0x1400B5E20 (IppInspectInjectTlSend.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     IpNlpInheritSessionInfo @ 0x1400BD3C0 (IpNlpInheritSessionInfo.c)
 *     TcpCreateTimeWaitTcb @ 0x1400C1EA8 (TcpCreateTimeWaitTcb.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     GetNextSuffixFromOption @ 0x1400CB840 (GetNextSuffixFromOption.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1400D2D68 (TcpTcbReassemblyAdvanceHeader.c)
 *     IppCreateMfe @ 0x1400D82A4 (IppCreateMfe.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     IppCopySendState @ 0x1400D95F0 (IppCopySendState.c)
 *     IppGetForwardInjectionParameters @ 0x1400D9788 (IppGetForwardInjectionParameters.c)
 *     IppSortDestinationAddresses @ 0x1400D9E50 (IppSortDestinationAddresses.c)
 *     IppBuildFirstHeader @ 0x1400DB4E0 (IppBuildFirstHeader.c)
 *     IppBuildNextHeader @ 0x1400DB7B8 (IppBuildNextHeader.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400DFE20 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     IpNlpQuerySessionInfo @ 0x1400E2B90 (IpNlpQuerySessionInfo.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     WfpAlepCopyByteBlob @ 0x1400ED87C (WfpAlepCopyByteBlob.c)
 *     TcpCreateSynTcb @ 0x1400F08F8 (TcpCreateSynTcb.c)
 *     UdpTlProviderMessageCalloutRoutine @ 0x1400F1170 (UdpTlProviderMessageCalloutRoutine.c)
 *     IppAllocateIpsPacketChain @ 0x1400F1DC0 (IppAllocateIpsPacketChain.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1400F6CF0 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppNotifyEchoRequestChange @ 0x1400F9AA0 (IppNotifyEchoRequestChange.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400F9DD0 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400FA618 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1400FA7B0 (Ipv6pSendNeighborSolicitation.c)
 *     TcpRecentFailureTrace @ 0x1400FC340 (TcpRecentFailureTrace.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1400FC660 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     WfpTagAppIdToNblForRio @ 0x1400FF6D0 (WfpTagAppIdToNblForRio.c)
 *     IppProcessAncillaryData @ 0x1400FFB50 (IppProcessAncillaryData.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x140101B50 (IgmppCreateMulticastDiscoveryReport.c)
 *     WfpAleProcessSocketOption @ 0x140102568 (WfpAleProcessSocketOption.c)
 *     FlpSetWolPattern @ 0x140104150 (FlpSetWolPattern.c)
 *     FlpSetArpNDOffload @ 0x140104C94 (FlpSetArpNDOffload.c)
 *     FlStatus @ 0x140105410 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x140105BF4 (FlpValidateAndUpdateStatusIndication.c)
 *     FlpRestartPnpEvent @ 0x140106664 (FlpRestartPnpEvent.c)
 *     FlpCreateTcpWolPattern @ 0x1401070FC (FlpCreateTcpWolPattern.c)
 *     FlSetAllInterfaceParameters @ 0x140107350 (FlSetAllInterfaceParameters.c)
 *     FlpSetAddressWolPattern @ 0x140107A18 (FlpSetAddressWolPattern.c)
 *     FlpCreateTcpSynWolPattern @ 0x140108670 (FlpCreateTcpSynWolPattern.c)
 *     NetioRingBufferPop @ 0x14010CBF0 (NetioRingBufferPop.c)
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 *     Ipv4pConfigureIscsiInterface @ 0x140112EC8 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1401134B8 (Ipv6pConfigureIscsiInterface.c)
 *     IppParseAncillaryData @ 0x140115E4C (IppParseAncillaryData.c)
 *     IpGetAllIcmpParameters @ 0x1401166E0 (IpGetAllIcmpParameters.c)
 *     IppAddWolForAddress @ 0x140116FE0 (IppAddWolForAddress.c)
 *     IppFindOrCreateWolContext @ 0x140117744 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1401178B0 (IppSetWolContext.c)
 *     IppClearWolContext @ 0x140117CF4 (IppClearWolContext.c)
 *     RawCreateAndActivateEndpoint @ 0x14011CC4C (RawCreateAndActivateEndpoint.c)
 *     IppCreateUnicastRoute @ 0x14011E848 (IppCreateUnicastRoute.c)
 *     IppUpdateNeighborAddress @ 0x140120D38 (IppUpdateNeighborAddress.c)
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 *     TlShimInjectRedirectedPacket @ 0x14012615C (TlShimInjectRedirectedPacket.c)
 *     TcpPlumbWakePattern @ 0x140126720 (TcpPlumbWakePattern.c)
 *     Ipv6pCreatePublicAddress @ 0x140127C50 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x140127E04 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     IppMarkMulticastSourcesForQuery @ 0x14012B9F0 (IppMarkMulticastSourcesForQuery.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x14012CA00 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     IppParseSessionState @ 0x14012D1B8 (IppParseSessionState.c)
 *     IppPktMonRegisterInterface @ 0x14012DCB4 (IppPktMonRegisterInterface.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x14013100C (WfpAleCreateSecondaryAppMetaData.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x140131660 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     IpFlcReturnNetworkAddressList @ 0x140131790 (IpFlcReturnNetworkAddressList.c)
 *     Fl6tpMapNonUnicastAddress @ 0x140131AC0 (Fl6tpMapNonUnicastAddress.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14013391C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401372A4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x140141720 (CreateUdpConnectRedirectCallbackContext.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1401427E0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     WfpAlepSetSecurity @ 0x140142B38 (WfpAlepSetSecurity.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 *     EQoSpCounterSetCallback @ 0x140144AF0 (EQoSpCounterSetCallback.c)
 *     IpGetAllGlobalParameters @ 0x140145140 (IpGetAllGlobalParameters.c)
 *     IppSetWolParametersWorker @ 0x140145790 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x140145954 (IppUpdateWolForAllAddresses.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 *     Ipv4pFragmentPacketHelper @ 0x140148A90 (Ipv4pFragmentPacketHelper.c)
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     Ipv4pFillProtocolHeader @ 0x140149F80 (Ipv4pFillProtocolHeader.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 *     FlBindAdapter @ 0x14014CAE0 (FlBindAdapter.c)
 *     FlpSetTaskOffloadParameters @ 0x14014DC90 (FlpSetTaskOffloadParameters.c)
 *     Fl6tMapAddress @ 0x14014EA90 (Fl6tMapAddress.c)
 *     Fl8AddGroup @ 0x14014ED50 (Fl8AddGroup.c)
 *     FlpCoalesceMulticastSet @ 0x14014F12C (FlpCoalesceMulticastSet.c)
 *     EQoSpTrimUserPolicyList @ 0x140151958 (EQoSpTrimUserPolicyList.c)
 *     IppProcessSessionState @ 0x1401536A8 (IppProcessSessionState.c)
 *     Ipv4ShiftRoutingHeader @ 0x140154124 (Ipv4ShiftRoutingHeader.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1401546BC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     IppFillDestinationCmsg @ 0x140154B8C (IppFillDestinationCmsg.c)
 *     AlepCacheConnectionPolicyRecord @ 0x1401577A8 (AlepCacheConnectionPolicyRecord.c)
 *     TcpipGetAppNameFromProcess @ 0x14015B3E8 (TcpipGetAppNameFromProcess.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x14015B72C (TraceFilterEngineStoreFilterRulesInternal.c)
 *     TcpQueryBinaryValueKey @ 0x140161380 (TcpQueryBinaryValueKey.c)
 *     TcpSetFastopenPathInfoTcb @ 0x140165850 (TcpSetFastopenPathInfoTcb.c)
 *     UdpConnectRedirectObsolete @ 0x14016C4FC (UdpConnectRedirectObsolete.c)
 *     InetStartInspectionModule @ 0x14016F21C (InetStartInspectionModule.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x140170A88 (WfpTlShimFillRedirectContextCmsg.c)
 *     AleInspectQueryOriginalDestination @ 0x140174A80 (AleInspectQueryOriginalDestination.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x140174D6C (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateAcceptRedirectRecord @ 0x140175148 (AlepCreateAcceptRedirectRecord.c)
 *     WfpAleCopyEndpointToPublic @ 0x14017725C (WfpAleCopyEndpointToPublic.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140179F1C (WfpSetVpnTriggerFilePaths.c)
 *     WfpAleInsertPeerInformation @ 0x14017CC80 (WfpAleInsertPeerInformation.c)
 *     WfpAleExtractExplicitCredentials @ 0x14017DA90 (WfpAleExtractExplicitCredentials.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x14017EB6C (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyOwner @ 0x14017FD08 (EQoSCreatePolicyOwner.c)
 *     EQoSCreatePolicyTable @ 0x14017FDF8 (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x140180B34 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x140180C00 (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x140180F00 (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1401818A0 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x140181DC8 (EQoSpReturnUrlPolicy.c)
 *     UQoSQueryPolicyByNameInternal @ 0x140182E78 (UQoSQueryPolicyByNameInternal.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140188AA0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x140189BA8 (IppLogMediaSenseEvent.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x14018B474 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppReverseGenericAddressArray @ 0x14018DD10 (IppReverseGenericAddressArray.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x14018DF90 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppDadLogEvent @ 0x14018E778 (IppDadLogEvent.c)
 *     IppCreateProxyNeighbor @ 0x1401949F0 (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x140194C50 (IppGetNextProxyNeighborOnInterface.c)
 *     IppNotifyMfeChange @ 0x140196194 (IppNotifyMfeChange.c)
 *     IppFindOrCreateGroupForFragment @ 0x140198814 (IppFindOrCreateGroupForFragment.c)
 *     IppAddPrefixPolicy @ 0x140198E10 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x140198FEC (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1401992F8 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x14019A6C4 (IPsecInsertIPHeader.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1401A2DF0 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     Ipv4pReassemblyTimeout @ 0x1401A5600 (Ipv4pReassemblyTimeout.c)
 *     Ipv6pSendRedirectHelper @ 0x1401A73D0 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1401A76E8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassemblyTimeout @ 0x1401A92C0 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1401A9500 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1401A9A00 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpAddLocalPortWolPattern @ 0x1401AAFEC (FlpAddLocalPortWolPattern.c)
 *     FlIfFindOrCreateCompartment @ 0x1401AD708 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryInline @ 0x1401AD910 (FlIfProviderQueryInline.c)
 *     FlIfpGenerateVirtualInterfaceAlias @ 0x1401AE39C (FlIfpGenerateVirtualInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1401AF2A0 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1401AF360 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1401AF630 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1401AFB30 (FltpInitializeInterface.c)
 *     FlpAllocateInjectPacketChain @ 0x1401B0CF8 (FlpAllocateInjectPacketChain.c)
 *     Fl4tMapAddress @ 0x1401B2CF0 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1401B2DC0 (Fl4tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1401B906C (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1401BB0A8 (EdpAuditLogApplicationLearningNetwork.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x1401BC320 (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     FseGetCompleteMessage @ 0x1401BE62C (FseGetCompleteMessage.c)
 *     FseMidlObjectDecode @ 0x1401BE6E8 (FseMidlObjectDecode.c)
 *     FseProcessIncomingMessages @ 0x1401C0A4C (FseProcessIncomingMessages.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1401C2524 (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1401C27C0 (IpsLbHandleInterfaceAddition.c)
 *     WppTraceCallback @ 0x14025A8F0 (WppTraceCallback.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x14025B850 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSAllocateHkeUrlSearch @ 0x14025BDB4 (EQoSAllocateHkeUrlSearch.c)
 *     EQoSpPolicyParseUrl @ 0x14025EFC8 (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x14026177C (UrlpReAllocHelper.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x14026D35C (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x14026D690 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x14026FDEC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecFillConfInfoV1 @ 0x1402745F0 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x14027484C (IPSecFillAuthInfoV2.c)
 *     IpSecEspCompleteOutbound @ 0x140276338 (IpSecEspCompleteOutbound.c)
 *     IPSecGenerateIV @ 0x140279E20 (IPSecGenerateIV.c)
 *     IpSecEspInitOutbound @ 0x140279FA0 (IpSecEspInitOutbound.c)
 *     IPSecInitConf @ 0x14027A410 (IPSecInitConf.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x14027A8F4 (IPSecSetupEspInitInboundOperationState.c)
 *     IPSecInitAuth @ 0x14027A9F0 (IPSecInitAuth.c)
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 *     RssSelectStaticProcessors @ 0x140289680 (RssSelectStaticProcessors.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
