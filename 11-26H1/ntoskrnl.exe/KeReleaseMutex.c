/*
 * XREFs of KeReleaseMutex
 * Callers:
 *     EtwDereferenceSpinLockCounters
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpCrimsonProvEnableCallback
 *     EtwpDisableTraceProviders
 *     EtwpEnableDisableUMGL
 *     EtwpGetPmcProfileSource
 *     EtwpGetTraceGuidInfo
 *     EtwpQueryTrace
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectConsumer
 *     EtwpReleaseLoggerContext
 *     EtwpSampledProfileRunDown
 *     EtwpSetPmcProfileSource
 *     EtwpStartTrace
 *     EtwpStopTrace
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdateGlobalGroupMasks
 *     EtwpUpdatePerProcessTracing
 *     EtwpUpdateTrace
 *     EtwReferenceSpinLockCounters
 *     EtwSetPerformanceTraceInformation
 *     IoWMIAllocateInstanceIds
 *     IoWMIRegistrationControl
 *     IoWMISetNotificationCallback
 *     MmIsDriverSuspectForVerifier
 *     NtStartProfile
 *     NtStopProfile
 *     PnpDeviceEventWorker
 *     SPCallServerHandleQueryPolicy
 *     SPCallServerHandleWaitForDisplayWindow
 *     sub_140792A50
 *     sub_140792D74
 *     sub_140B1F3A0
 *     VfAddVerifierEntry
 *     VfDriverApplyDifVerification
 *     VfDriverEnableVerifier
 *     VfDriverEnableVerifierForAll
 *     VfDriverRemoveDifVerification
 *     VfDriverUnlock
 *     VfSetVerifierInformation
 *     VfSetVerifierInformationEx
 *     VfSuspectApplyDifVolatileVerification
 *     VfSuspectDriversGetVerifierInformation
 *     VfSuspectDriversLoadCallback
 *     VfSuspectDriversRemove
 *     VfSuspectDriversUnloadCallback
 *     VfTargetDriversEnumerateCounters
 *     VfThunkAddDriverThunks
 *     VfThunkAddSpecialDriverThunks
 *     ViDriverReApplyVerifierForAll
 *     WmipAddDataSource
 *     WmipAddMofResource
 *     WmipDeleteMethod
 *     WmipDereferenceEvent
 *     WmipDeregisterDevice
 *     WmipDetermineInstanceBaseIndex
 *     WmipDisableCollectionForRemovedGuid
 *     WmipDisableCollectOrEvent
 *     WmipDSCleanup
 *     WmipEnableCollectionForNewGuid
 *     WmipEnableCollectOrEvent
 *     WmipEnumerateGuids
 *     WmipEnumerateMofResources
 *     WmipFindGEByGuid
 *     WmipFindISinGEbyName
 *     WmipFindMRByNames
 *     WmipGetGuidObjectInstanceInfo
 *     WmipGetSysIds
 *     WmipIncludeStaticNames
 *     WmipIsQuerySetGuid
 *     WmipLegacyEtwCallback
 *     WmipLegacyEtwWorker
 *     WmipOpenBlock
 *     WmipPrepareForWnodeAD
 *     WmipPrepareWnodeSI
 *     WmipProcessEvent
 *     WmipProcessLegacyEtwRegister
 *     WmipProcessLegacyEtwUnregister
 *     WmipQueryGuidInfo
 *     WmipQueueRegWork
 *     WmipRegisterDevice
 *     WmipRegistrationWorker
 *     WmipSendEnableDisableRequest
 *     WmipSendWmiIrpToTraceDeviceList
 *     WmipSetTraceNotify
 *     WmipUnreferenceEntry
 *     WmipUpdateDataSource
 *     WmipUpdateDeviceStackSize
 *     WmipWaitForCollectionEnabled
 * Callees:
 *     KeReleaseMutantEx
 */

LONG __stdcall KeReleaseMutex(PRKMUTEX Mutex, BOOLEAN Wait)
{
  char v2; // r8
  LONG v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v2 = 6;
  if ( !Wait )
  {
    v2 = 4;
  }
  KeReleaseMutantEx((ULONG_PTR)Mutex, 1, v2, &v4);
  return v4;
}
