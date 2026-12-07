/*
 * XREFs of WfpReleaseFastWriteLock
 * Callers:
 *     CheckInboundBypass
 *     CheckOutboundBypass
 *     IdpDeleteAllStateEntries
 *     IdpEnumStateEntries
 *     IdpProcessStateLookup
 *     IdpQosCreateOrRefFlow
 *     IdpQosDeleteAllFlows
 *     IdpQosDerefStaticFlow
 *     IdpQosSetFlowOnInboundPkt
 *     IdpQosUpdateStatistics
 *     IdpQosVerifyPerIPIdleCallback
 *     IdpVerifyIdleCallback
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IPSecAddOutboundSaHndlr
 *     IPsecCacheSA
 *     IPsecCacheTLShimEpoch
 *     IPSecClearNatShimContext
 *     IPsecCreateFwdState
 *     IPsecDeleteAllFwdStateEntries
 *     IPSecDeleteFromS2STunnelInterfaceTable
 *     IPsecDeleteFwdStateEntry
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecDerefNsConnEntryAleOwnership
 *     IPsecGetCachedSA
 *     IPSecInsertInS2STunnelInterfaceTable
 *     IpSecIsIcmpNeeded
 *     IPsecLookupFwdState
 *     IPSecLookupS2STunnelInterfaceTable
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPSecNsCreateICMPEntry
 *     IPSecNsProcessInboundSecurePacketIcmpError
 *     IPSecNsProcessOutboundSecurePacketIcmpError
 *     IPSecOptionalProcessSaIdle
 *     IPSecPauseOffloadOnInterface
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     IPSecReleaseReadLockConnDb
 *     IPSecReleaseReadLockItomIfdb
 *     IPSecReleaseWriteLockHashTable
 *     IPSecResponderCreateSPIHndlr
 *     IPSecResumeOffloadOnInterface
 *     IPSecSaHardLifetimeLimitHit
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 *     IPSecUpdateLarvalInboundSaHndlr
 *     IPSecUpdateSaInfoHndlr
 *     IPsecVerifyFwdStateIdleCallback
 *     WfpAleAcquireCredentialInformation
 *     WfpAleActivatePendedEndpoint
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleDeletePendedRemoteEndpoint
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpAleInsertTupleStateEntry
 *     WfpAleLookupPeerInformation
 *     WfpAlePartitionProcessorAddHandler
 *     WfpAlepDeletePeerTarget
 *     WfpAleReleaseCredentialInformation
 *     WfpAleUninitializeRemoteEndpointPartition
 *     WfpAppTriggerPerformUpcall
 *     WfpDecrementTriggerCountAndQ
 *     WfpIncrementTriggerCountAndQ
 *     WfpKernelModeTimerInternalCallback
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSetVpnTriggerSids
 *     WfpStartTimer
 *     WfpStopTimer
 *     WfpUnitializeModifiedCorrelationList
 *     WfpVpnAppTriggerBfeStateChangeCallback
 *     WfpVpnAppTriggerUninit
 *     WfpVpnDisconnectDebounceDpcHandler
 *     WfpVpnHandleCalloutClassify
 *     WfpVpnHandleCalloutNotify
 *     WfpVpnHandleFlowDelete
 *     WfpVpnInitNrptTriggers
 *     WfpVpnNrptDpcHandler
 *     WfpVpnNrptEventInitWorkItemHandler
 *     WfpVpnNrptTriggerHandlerThread
 *     WfpVpnUninitNrptTriggerInternal
 * Callees:
 *     <none>
 */

void __fastcall WfpReleaseFastWriteLock(PNDIS_RW_LOCK_EX *a1, _LOCK_STATE_EX *a2)
{
  _DWORD *v4; // rax

  if ( gWfpPerProContext )
  {
    v4 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v4 == 4 )
    {
      *v4 = 0;
    }
  }
  NdisReleaseRWLock(*a1, a2);
}
