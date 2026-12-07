/*
 * XREFs of ExWaitForRundownProtectionRelease
 * Callers:
 *     ?SmCompressManagerCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     CmpPerformUnloadKey
 *     CmpTryToRundownHive
 *     CmpWaitForHiveLoadUnloadRundownRelease
 *     CmpWaitForShutdownRundownRelease
 *     CmpWorkItemRundown
 *     DbgkLkmdUnregisterCallback
 *     DbgpRemoveDebugPrintCallback
 *     EtwpCoverageSamplerStop
 *     EtwpInitializeCoverageSampler
 *     ExpPoolDestroy
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeleteSubscription
 *     ExpWnfFreeScopeInstance
 *     ExRegisterHost
 *     ExStartStopWorkQueueProvider
 *     ExUnregisterExtension
 *     ExWaitForCallBacks
 *     HalpIommuCreateDevice
 *     HalpUnregisterPmuNotification
 *     IoDiskIoAttributionAllocate
 *     IommuDeleteAtsDevice
 *     IommuDevicePowerChange
 *     IommupMapDeviceInternal
 *     IommupUnmapDeviceInternal
 *     IoShutdownSystem
 *     IoStopDiskIoAttributionForContext
 *     KiRundownAvailableCpusWorkItem
 *     KiTraceCpuPartitionRundown
 *     MiDeleteAllHardwareEnclaves
 *     MiDrainCrossPartitionUsage
 *     MiInitializePartition
 *     MiModifiedPageWriterExit
 *     NtShutdownWorkerFactory
 *     ObDestroyHandleRevocationBlock
 *     ObUnRegisterCallbacks
 *     PfFbBufferListShutdown
 *     PfFileInfoNotify
 *     PfInitializeSuperfetch
 *     PfpRpShutdown
 *     PfSnDeactivateTrace
 *     PfSnPowerBoost
 *     PfTAccessTracingCleanup
 *     PoUnregisterCoalescingCallback
 *     PspExitThread
 *     PspIoRateEntryDeactivate
 *     PspIoRateEntryInitialize
 *     PspRundownSingleProcess
 *     PspSetCreateProcessNotifyRoutine
 *     PsRemoveCreateThreadNotifyRoutine
 *     PsRemoveLoadImageNotifyRoutine
 *     PsUnregisterSyscallProvider
 *     SmDeletePartition
 *     SmHwAcceleratorCleanup
 *     SmHwAcceleratorPartitionCtxCleanup
 *     SmKmStoreDelete
 *     SmKmStoreRefInitialize
 *     VfVolatileClearDifRuleClass
 *     ViIovPluginUnload
 *     ViPtPluginUnload
 *     VmpCleanProcessAddressSpace
 * Callees:
 *     ExfWaitForRundownProtectionRelease
 */

void __stdcall ExWaitForRundownProtectionRelease(PEX_RUNDOWN_REF RunRef)
{
  unsigned __int64 v1; // rax

  v1 = _InterlockedCompareExchange64((volatile signed __int64 *)RunRef, 1LL, 0LL);
  if ( v1 >= 2 )
  {
    ExfWaitForRundownProtectionRelease((volatile signed __int64 *)RunRef, v1);
  }
}
