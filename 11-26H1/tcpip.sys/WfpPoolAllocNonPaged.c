/*
 * XREFs of WfpPoolAllocNonPaged
 * Callers:
 *     AleDuplicateDeactivateNotifyContext
 *     AleEdgeIFsIsProfileCrossing
 *     AleInspectBindRequest
 *     AleInspectConnectRequest
 *     AlepAllocateCloneAcceptRedirectLayerData
 *     AlepAllocateCloneBindRedirectLayerData
 *     AlepAllocateCloneConnectRedirectLayerData
 *     AlepCacheConnectionPolicyRecord
 *     AlepCreateAcceptRedirectRecord
 *     AlepCreateRedirectRecord
 *     AlepDuplicateBindRedirectLayerData
 *     AlepDuplicateBindRequestInspectContext
 *     AlepDuplicateConnectRedirectLayerData
 *     AlepDuplicateConnectRequestInspectContext
 *     AlepInitializeConnectionPolicyMapping
 *     AlepInitializeProxyMapping
 *     AleRedirectRecordsDeserializeFromBuffer
 *     AleRequestTcpConnectionAbort
 *     FindPermittedPorts
 *     HandOffIpsecStateToAleEntry
 *     InetInspectReceiveTcpDatagram
 *     InetStartInspectionModule
 *     InitializeEndpointContextFromParentContext
 *     IppInspectLocalDatagramsOut
 *     IPsecCopyIPsecIdPublicToInternal
 *     IPSecCopyKeyModuleBlob
 *     IPsecCopyRemoteTokensFromPublicArray
 *     IPsecCopyTrafficSelectorsToInternal
 *     IPSecCreateHashTable
 *     IPsecCreatePktPendCtxt
 *     IPsecFwAddFlowContext
 *     IPsecHandleAuthFailureInbound
 *     IPSecInitializePacketBatchQueue
 *     IPsecInitializePerProcPacketQueuesList
 *     IPSecInitializeSchedulerModule
 *     IPSecInitializeSequenceNumberUsage
 *     IPSecInsertInS2STunnelInterfaceTable
 *     IPsecInsertNewSeqRange
 *     IPSecPlumbSa
 *     IPsecQueueAsyncPendComplete
 *     IPsecStartOffload
 *     IPsecStartOffloadHeurestics
 *     IPSecUnplumbSa
 *     IPSecUpdateFlowHandleStateOnSa
 *     MIDL_user_allocate
 *     NlShimCacheMatchedFwLayerFilterList
 *     ProcessRedirectLayerForNonNativeTCP
 *     ReadExemptPortRangeList
 *     TcpRemoveTcb
 *     TlShimCacheMatchedFilterList
 *     TlShimDiscoverPhysicalNexthopInterface
 *     TlShimInjectRedirectedPacket
 *     TlShimOptionalReauthorizeConnection
 *     WfpAddRemovePerProcessorContexts
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleAcquireStackEndpoint
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleAuditEvent
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeListen
 *     WfpAleAuthorizePromiscuousMode
 *     WfpAleAuthorizeRAW
 *     WfpAleAuthorizeReceive
 *     WfpAleAuthorizeSend
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState
 *     WfpAleDeleteRemoteEndpointLru
 *     WfpAleDuplicateAleIpsecContext
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointDeactivationHandler
 *     WfpAleExtractExplicitCredentials
 *     WfpAleGetEnterpriseIdAndPolicyFlags
 *     WfpAleGetPolicyAppIdTagFromToken
 *     WfpAleInitializeEndpointHandleTable
 *     WfpAleInitializeRemoteEndpointPartition
 *     WfpAleInitializeWaitRef
 *     WfpAleInitializeWaitRef_0
 *     WfpAleInitializeWaitRef_1
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleInsertTokenInformation
 *     WfpAleInsertTupleStateEntry
 *     WfpAleMarshalFqbnValue
 *     WfpAleOobAcquireStreamEndpoint
 *     WfpAlepAuthorizePortByFamily
 *     WfpAlepAuthorizeSend
 *     WfpAlepAuthTelemetry
 *     WfpAlepCopyCredentialData
 *     WfpAlepCopyPeerTokenInformation
 *     WfpAlepFindEndpointsForEDPPolicyChange
 *     WfpAlepFreeRemoteEndpointsForEndpointContext
 *     WfpAlepSecureSocketAddComplete
 *     WfpAlepSetSecurity
 *     WfpAleRequestEndpointDeleteNotification
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleStreamLayerChanged
 *     WfpAppTriggerCopySid
 *     WfpBufferCopy
 *     WfpCopyTriggerProcessEntryList
 *     WfpCopyTriggerTimeEntryList
 *     WfpCreateAndInsertOrderEntry
 *     WfpCreateNrptEventSD
 *     WfpCreateProcessNotifyRoutine
 *     WfpGetMD5HashBytes
 *     WfpHandOffTupleStateToTemporaryAleEntry
 *     WfpHistogramCreate
 *     WfpIncrementTriggerCountAndQ
 *     WfpIpAddressCheckAndAdd
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpPacketQueueInit
 *     WfpQueueFwdPacket
 *     WfpQueueRcvPacket
 *     WfpRegNotifyCreate
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSetVpnTriggerSids
 *     WfpTagAppIdToNblForRio
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpVpnCalloutClassifyV4
 *     WfpVpnCalloutClassifyV6
 *     WfpVpnInitNrptTriggers
 *     WfpVpnNrptTriggerHandlerThread
 *     WfpVpnQueueDisconnectWorkItem
 * Callees:
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall WfpPoolAllocNonPaged(SIZE_T NumberOfBytes, ULONG Tag, _QWORD *a3)
{
  PVOID Pool2; // rax
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rbx
  int v8; // [rsp+20h] [rbp-18h]

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, Tag);
  *a3 = Pool2;
  if ( Pool2 )
  {
    return 0LL;
  }
  result = WfpReportSysErrorAsNtStatus(v5, "ExAllocatePool2", -1073741801);
  v7 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      v8 = result;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpPoolAllocNonPaged",
        v8);
    }
    return v7;
  }
  return result;
}
