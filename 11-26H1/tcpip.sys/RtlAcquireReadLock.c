/*
 * XREFs of RtlAcquireReadLock
 * Callers:
 *     EQoSGetAppName
 *     EQoSHkeUpdateLayerRegistration
 *     EQoSpCounterSetCallback
 *     EQoSPolicyFindUrlMatch
 *     EQoSPolicyUDPPartialMatch
 *     EQoSpProcessPolicyChange
 *     EQoSpTrimUserPolicyList
 *     EQoSQueryActiveStoreNetPolicy
 *     EQoSQueryAllActiveStoreNetPolicies
 *     EQoSQueryPolicyQuotaHistory
 *     FlCompartmentChangeNotificationHandler
 *     FlpFindInterface
 *     FlpGetNextInterface
 *     FlPktMonRegisterProvider
 *     FlRdmaNsiEnumerateInterfaces
 *     FlRdmaNsiEnumerateNdkItemsCommon
 *     FlRdmaNsiGetAllInterfaceParameters
 *     FlRdmaNsiSetAllGlobalParameters
 *     FlSetAllGlobalParameters
 *     InetInspectConnect
 *     IpFlcIndicateOffloadEvent
 *     IpFlcIndicateWakeEvent
 *     IpFlcUpdateSubInterface
 *     IpGetAllInterfaceHopParameters
 *     IpGetAllPrefixPolicyParameters
 *     IpGetAllResolveNeighborParameters
 *     IpGetAllSubInterfaceParameters
 *     IpIpsProviderQueryAddressInformation
 *     IpNlpInheritSessionInfo
 *     IpNlpQuerySessionInfo
 *     IppCommitSetAllMfeParameters
 *     IppFillNeighborParameters
 *     IppFillSortingElement
 *     IppFindBestSourceAddressOnInterface
 *     IppFindInterfaceByAddress
 *     IppFindInterfaceInCompartmentByLuid
 *     IppFindMulticastAddressOnInterface
 *     IppFindMulticastAddressOnNextInterface
 *     IppFindNeighbor
 *     IppFindSubInterfaceByLuid
 *     IppGetAllMulticastForwardingParameters
 *     IppGetAllUnicastAddressesOnHost
 *     IppGetExactProxyNeighbor
 *     IppGetNextAddress
 *     IppGetNextProxyNeighborOnInterface
 *     IppHandleWolContextEviction
 *     IppInspectFindInterfaceByIndexInGlobalList
 *     IppInspectLocalDatagramsOut
 *     IppInterfaceRundown
 *     IppJoinPath
 *     IppNeighborSolicitationWorker
 *     IppNotifyAddressChangeAtPassive
 *     IppNotifyCompartmentChangeToNlClients
 *     IppNotifyInterfaceChangeToNlClients
 *     IppNotifyNeighborChangeAtPassive
 *     IppParseSessionState
 *     IppPreProcessSetInterfaceProperty
 *     IppProcessSessionState
 *     IppQueryInterfaceProperty
 *     IppSendNeighborProbe
 *     IppSetAllNeighborParametersHelper
 *     IppUpdatePathNotificationAtPassiveLevel
 *     IppValidateSettingsOnReconnectWorker
 *     IpSetAllDisconnectInterfaceParameters
 *     IpsLbFindAndPopulateLoopbackIfInfo
 *     IpsLbProcessInboundPacketChain
 *     IpsLbProcessLoopbackPacketChain
 *     Ipv6GetAllPotentialRouters
 *     Ipv6pSendRedirectHelper
 *     QimInspectBindEndpoint
 *     QimMatchPolicyForTCPConnection
 *     RawGetSockOptEndpoint
 *     RawIoControlEndpoint
 *     RawSendMessages
 *     TcpCountConnectionsByRssProc
 *     TcpEnumerateListeners_scrap
 *     TcpGetSockOptListener
 *     TcpIoControlListener
 *     TcpipEvaluateNlFilter
 *     TcpipEvaluateTlFilter
 *     TcpIsnProcessorAddHandler
 *     TcpPortPropertyEnumerateObjects
 *     TlRdmaProviderOpenNDKAdapter
 *     UdpEnumerateEndpoints_scrap
 *     UdpGetSockOptEndpoint
 *     UQoSNotifyPolicyChanged
 *     WfpAcquireSmallReadLock
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLock(volatile signed __int32 *SpinLock, KIRQL *a2)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *a2 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
