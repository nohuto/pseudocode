/*
 * XREFs of WfpPoolFree
 * Callers:
 *     AleAcceptRedirectRecordFree
 *     AleConnectionPolicyRecordFreeCallback
 *     AleInspectAcceptRequest
 *     AleNotifyEndpointDeactivate
 *     AleNotifyEndpointTeardown
 *     AlepCacheConnectionPolicyRecord
 *     AlepDestroyRedirectCallbackContext
 *     AlepFreeCloneAcceptRedirectLayerData
 *     AlepInitializeConnectionPolicyMapping
 *     AlepInitializeProxyMapping
 *     AlepReleaseBindRequestInspectContext
 *     AlepReleaseConnectRequestInspectContext
 *     AlepReleseBindRedirectLayerData
 *     AlepReleseConnectRedirectLayerData
 *     AleRedirectRecordFree
 *     AleReleseDeactivateNotifyContext
 *     AleRequestTcpConnectionAbort
 *     CheckAcceptBypass
 *     CheckConnectBypass
 *     FindPermittedPorts
 *     IPsecDestroyAleDiscardState
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPsecFreePickledMemory
 *     IPsecFwAddFlowContext
 *     IPsecFwDereferenceFlowContext
 *     IPsecFwFlowEventCallback
 *     IPSecInitializePacketBatchQueue
 *     IPsecInitializePerProcPacketQueuesList
 *     IPSecInitializeSchedulerModule
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor
 *     IPSecShutdownPacketProcessingModule
 *     IPSecShutdownSchedulerModule
 *     IsLayerBypassAllowed
 *     MIDL_user_free
 *     NlShimCacheMatchedFwLayerFilterList
 *     NLShimDereferenceFwLayerCache
 *     NlShimForwardFlowEventCallback
 *     ProcessRedirectLayerForNonNativeTCP
 *     ReadExemptPortRangeList
 *     SetFirewallAuditMetadata
 *     TlShimInjectRedirectedPacket
 *     TlShimInjectRedirectedPacketComplete
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeListen
 *     WfpAleAuthorizeReceive
 *     WfpAleCaptureTokenIdByHandle
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState
 *     WfpAleDestroyTupleEntry
 *     WfpAleDisableWaitRef
 *     WfpAleExtractExplicitCredentials
 *     WfpAleFree
 *     WfpAleFreeCredentialInformation
 *     WfpAleFreeTokenInformation
 *     WfpAleInitializeEndpointHandleTable
 *     WfpAleInitializeProcessNotification
 *     WfpAleInitializeRemoteEndpointPartition
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSendSecureCompletion
 *     WfpAlepCopyCredentialData
 *     WfpAlepCopyPeerTokenInformation
 *     WfpAlepDeactivateFilters
 *     WfpAlepEndpointCleanup
 *     WfpAlepFlowEstablishedNotification
 *     WfpAlepFreePeerTokenInformation
 *     WfpAlepFreeProcessInformation
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpAlepSecureSocketAddComplete
 *     WfpAlepSetSecurity
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleUninitializeEndpointHandleTable
 *     WfpAleUninitializeRemoteEndpointPartition
 *     WfpAppTriggerPerformUpcall
 *     WfpCreateNrptEventSD
 *     WfpDerefOrderEntry
 *     WfpDestroyAppSidTable
 *     WfpDestroyFilePathTable
 *     WfpDestroyNextHopCtxt
 *     WfpDestroyNexthopIfMap
 *     WfpFreeAppSidEntry
 *     WfpFreeFilePathEntry
 *     WfpFreeRioAppId
 *     WfpFreeSecurityDescriptorEntry
 *     WfpFreeTemporaryAleEndpoint
 *     WfpFreeTriggerTimeEntries
 *     WfpHistogramCreate
 *     WfpHistogramDelete
 *     WfpIncrementTriggerCountAndQ
 *     WfpIpAddressCheckAndAdd
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 *     WfpNrptSDFree
 *     WfpRegNotifyDestroy
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSetVpnTriggerSids
 *     WfpUnitializeModifiedCorrelationList
 *     WfpVpnCalloutClassifyV4
 *     WfpVpnCalloutClassifyV6
 *     WfpVpnHandleFlowDelete
 *     WfpVpnInitNrptTriggers
 *     WfpVpnNrptTriggerHandlerThread
 *     WfpVpnQueueDisconnectWorkItem
 *     WfpVpnUninitNrptTriggerInternal
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall WfpPoolFree(void **a1)
{
  void *v2; // rcx
  unsigned __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  result = 0xBADBADFABADBADFAuLL;
  *a1 = (void *)0xBADBADFABADBADFALL;
  return result;
}
