/*
 * XREFs of RtlReleaseReadLock
 * Callers:
 *     EQoSGetAppName
 *     EQoSHkeUpdateLayerRegistration
 *     EQoSpCounterSetCallback
 *     EQoSpProcessPolicyChange
 *     EQoSQueryActiveStoreNetPolicy
 *     EQoSQueryAllActiveStoreNetPolicies
 *     FlCompartmentChangeNotificationHandler
 *     FlpFindInterface
 *     FlpGetNextInterface
 *     FlPktMonRegisterProvider
 *     FlRdmaNsiEnumerateInterfaces
 *     FlRdmaNsiEnumerateNdkItemsCommon
 *     FlRdmaNsiGetAllInterfaceParameters
 *     FlRdmaNsiSetAllGlobalParameters
 *     FlSetAllGlobalParameters
 *     IpFlcIndicateOffloadEvent
 *     IpFlcIndicateWakeEvent
 *     IpFlcUpdateSubInterface
 *     IpGetAllPrefixPolicyParameters
 *     IpGetAllResolveNeighborParameters
 *     IpIpsProviderQueryAddressInformation
 *     IpNlpQuerySessionInfo
 *     IppCommitSetAllMfeParameters
 *     IppFillSortingElement
 *     IppFindInterfaceByAddress
 *     IppFindInterfaceInCompartmentByLuid
 *     IppFindMulticastAddressOnInterface
 *     IppFindMulticastAddressOnNextInterface
 *     IppGetAllMulticastForwardingParameters
 *     IppGetAllUnicastAddressesOnHost
 *     IppGetExactProxyNeighbor
 *     IppGetNextAddress
 *     IppGetNextProxyNeighborOnInterface
 *     IppHandleWolContextEviction
 *     IppInspectFindInterfaceByIndexInGlobalList
 *     IppInterfaceRundown
 *     IppNeighborSolicitationWorker
 *     IppNotifyAddressChangeAtPassive
 *     IppNotifyCompartmentChangeToNlClients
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
 *     RawGetSockOptEndpoint
 *     RawIoControlEndpoint
 *     RawSendMessages
 *     TcpCountConnectionsByRssProc
 *     TcpEnumerateListeners_scrap
 *     TcpGetSockOptListener
 *     TcpIoControlListener
 *     TcpIsnProcessorAddHandler
 *     TcpPortPropertyEnumerateObjects
 *     TlRdmaProviderOpenNDKAdapter
 *     UdpEnumerateEndpoints_scrap
 *     UdpGetSockOptEndpoint
 *     UQoSNotifyPolicyChanged
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseReadLock(__int64 a1, KIRQL a2)
{
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(a2);
}
