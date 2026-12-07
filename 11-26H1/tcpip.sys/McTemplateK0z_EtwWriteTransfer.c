/*
 * XREFs of McTemplateK0z_EtwWriteTransfer
 * Callers:
 *     FallbackCreate
 *     Fl48pSendArpPacket
 *     Fl8AddGroup
 *     FlAttachFlsClient
 *     FlIfCreateVirtualInterface
 *     FlIfFindOrCreateCompartment
 *     FlIfpAllocateVirtualInterface
 *     FlIfpRegisterNdisInterface
 *     FlpAllocateInjectPacketChain
 *     FlpCloneMdl
 *     FlpCloneNbl
 *     FlpCoalesceMulticastSet
 *     FlpCreateClientInterface
 *     FlpCreateInterface
 *     FlpCreateServiceChainNode
 *     FlpGenerateWolPatternForAddress
 *     FlpInitializeDatapathContexts
 *     FlpInitializeFlsServiceChain
 *     FlpLogInterfaceBindFailure
 *     FlpProcessIsolationConfiguration
 *     FlpSerializedNdisRequestUnderLock
 *     FlpSetWolPattern
 *     FlpTryToEnqueuePmRemoveOid
 *     FltAllocateAndCopyDlAddressForNblHelper
 *     Icmpv4SendRouterSolicitationOnSubInterface
 *     Icmpv6pHandleEchoRequest
 *     IgmppCreateMulticastDiscoveryReport
 *     IgmpReceiveDatagrams
 *     InetInitializeSessionInformationAf
 *     IpAttachIpsClient
 *     IpAttachNlClient
 *     IpAttachNsiClient
 *     IpFlcReturnNetworkAddressList
 *     IpIpsProviderClonePacket
 *     IpIpsProviderPendPackets
 *     IpNlpInheritSessionInfo
 *     IpNlpInitializeSessionInfo
 *     IpNlpSetPathInfo
 *     IpNlpSetSessionInfo
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppAddBandwidthListenerUnderLock
 *     IppAddNetworkTableEntry
 *     IppAddOrRemoveBandwidthListeners
 *     IppAddPrefixPolicy
 *     IppAddQualifiedRouteAndNextHop
 *     IppAddRemoveInterfaceProcessorContext
 *     IppAddRemoveReceivePerProcessorContexts
 *     IppAddRemoveSendPerProcessorContexts
 *     IppAddRemoveSubinterfacesProcessorContext
 *     IppAddSourcesToMulticastGroup
 *     IppAddSourcesToMulticastSessionState
 *     IppAllocateAndCopyHeaderIncludeHeader
 *     IppAllocateAndInitializeRouteLookupContext
 *     IppAllocateIcmpError
 *     IppAllocateInterface
 *     IppAllocateIpsPacketChain
 *     IppAllocateNetBufferListForEcho
 *     IppAllocatePathUnderLock
 *     IppAllocateSubInterface
 *     IppBatchRecvPacket
 *     IppBatchSendPacket
 *     IppCommitSetAllMfeParameters
 *     IppCopyPacket
 *     IppCopySendState
 *     IppCreateAndInsertFragmentIntoGroup
 *     IppCreateClonePacket
 *     IppCreateClonePacketForForwarding
 *     IppCreateClonePacketForRaw
 *     IppCreateCompartment
 *     IppCreateCopyPacketForForwarding
 *     IppCreateForwardPath
 *     IppCreateInterface
 *     IppCreateLocalAddress
 *     IppCreateMfe
 *     IppCreateMulticastSessionState
 *     IppCreateNeighbor
 *     IppCreatePhysicalInterfaceRequest
 *     IppCreateProxyNeighbor
 *     IppCreateReassembly
 *     IppCreateSortedAddressPairs
 *     IppCreateSortedAddressPairsEx
 *     IppCreateStrongClonePacket
 *     IppCreateSubInterface
 *     IppCreateUnicastRoute
 *     IppDeferNetworkStateUpdateProcessing
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppDetectGatewayReachability
 *     IppEnsureContiguousHeaders
 *     IppEnumerateInterfaceAddresses
 *     IppFindOrCreateGroupForFragment
 *     IppFindOrCreateLocalAddressIdentifier
 *     IppFindOrCreateWolContext
 *     IppForwardPacketsPostInspection
 *     IppGetAllUnicastAddressesOnHost
 *     IppInitializeHashTable
 *     IppInitializeIpnLockedSet
 *     IppInitializeIpsServiceChain
 *     IppInitializeMfeSet
 *     IppInitializeNeighborSet
 *     IppInitializePathSet
 *     IppInitializePerProcBatchState
 *     IppInitializeReassembler
 *     IppInitializeTimerManager
 *     IppInsertExtensionHeaders
 *     IppInsertIpsClientToServiceChain
 *     IppInspectBuildHeaders
 *     IppInspectInitializeRawSendSessionInfo
 *     IppInspectInjectForward
 *     IppInspectQueryRealNextHopInterface
 *     IppInterfaceBwPersistParameters
 *     IppIpsFindNextHopWithRestrictions
 *     IppLbAllocateECs
 *     IppLbAllocateWorkItems
 *     IppMarkMulticastSourcesForQuery
 *     IppModifyMulticastSessionState
 *     IppNeighborSetTimeout
 *     IppNotifyAddressChange
 *     IppNotifyDad
 *     IppNotifyEchoRequestChange
 *     IppNotifyInterfaceChange
 *     IppNotifyLinkLocalAddressChange
 *     IppNotifyMfeChange
 *     IppNotifyNeighborChange
 *     IppNotifyNeighborResolution
 *     IppNotifyRouteChange
 *     IppNotifySitePrefixChange
 *     IppPacketizeDatagrams
 *     IppParseAncillaryData
 *     IppParseSessionState
 *     IppPendPacket
 *     IppPersistAndDeleteLocationTableForNetwork
 *     IppProcessAncillaryData
 *     IppProcessHeaderIncludeHeader
 *     IppProcessPhysicalInterfaceRequest
 *     IppProcessSessionState
 *     IppQueueMulticastDiscoveryRecord
 *     IppRoutingEpochTimeout
 *     IppScheduleWolUpdateOnPowerSourceChangeForInterface
 *     IppScheduleWolWorkItem
 *     IppSendDatagramsCommon
 *     IppSetMulticastSessionState
 *     IppSetOffloadChange
 *     IppSortAddressPairsForShortConnections
 *     IppSortDestinationAddresses
 *     IppStartBatching
 *     IppStartControlPoolManager
 *     IppStartEchoRequestManager
 *     IppStartInterfaceManager
 *     IppStartLocalityModule
 *     IppStartNeighborManager
 *     IppStartPhysicalInterfaceRequestManager
 *     IppStartRouteManager
 *     IppStartRssClient
 *     IppStartValidator
 *     IppStrongCopyPacket
 *     IppStrongPendPacket
 *     IppSwitchToUserConfiguredPrefixPolicies
 *     IppUpdateFlPacketFilter
 *     IppUpdatePathNotification
 *     IppValidateSettingsOnReconnect
 *     IpSetAllLocalMulticastAddressParameters
 *     Ipv4AttachFlProvider
 *     Ipv4AttachPnpEventClient
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader
 *     Ipv4pFragmentPacketHelper
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pReassembleDatagram
 *     Ipv4pReassemblyTimeout
 *     Ipv4pReceiveFragment
 *     Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler
 *     Ipv4pRegSyncIPAddressChangeHandler
 *     Ipv4SetEchoRequestCreate
 *     Ipv6AttachFlProvider
 *     Ipv6NotifyPotentialRouterChange
 *     Ipv6pAddPotentialRouter
 *     Ipv6pAddRoutingHeader
 *     Ipv6pCreateDNSSLEntry
 *     Ipv6pCreatePref64Entry
 *     Ipv6pCreateRDNSSEntry
 *     Ipv6pFragmentPacketHelper
 *     Ipv6pHandleMldQuery
 *     Ipv6pInitializeRouterContext
 *     Ipv6pNotifyRouterInformationChange
 *     Ipv6pReassembleDatagram
 *     Ipv6pReassemblyTimeout
 *     Ipv6pReceiveFragment
 *     Ipv6pSendNeighborAdvertisement
 *     Ipv6pSendNeighborSolicitation
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     Ipv6pSendRouterSolicitationOnSubInterface
 *     Ipv6pUpdateSitePrefix
 *     Ipv6SetEchoRequestCreate
 *     MldpCreateMulticastDiscoveryReport
 *     RawStartReceiveModule
 *     RawStartSendModule
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpDequeueTcbSend
 *     TcpipConfigNsiProviderAttachClient
 *     TcpipConfigStartup
 *     TcpMppInitialize
 *     TcpPtoTimeout
 *     TcpStartDelayModule
 *     TcpStartDeliveryModule
 *     TcpStartEndpointModule
 *     TcpStartInputModule
 *     TcpStartPartitionModule
 *     TcpStartReassemblyModule
 *     TcpStartSendModule
 *     TcpStartSynTcbModule
 *     TcpStartTcbModule
 *     TcpStartTimerModule
 *     TcpStopPartitionModule
 *     UdpCreateCompartment
 *     UdpOffloadAddInterface
 *     UdpStartReceiveModule
 *     UdpStartSendModule
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0z_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        const wchar_t *a4)
{
  __int64 v4; // rax
  int v5; // eax
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+4Ch] [rbp-1Ch]

  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v10 = 0;
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  v8 = a4;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, &MICROSOFT_TCPIP_PROVIDER, 2u, &v7);
}
