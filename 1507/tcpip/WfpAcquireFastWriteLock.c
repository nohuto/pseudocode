/*
 * XREFs of WfpAcquireFastWriteLock @ 0x1C0003780
 * Callers:
 *     WfpAleReleaseCredentialInformation @ 0x1C0003018 (WfpAleReleaseCredentialInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00033C0 (WfpAleInsertCredentialInformation.c)
 *     WfpAleFastUdpInspection @ 0x1C0008FE0 (WfpAleFastUdpInspection.c)
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     KfdDispatchDevCtl @ 0x1C0072390 (KfdDispatchDevCtl.c)
 *     WfpAleInsertProcessInformation @ 0x1C00904B4 (WfpAleInsertProcessInformation.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0090EA0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C00910D0 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C00911F0 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0091F30 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0099280 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0099304 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpVpnAppTriggerBfeStateChangeCallback @ 0x1C00A6F10 (WfpVpnAppTriggerBfeStateChangeCallback.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0139EC8 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013A8F8 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C013B200 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C013FE18 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAlepDeletePeerTarget @ 0x1C0145168 (WfpAlepDeletePeerTarget.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0148814 (WfpAleGetTupleStateEntry.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C01488F4 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C0148CE0 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0148D70 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0148DB8 (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAleInsertPeerInformation @ 0x1C0149028 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01493E4 (WfpAleReleasePeerInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01498B4 (WfpAleReleaseTokenInformationById.c)
 *     WfpAlepRemoveProcessInformation @ 0x1C01499EC (WfpAlepRemoveProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C0149A34 (WfpAleAcquireCredentialInformation.c)
 *     WfpAppTriggerPerformUpcall @ 0x1C0149CFC (WfpAppTriggerPerformUpcall.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014A288 (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014A6B0 (WfpIncrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C014A9E8 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C014AA70 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C014AAF8 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014AC20 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014AFCC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B220 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014B608 (WfpVpnAppTriggerUninit.c)
 *     WfpVpnConfigureParameters @ 0x1C014BBC8 (WfpVpnConfigureParameters.c)
 *     WfpVpnDisconnectDebounceDpcHandler @ 0x1C014BC30 (WfpVpnDisconnectDebounceDpcHandler.c)
 *     WfpVpnHandleCalloutClassify @ 0x1C014BD18 (WfpVpnHandleCalloutClassify.c)
 *     WfpVpnHandleCalloutNotify @ 0x1C014BE44 (WfpVpnHandleCalloutNotify.c)
 *     WfpVpnHandleFlowDelete @ 0x1C014BEAC (WfpVpnHandleFlowDelete.c)
 *     WfpVpnInitNrptTriggers @ 0x1C014BFB4 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptDpcHandler @ 0x1C014C250 (WfpVpnNrptDpcHandler.c)
 *     WfpVpnNrptEventInitWorkItemHandler @ 0x1C014C350 (WfpVpnNrptEventInitWorkItemHandler.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1C014C4B0 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnSetStateDisconnected @ 0x1C014C7E8 (WfpVpnSetStateDisconnected.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C014C99C (WfpVpnUninitNrptTriggerInternal.c)
 *     WfpKernelModeTimerInternalCallback @ 0x1C0154490 (WfpKernelModeTimerInternalCallback.c)
 *     WfpStartTimer @ 0x1C0154540 (WfpStartTimer.c)
 *     WfpStopTimer @ 0x1C0154698 (WfpStopTimer.c)
 *     IPSecAcquireWriteLockItomIfdb @ 0x1C0172C58 (IPSecAcquireWriteLockItomIfdb.c)
 *     IdpEnumStateEntries @ 0x1C0175980 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C0175BD4 (IdpQosUpdateStatistics.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C01F5FBC (IPSecHandlePossibleUdpIdle.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C01FC4E4 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecInboundSaExpired @ 0x1C01FE570 (IPSecInboundSaExpired.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C01FE724 (IPSecOptionalProcessSaIdle.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1C01FE8A0 (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C01FFEA0 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C0201F34 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0203C54 (IPSecDestroyInboundPacketContext.c)
 *     IPsecCreateFwdState @ 0x1C0204014 (IPsecCreateFwdState.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C02042C0 (IPsecDeleteAllFwdStateEntries.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C020432C (IPsecDeleteFwdStateEntry.c)
 *     IPSecRekeyInboundSa @ 0x1C0205888 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0205B2C (IPSecRekeyOutboundSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0208D00 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02092CC (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C02094F8 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C02095C0 (IPSecNotifyStatusHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02098BC (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0209BD4 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0209DD4 (IPSecUpdateSaInfoHndlr.c)
 *     IdpDeleteAllStateEntries @ 0x1C020CC94 (IdpDeleteAllStateEntries.c)
 *     IdpProcessStateLookup @ 0x1C020CD8C (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C020CF40 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateOrRefFlow @ 0x1C020D27C (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteAllFlows @ 0x1C020D4E0 (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C020D618 (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C020D8E0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastWriteLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  bool v2; // bl
  __int64 v3; // rcx

  v2 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(*a1, a2, 0);
  if ( !v2 )
  {
    if ( gWfpPerProContext )
    {
      v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v3 = 4;
    }
  }
}
