/*
 * XREFs of WfpAcquireFastWriteLock @ 0x1400ABCA0
 * Callers:
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14007E3A4 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1400AB7D0 (WfpLookupFilePathTableAndUpdateCount.c)
 *     IPsecCacheTLShimEpoch @ 0x1400AD350 (IPsecCacheTLShimEpoch.c)
 *     WfpAleReleaseTokenInformationById @ 0x1400AF734 (WfpAleReleaseTokenInformationById.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1400D7950 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpAleGetTupleStateEntry @ 0x14010FA00 (WfpAleGetTupleStateEntry.c)
 *     IPSecPauseOffloadOnInterface @ 0x140118BE4 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x140118D08 (IPSecResumeOffloadOnInterface.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140123B9C (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     IPSecAcquireWriteLockItomIfdb @ 0x140131108 (IPSecAcquireWriteLockItomIfdb.c)
 *     WfpIncrementTriggerCountAndQ @ 0x140133D4C (WfpIncrementTriggerCountAndQ.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401372A4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpUnitializeModifiedCorrelationList @ 0x140151240 (WfpUnitializeModifiedCorrelationList.c)
 *     WfpAleReleasePeerInformation @ 0x140151C90 (WfpAleReleasePeerInformation.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1401546BC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpDecrementTriggerCountAndQ @ 0x140154AEC (WfpDecrementTriggerCountAndQ.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1401708DC (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpAlepDeletePeerTarget @ 0x1401767F8 (WfpAlepDeletePeerTarget.c)
 *     WfpAlePartitionProcessorAddHandler @ 0x140178120 (WfpAlePartitionProcessorAddHandler.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1401782B8 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAppTriggerPerformUpcall @ 0x1401791B8 (WfpAppTriggerPerformUpcall.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140179F1C (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x14017A27C (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerBfeStateChangeCallback @ 0x14017A5F0 (WfpVpnAppTriggerBfeStateChangeCallback.c)
 *     WfpVpnAppTriggerUninit @ 0x14017A8A8 (WfpVpnAppTriggerUninit.c)
 *     WfpVpnDisconnectDebounceDpcHandler @ 0x14017B040 (WfpVpnDisconnectDebounceDpcHandler.c)
 *     WfpVpnHandleCalloutClassify @ 0x14017B140 (WfpVpnHandleCalloutClassify.c)
 *     WfpVpnHandleCalloutNotify @ 0x14017B284 (WfpVpnHandleCalloutNotify.c)
 *     WfpVpnHandleFlowDelete @ 0x14017B304 (WfpVpnHandleFlowDelete.c)
 *     WfpVpnInitNrptTriggers @ 0x14017B418 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptDpcHandler @ 0x14017B6F0 (WfpVpnNrptDpcHandler.c)
 *     WfpVpnNrptEventInitWorkItemHandler @ 0x14017B810 (WfpVpnNrptEventInitWorkItemHandler.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x14017B9B0 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x14017BD88 (WfpVpnUninitNrptTriggerInternal.c)
 *     WfpAleInsertTupleStateEntry @ 0x14017C828 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleInsertPeerInformation @ 0x14017CC80 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x14017D9D4 (WfpAleAcquireCredentialInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x14017DCC8 (WfpAleInsertCredentialInformation.c)
 *     WfpAleReleaseCredentialInformation @ 0x14017DF20 (WfpAleReleaseCredentialInformation.c)
 *     WfpKernelModeTimerInternalCallback @ 0x140186A90 (WfpKernelModeTimerInternalCallback.c)
 *     WfpStartTimer @ 0x140186B58 (WfpStartTimer.c)
 *     WfpStopTimer @ 0x140186CC0 (WfpStopTimer.c)
 *     IPsecCacheSA @ 0x14019D828 (IPsecCacheSA.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14019E038 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14019E13C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1401A0EE0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IdpEnumStateEntries @ 0x1401A1E00 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1401A2018 (IdpQosUpdateStatistics.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x140268EB0 (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecOptionalProcessSaIdle @ 0x14026A6FC (IPSecOptionalProcessSaIdle.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x14026CCA4 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPsecCreateFwdState @ 0x14026F108 (IPsecCreateFwdState.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x14026F404 (IPsecDeleteAllFwdStateEntries.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026F490 (IPsecDeleteFwdStateEntry.c)
 *     IPSecAddOutboundSaHndlr @ 0x140272A08 (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x140272C78 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x140272EE0 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x140273298 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x140273534 (IPSecUpdateSaInfoHndlr.c)
 *     IPSecInboundSaExpired @ 0x140274C70 (IPSecInboundSaExpired.c)
 *     IPSecNotifyStatusHndlr @ 0x140275CF4 (IPSecNotifyStatusHndlr.c)
 *     IPSecClearNatShimContext @ 0x140276AF0 (IPSecClearNatShimContext.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x140277750 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecHandlePossibleUdpIdle @ 0x14027AC20 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecRekeyInboundSa @ 0x14027BB2C (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x14027BE4C (IPSecRekeyOutboundSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1402820F0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1402828D4 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecAcquireWriteLockConnDb @ 0x140282948 (IPSecAcquireWriteLockConnDb.c)
 *     IdpDeleteAllStateEntries @ 0x14028666C (IdpDeleteAllStateEntries.c)
 *     IdpProcessStateLookup @ 0x140286794 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1402869D0 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateOrRefFlow @ 0x140286D44 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteAllFlows @ 0x140286FA0 (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x140287138 (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x140287490 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastWriteLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  KIRQL CurrentIrql; // bl
  __int64 v5; // rcx

  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(*a1, a2, 0);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
}
