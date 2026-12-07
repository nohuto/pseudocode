/*
 * XREFs of RtlAcquireWriteLock
 * Callers:
 *     _InetDeleteAf
 *     CleanupFilterData
 *     DeleteExclusion
 *     EQoSAttachQoSProvider
 *     EQoSCleanupPolicyTablesOnModuleStop
 *     EQoSCreateActiveStoreNetPolicy
 *     EQoSDeleteActiveStoreNetPolicy
 *     EQoSDeleteAppName
 *     EQoSDeletePolicyOwner
 *     EQoSDeReferenceQoSpContext
 *     EQoSDetachQoSProvider
 *     EQoSDispatchIoctl
 *     EQoSpTrimUserPolicyList
 *     EQoSReferenceQoSFlow
 *     EQoSUpdateActiveStoreNetPolicy
 *     FllpCreateLoopbackInterface
 *     FllpDeleteLoopbackInterfaces
 *     Icmpv4HandleRouterSolicitation
 *     InetCreateAf
 *     InetCreateClient
 *     InetDeleteClient
 *     InetInitializeSmartPortRange
 *     IpDisableFlProviderContext
 *     IpFlcAddInterface
 *     IpFlcUpdateInterface
 *     IpFlcUpdateSubInterface
 *     IppAddAllMulticastReference
 *     IppAddOrDeletePersistentRoutes
 *     IppAddPromiscuousReference
 *     IppCommitSetAllInterfaceParameters
 *     IppCommitSetAllMfeParameters
 *     IppCommitSetAllSubInterfaceParameters
 *     IppConfigureIscsiAddress
 *     IppDeleteSubInterface
 *     IppDereferenceAndPruneNeighbor
 *     IppDetachFlProviderComplete
 *     IppFindOrCreateCompartmentByIdEx
 *     IppHandleWolContextEviction
 *     IppInterfaceListProcessorAddRemoveHandler
 *     IppNotifyRouteChangeAtPassive
 *     IppRemoveAllMulticastReference
 *     IppRemovePromiscuousReference
 *     IppResetNeighbors
 *     IppResetPrefixPolicy
 *     IppResolveNeighbor
 *     IppSetAllPrefixPolicyParametersHelper
 *     IppSetDhcpOperationalStatus
 *     IppSetOffloadEncapsulation
 *     IppUpdateAllProtocolCompartments
 *     IppValidateSettingsOnReconnectWorker
 *     IpSetAllInterfaceUnprivilegedParameters
 *     IpSetAllProxyNeighborParameters
 *     IpsLbFindAndPopulateLoopbackIfInfo
 *     IpsLbHandleInitialInterfaceNotification
 *     IpsLbHandleInterfaceAddition
 *     IpsLbInterfaceChangeCallback
 *     Ipv4AttachFlProvider
 *     Ipv4pHandleRedirect
 *     Ipv6pAddPotentialRouter
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pJoinGroupAtMultipleScopes
 *     Ipv6pRemovePotentialRouter
 *     IsReusableAssignment
 *     PrepareAndStoreFilterData
 *     QimInspectBindEndpoint
 *     QimInspectSetQoS
 *     RawContinueSetDestinationEndpoint
 *     RawSendMessagesOnPathCreation
 *     RawSetDestinationEndpoint
 *     SelectPortFromRange
 *     TcpCleanupIsnGenerator
 *     TcpCleanupPartitionModule
 *     TcpCleanupSynTcb
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateBoundEndpoints_scrap
 *     TcpEnumerateConnections_scrap
 *     TcpEnumerateListeners_scrap
 *     TcpGetAndWriteLockPartition
 *     TcpHandleSockOptSioWakeListener
 *     TcpInitializeIsnGenerator
 *     TcpInspectConnectionOnListener
 *     TcpPortPropertyDeleteAllParameters
 *     TcpPortPropertyResetAllObjects
 *     TcpPortPropertySetAllParameters
 *     TcpRepartitionState
 *     TcpResumeConnectionOnListener
 *     TcpSetSockOptListener
 *     UdpCheckAndDeplumbWakePattern
 *     UdpConnectRedirectObsolete
 *     UdpEndpointProcessNotificationChannelSetup
 *     UdpEndpointProcessNotificationChannelTeardown
 *     UdpEnumerateEndpoints_scrap
 *     UdpScheduleNotificationChannelSetupRequest
 *     UdpSendMessagesDatagramsComplete
 *     UdpSendMessagesOnPath
 *     UQoSAttachClient
 *     UQoSDetachClient
 *     WfpAcquireSmallWriteLock
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlAcquireWriteLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 result; // rax

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  do
  {
    result = *(unsigned int *)(a1 + 8);
  }
  while ( (_DWORD)result );
  return result;
}
