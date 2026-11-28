/*
 * XREFs of RtlAcquireReadLock @ 0x1C006F054
 * Callers:
 *     TcpipEvaluateTlFilter @ 0x1C0020ED8 (TcpipEvaluateTlFilter.c)
 *     QimInspectCreateEndpoint @ 0x1C00216BC (QimInspectCreateEndpoint.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     TcpIoControlListener @ 0x1C006EDF4 (TcpIoControlListener.c)
 *     IpNlpInheritSessionInfo @ 0x1C006EED0 (IpNlpInheritSessionInfo.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C007F300 (IppValidateSettingsOnReconnectWorker.c)
 *     IppSendNeighborProbe @ 0x1C007F61C (IppSendNeighborProbe.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C007F684 (IppFindBestSourceAddressOnInterface.c)
 *     IppQueryInterfaceProperty @ 0x1C007F9B8 (IppQueryInterfaceProperty.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00827D0 (IppNotifyAddressChangeAtPassive.c)
 *     IppFindAddressInScopeEx @ 0x1C008345C (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0083558 (IppFindAddressOnInterfaceEx.c)
 *     IppNeighborSolicitationWorker @ 0x1C0087F70 (IppNeighborSolicitationWorker.c)
 *     TcpipEvaluateNlFilter @ 0x1C0088AEC (TcpipEvaluateNlFilter.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008B100 (IpGetAllResolveNeighborParameters.c)
 *     RawIoControlEndpoint @ 0x1C0094084 (RawIoControlEndpoint.c)
 *     FlpMulticastListSet @ 0x1C0097AE0 (FlpMulticastListSet.c)
 *     FlpFindInterface @ 0x1C0098764 (FlpFindInterface.c)
 *     IppInterfaceRundown @ 0x1C009F4D4 (IppInterfaceRundown.c)
 *     WfpAcquireSmallReadLock @ 0x1C009F754 (WfpAcquireSmallReadLock.c)
 *     EQoSHkeUpdateLayerRegistration @ 0x1C00A4E90 (EQoSHkeUpdateLayerRegistration.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00AAA40 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSGetAppName @ 0x1C00AF8DC (EQoSGetAppName.c)
 *     IppInitializeIpsServiceChain @ 0x1C00B0DA4 (IppInitializeIpsServiceChain.c)
 *     FlRdmaNsiEnumerateInterfaces @ 0x1C00B2880 (FlRdmaNsiEnumerateInterfaces.c)
 *     TcpPortPropertyEnumerateObjects @ 0x1C01198E8 (TcpPortPropertyEnumerateObjects.c)
 *     TcpGetSockOptListener @ 0x1C0122490 (TcpGetSockOptListener.c)
 *     TcpIsnProcessorAddHandler @ 0x1C0125D04 (TcpIsnProcessorAddHandler.c)
 *     RawGetSockOptEndpoint @ 0x1C0133FD4 (RawGetSockOptEndpoint.c)
 *     TlShimLookupLayerCache @ 0x1C013B48C (TlShimLookupLayerCache.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C014E154 (QimMatchPolicyForTCPConnection.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C014E998 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C014EB54 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x1C014ED8C (EQoSQueryPolicyQuotaHistory.c)
 *     EQoSpProcessPolicyChange @ 0x1C014FC40 (EQoSpProcessPolicyChange.c)
 *     EQoSpTrimUserPolicyList @ 0x1C01509FC (EQoSpTrimUserPolicyList.c)
 *     UQoSNotifyPolicyChanged @ 0x1C0151254 (UQoSNotifyPolicyChanged.c)
 *     EQoSpCounterSetCallback @ 0x1C01526B0 (EQoSpCounterSetCallback.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C0153158 (EQoSPolicyFindUrlMatch.c)
 *     IpFlcIndicateWakeEvent @ 0x1C0155190 (IpFlcIndicateWakeEvent.c)
 *     IppProcessSessionState @ 0x1C0158AF8 (IppProcessSessionState.c)
 *     IppGetForwardInjectionParameters @ 0x1C0159C54 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceive @ 0x1C015A520 (IppInspectInjectReceive.c)
 *     IppGetInterfaceList @ 0x1C015AA14 (IppGetInterfaceList.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C015C108 (IppFindMulticastAddressOnNextInterface.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015D5D4 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IpEnumerateAllNeighbors @ 0x1C015DFD0 (IpEnumerateAllNeighbors.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C015EBF0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C015EFE0 (IppSetAllNeighborParametersHelper.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C016037C (IppFindMulticastAddressOnInterface.c)
 *     IppGetExactProxyNeighbor @ 0x1C01658C0 (IppGetExactProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0165A84 (IppGetNextProxyNeighborOnInterface.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x1C0166780 (IpIpsProviderQueryNextHopInformation.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0166B90 (IpIpsProviderSetInterfaceContext.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0166F84 (IppIndicatePacketsToIpsServiceChain.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01688B4 (IppCommitSetAllMfeParameters.c)
 *     IppFindMfe @ 0x1C01690D8 (IppFindMfe.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C016D450 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C016DAD0 (IppInitiateNeighborOffloadHelper.c)
 *     IppUpdateNeighborOffloadHelper @ 0x1C016E0EC (IppUpdateNeighborOffloadHelper.c)
 *     IpGetAllPrefixPolicyParameters @ 0x1C016EF00 (IpGetAllPrefixPolicyParameters.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C0179CE0 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6pSendRedirectHelper @ 0x1C017ADB0 (Ipv6pSendRedirectHelper.c)
 *     FlSetAllGlobalParameters @ 0x1C017F090 (FlSetAllGlobalParameters.c)
 *     FlGetAllInterfaceParameters @ 0x1C0180F80 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C0181050 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C01822B0 (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 *     FlpFindClientInterface @ 0x1C0182B98 (FlpFindClientInterface.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C0185488 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C0185970 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C0185A20 (FlRdmaNsiSetAllGlobalParameters.c)
 *     FlRdmapFindInterfaceByIfIndex @ 0x1C0185CE8 (FlRdmapFindInterfaceByIfIndex.c)
 *     FlRdmapGetInterfaceWithPacketProviderRef @ 0x1C0185D58 (FlRdmapGetInterfaceWithPacketProviderRef.c)
 *     FlpAcceptPacket @ 0x1C018ED54 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C018EF30 (FlpSplitNetBufferListChainByIsolationId.c)
 *     FllpGetInterfaceLuidFromCompartmentId @ 0x1C018F48C (FllpGetInterfaceLuidFromCompartmentId.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLock(volatile signed __int32 *SpinLock, KIRQL *a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *a2 = KfRaiseIrql(2u);
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
