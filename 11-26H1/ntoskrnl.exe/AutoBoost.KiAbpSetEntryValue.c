/*
 * XREFs of ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 * Callers:
 *     ?KiAbpCrossThreadDelete@AutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 *     CcPostWorkQueueAsyncRead
 *     EmpParseInfDatabase
 *     EmpQueueRuleUpdateState
 *     EmpRuleUpdateWorkerThread
 *     EnterWheaIpmiContextLock
 *     EtwpBufferingModeCompressionFlush
 *     EtwpCompressionProc
 *     EtwpCompressPendingBuffers
 *     EtwpGetCompressionSettings
 *     EtwpSetCompressionSettings
 *     ExAcquireFastResourceWithFlags
 *     ExConfigurePoolCommitCaching
 *     ExfAcquireReleasePushLockExclusive
 *     ExInitializeDeviceAts
 *     ExpPoolMgrPhase1Init
 *     ExpSaAllocatorAllocate
 *     ExpSetBootLoaderMetadata
 *     ExpSetTimerObject
 *     ExpShareAddressSpaceWithDevice
 *     ExSvmBeginDeviceReset
 *     ExSvmFinalizeDeviceReset
 *     ExTryAcquireAutoExpandPushLockExclusive
 *     ExTryAcquireAutoExpandPushLockShared
 *     ExTryAcquireCacheAwarePushLockExclusiveEx
 *     ExTryAcquireCacheAwarePushLockSharedEx
 *     HalpIommuBlockDevice
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuUnblockDevice
 *     HalpLeaveDmaDomain
 *     IommuBeginDeviceReset
 *     IommuFinalizeDeviceReset
 *     IommupDeviceGetPasidDevice
 *     IommupFreeSystemContext
 *     IommupGetSystemContext
 *     IommupHvAttachPasidDevice
 *     IommupHvAttachPasidDeviceDomain
 *     IommupHvCreateSvmPasidSpace
 *     IommupHvDetachPasidDeviceDomain
 *     IommupPasidDeviceCreate
 *     IommupPasidDeviceDelete
 *     IommuProcessPageRequestQueue
 *     IommuRegisterInterfaceStateChangeCallback
 *     IommuRegisterInterfaceStateChangeCallbackLegacy
 *     IommuUnregisterInterfaceStateChangeCallback
 *     IommuUnregisterInterfaceStateChangeCallbackLegacy
 *     IopProcessIoTracking
 *     KeInitializeMutantEx
 *     KeQueryDpcWatchdogConfiguration
 *     KeUpdateDpcWatchdogConfiguration
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiForceSymbolReferences
 *     KiWaitForAllObjects
 *     KiWaitSatisfyAny
 *     MiAddViewsForSection
 *     MiAllocatePartitionId
 *     MiChangingSubsectionProtos
 *     MiCreateSlabIdentity
 *     MiFinishResume
 *     MiGetBadPageResources
 *     MiGetMemoryPartitionForCaching
 *     MiInitializePagedPoolEvents
 *     MiInitializePartitions
 *     MiLockAddressSpaceToo
 *     MiLogHotPatchRundownForProcess
 *     MiMarkHugePfnBad
 *     MiQuarantineBadPage
 *     MiReapFileOnlyPfns
 *     MiRebuildLargePages
 *     MiTryAcquirePushLockUnordered
 *     MiWalkEntireSubsection
 *     NormalizationList__Lock
 *     NtCancelTimer
 *     NtTraceEvent
 *     PopFxAcpiPrepareDevice
 *     PopFxDisableBasicAccountingWorker
 *     PopFxRegisterPluginEx
 *     PopPepIterateDeviceList
 *     PopPepPlatformStateRegistered
 *     PopPropogateCoolingChangeV2
 *     PsLoadVsmEnclaveData
 *     PspAcquirePushLockExclusive
 *     PspAcquireSyscallProviderRegistrationLockExclusive
 *     PspEnqueueProcessQosChangeNotification
 *     PspLockAffinityUpdateShared
 *     PspLockSyscallProviderExclusive
 *     PspLookupSyscallProviderById
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspSetProcessTimerDelayForWin32
 *     RtlpCSparseBitmapPageCommit
 *     RtlStackDbStackAdd
 *     SepDeleteSessionAntiTamperEntries
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenLowboxNumberEntry
 *     SmGetStoreOwnerProcessId
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     SmKmVirtualLockCtxLockMemory
 *     WheaInitialize
 *     WheaRegisterErrorSourceOverride
 *     WheaSelLogSetNtSchedulerAvailability
 *     WheaUnregisterErrorSourceOverride
 * Callees:
 *     <none>
 */

void __fastcall AutoBoost::KiAbpSetEntryValue(AutoBoost *this, volatile unsigned __int8 *a2, int a3)
{
  char v3; // al

  v3 = *(_BYTE *)this;
  if ( a3 )
  {
    *(_BYTE *)this = (unsigned __int8)a2 | v3;
  }
  else
  {
    *(_BYTE *)this = v3 & ~(_BYTE)a2;
  }
}
