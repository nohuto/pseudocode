/*
 * XREFs of KiLeaveCriticalRegionUnsafe
 * Callers:
 *     AlpcpFreeMessageFunction
 *     DbgkRegisterErrorPort
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 *     ExCreateHandleTable
 *     ExDupHandleTable
 *     ExNotifyPlatformBinaryExecuted
 *     ExpDeleteTimer
 *     ExpGetGlobalLocaleSection
 *     ExpGetSystemPlatformBinary
 *     ExpQuerySystemInformation
 *     ExpSetTimerObject
 *     ExpShareAddressSpaceWithDevice
 *     ExpSnapShotHandleTables
 *     ExpStopSharingAddressSpaceWithDevice
 *     ExReleaseResourceAndLeavePriorityRegion
 *     IoConfigureCrashDump
 *     IoInitializeCrashDump
 *     IopCopyBootLogRegistryToFile
 *     IopGetSetSecurityObject
 *     IopSetDeviceSecurityDescriptor
 *     IoUnregisterPriorityCallback
 *     KeDeleteMutant
 *     KeLeaveCriticalRegionThread
 *     KeQueryDpcWatchdogConfiguration
 *     KeReleaseMutantEx
 *     KeUpdateDpcWatchdogConfiguration
 *     MiCombineIdenticalPages
 *     MiSharePagesCleanup
 *     MiSharePagesYield
 *     MmPrefetchPagesEx
 *     NtAllocateUuids
 *     NtCancelTimer
 *     NtChangeProcessState
 *     NtChangeThreadState
 *     NtCreateUserProcess
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtQueryInformationProcess
 *     NtQueryKey
 *     NtQueryValueKey
 *     NtReleaseKeyedEvent
 *     NtSetInformationProcess
 *     NtSetUuidSeed
 *     NtTerminateProcess
 *     NtWaitForKeyedEvent
 *     NtWriteFile
 *     ObpCreateHandle
 *     ObQueryObjectAuditingByHandle
 *     ObReferenceFileObjectForWrite
 *     ObSetHandleAttributes
 *     ObWaitForMultipleObjects
 *     PoUnregisterCoalescingCallback
 *     PsCallEnclave
 *     PsMultiResumeProcess
 *     PspAssignProcessToJob
 *     PspCreatePicoThread
 *     PspCreateThread
 *     PspDeleteProcessStateChange
 *     PspEnableProcessOptionalXStateFeatures
 *     PspLockUnlockProcessExclusive
 *     PspQueryWorkingSetWatch
 *     PspReferenceSystemDll
 *     PspRemoveProcessFromJobChain
 *     PspSetCreateProcessNotifyRoutine
 *     PspSetJobIoRateControl
 *     PspSetProcessAffinityUpdateMode
 *     PspSetProcessPriorityClass
 *     PspTerminatePicoProcess
 *     PspThreadDelete
 *     PspUnlockQuotaListShared
 *     PsQueryProcessExceptionFlags
 *     PsRemoveCreateThreadNotifyRoutine
 *     PsRemoveLoadImageNotifyRoutine
 *     PsShutdownSystem
 *     PsSuspendProcess
 *     PsSwapProcessWorkingSet
 *     PsUpdateActiveProcessAffinity
 *     PsWatchWorkingSet
 *     UNLOCK_HIVE_LOAD
 * Callees:
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall KiLeaveCriticalRegionUnsafe(struct _KTHREAD *a1)
{
  _QWORD *result; // rax

  if ( a1->KernelApcDisable++ == -1 )
  {
    result = &a1->152;
    if ( (_QWORD *)*result != result && !a1->SpecialApcDisable )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
