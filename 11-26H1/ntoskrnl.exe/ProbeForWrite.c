/*
 * XREFs of ProbeForWrite
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpProcessSynchronousRequest
 *     AuthzBasepProbeAndInsertTailList
 *     BuildQueryDirectoryIrp
 *     DifProbeForWriteWrapper
 *     EtwpGetLoggerInfoFromContext
 *     EtwpRealtimeConnect
 *     EtwpSetCoverageSamplerInformation
 *     EtwQueryProcessTelemetryInfo
 *     ExpGetDeviceDataInformation
 *     ExpGetSystemPlatformBinary
 *     ExpProfileCreate
 *     ExpQuerySystemInformation
 *     IopIoRingDispatchRegisterBuffers
 *     IopIoRingGetBuffer
 *     IopReadFile
 *     IopRetrieveSystemDeviceName
 *     KiContinueEx
 *     KiDispatchException
 *     KiInitializeUserApc
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiCaptureAllocateMapExtendedParameters
 *     MiCaptureSectionCreateExtendedParameters
 *     MiPrepareWriteWatchPacket
 *     MiQueryMemoryPhysicalContiguity
 *     MiQuerySpecialPurposeMemoryInformation
 *     MmManagePartitionCharges
 *     MmManagePartitionMemoryInformation
 *     MmManagePartitionNodeInformation
 *     MmManagePartitionQueryPageFileInformation
 *     NtAllocateUuids
 *     NtAlpcCreateSectionView
 *     NtAlpcQueryInformationMessage
 *     NtConvertBetweenAuxiliaryCounterAndPerformanceCounter
 *     NtCreateIoRing
 *     NtCreateThread
 *     NtCreateWnfStateName
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateKey
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtExtendSection
 *     NtGetCachedSigningLevel
 *     NtGetCompleteWnfStateSubscription
 *     NtManageHotPatch
 *     NtNotifyChangeDirectoryFileEx
 *     NtNotifyChangeMultipleKeys
 *     NtPowerInformation
 *     NtPrivilegeCheck
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryAuxiliaryCounterFrequency
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQueryDirectoryObject
 *     NtQueryDriverEntryOrder
 *     NtQueryEaFile
 *     NtQueryFullAttributesFile
 *     NtQueryInformationAtom
 *     NtQueryInformationCpuPartition
 *     NtQueryInformationPort
 *     NtQueryInformationThread
 *     NtQueryInformationToken
 *     NtQueryInformationWorkerFactory
 *     NtQueryIoCompletion
 *     NtQueryIoRingCapabilities
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryMutant
 *     NtQueryObject
 *     NtQueryOpenSubKeysEx
 *     NtQueryQuotaInformationFile
 *     NtQuerySection
 *     NtQuerySecurityObject
 *     NtQuerySecurityPolicy
 *     NtQuerySemaphore
 *     NtQuerySymbolicLinkObject
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtQueryTimer
 *     NtQueryVolumeInformationFile
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 *     NtSecureConnectPort
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     NtSetInformationVirtualMemory
 *     NtSetSystemTime
 *     NtSystemDebugControl
 *     NtTraceControl
 *     NtTranslateFilePath
 *     NtWaitForDebugEvent
 *     NtWaitForWorkViaWorkerFactory
 *     PfGetCompletedTrace
 *     PfpMemoryListQuery
 *     PfpMemoryRangesQuery
 *     PfpPfnPrioRequest
 *     PfpPrefetchRequest
 *     PfpPrivSourceEnum
 *     PfpQueryFileExtentsRequest
 *     PfpQueryGpuUtilization
 *     PfpQueryScenarioInformation
 *     PfQuerySuperfetchInformation
 *     PfSetSuperfetchInformation
 *     PfSnGetCompletedTrace
 *     PfSnQueryPrefetcherInformation
 *     PiDqIrpQueryGetResult
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PspCaptureCreateInfo
 *     PspProcessReturnAttributeForProcessCreation
 *     PsQueryCpuQuotaInformation
 *     RtlCreateEnclaveReturnFrame
 *     RtlpIcAccessMemory
 *     RtlpWriteExtendedContext
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 *     SmcProcessListRequest
 *     SmProcessCompressionAcceleratorRequest
 *     SmProcessCompressionInfoRequest
 *     SmProcessCompressionReadStatsRequest
 *     SmProcessConfigRequest
 *     SmProcessCreateRequest
 *     SmProcessListRequest
 *     SmProcessProcessStoreInfoRequest
 *     SmProcessRegistrationRequest
 *     SmProcessStoreMemoryPriorityRequest
 *     SmProcessSystemStoreTrimRequest
 *     sub_140A252E0
 * Callees:
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     RtlReadUCharFromUser
 *     RtlWriteUCharToUser
 */

void __stdcall ProbeForWrite(volatile void *Address, SIZE_T Length, ULONG Alignment)
{
  __int64 v3; // rbx
  char *v4; // rdi
  unsigned __int64 v5; // rdi
  char UCharFromUser; // al

  v3 = (__int64)Address;
  if ( Length )
  {
    if ( ((Alignment - 1) & (unsigned int)Address) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v4 = (char *)Address + Length;
    if ( (char *)Address + Length <= Address || (unsigned __int64)v4 > 0x7FFFFFFF0000LL )
    {
      ExRaiseAccessViolation();
    }
    v5 = ((unsigned __int64)(v4 - 1) & 0xFFFFFFFFFFFFF000uLL) + 4096;
    do
    {
      UCharFromUser = RtlReadUCharFromUser(v3);
      RtlWriteUCharToUser((_BYTE *)v3, UCharFromUser);
      v3 = (v3 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    while ( v3 != v5 );
  }
}
