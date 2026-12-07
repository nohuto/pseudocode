/*
 * XREFs of AleReleaseEndpointLock
 * Callers:
 *     AleEdgeIFsFlushCache
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleHasRedirectRecordForFlow
 *     AlepCacheConnectionPolicyRecord
 *     AlepCreateRedirectRecord
 *     AlepGetCachedConnectionPolicy
 *     AlepInitializeConnectionPolicyMapping
 *     AlepInitializeProxyMapping
 *     AleProxiedEndpointRegisterForExitingEndpoint
 *     AleProxiedEndpointUnRegisterForExitingEndpoint
 *     AleReleseDeactivateNotifyContext
 *     HandOffAuthFwIpsecStateToAleEntry
 *     InetInspectReevaluateOffload
 *     IPSecCopySecurityRealmIdToAleIPsecContext
 *     IPSecCopyTokenInfoFromAleEndpt
 *     IPSecGetIndexingIdInfoFromAleEndpt
 *     IPsecGetSpecificTuplesFromEndptIfAvail
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 *     IPSecSetAleIPSecOutboundSecIdentityState
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 *     OptionalUpdateNonTcpAleState
 *     ProcessInboundTransportLayerClassify
 *     TlShimGetRedirectRecordForNonTCPEndpoint
 *     WfpAleActivatePendedEndpoint
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleCancelEndpointDeleteNotification
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpAleEDPPolicyChangedForProcess
 *     WfpAleEnumEndpoints
 *     WfpAleFreeRemoteEndpoint
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleOnProxyHandleChanged
 *     WfpAlepDeletePeerTarget
 *     WfpAlepEndpointCleanup
 *     WfpAlepNotifyEndpointDeletion
 *     WfpAlepQuerySecurity
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAleProcessSocketOption
 *     WfpAlepSetPeerTarget
 *     WfpAlepSetSecurity
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleRemoveSecurityRealmIdFromEndpoint
 *     WfpAleSetLogonIdMappedLocalTokenInformation
 *     WfpAleStreamLayerChanged
 *     WfpAleUpdateEndpointSaIds
 *     WfpGetEpochContext
 *     WfpIsOffloadPossibleEx
 *     WfpProcessOutTransportStackIndication
 *     WfpRepartitionRemoteEndPointbHashTable
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     <none>
 */

void __fastcall AleReleaseEndpointLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  bool v2; // zf
  void *v3; // rbx

  v2 = gAleDebugEnabled == 1;
  v3 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v2 )
  {
    v3 = *(void **)(a1 + 24);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(a2);
  if ( gAleDebugEnabled == 1 )
  {
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
  }
}
