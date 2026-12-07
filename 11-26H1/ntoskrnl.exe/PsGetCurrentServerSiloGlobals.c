/*
 * XREFs of PsGetCurrentServerSiloGlobals
 * Callers:
 *     _CmGetDeviceInterfacePathFormat
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmGetDeviceInterfaceSubkeyPath
 *     _CmIsRootDevice
 *     _CmIsRootEnumeratedDevice
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _CmValidateDeviceInterfaceName
 *     AslStringPatternMatchExW
 *     CmCompleteRegistryInitialization
 *     CmpCompareCompressedName
 *     CmpCompareInIndex
 *     CmpComputeComponentHashes
 *     CmpDoParseKey
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpHashUnicodeComponent
 *     CmpWalkOneLevel
 *     CmQueryValueKey
 *     CompareNamesCaseSensitive
 *     CompareUnicodeStrings
 *     ComputeNameLength
 *     EtwEnableTrace
 *     EtwpAdjustTraceBuffers
 *     EtwpBufferingModeFlush
 *     EtwpDeleteSessionDemuxObject
 *     EtwpDemuxPrivateTraceHandle
 *     EtwpEventTracingCounterSetCallback
 *     EtwpEventWriteFull
 *     EtwpExpandFileName
 *     EtwpGetCompressionSettings
 *     EtwpGetLoggerInfoFromContext
 *     EtwpGetPmcSessions
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpRealtimeConnect
 *     EtwpSetCompressionSettings
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpWriteUserEvent
 *     EtwQueryPerformanceTraceInformation
 *     EtwQueryTraceHandleByLoggerName
 *     EtwRegister
 *     EtwRegisterEventCallback
 *     EtwSendTraceBuffer
 *     EtwSetPerformanceTraceInformation
 *     EtwShutdown
 *     EtwStartAutoLogger
 *     EtwTraceEvent
 *     EtwTraceRaw
 *     EtwWriteKMSecurityEvent
 *     ExFetchLicenseData
 *     ExGetLicenseTamperState
 *     ExInitializeNls
 *     ExInitializeUtcTimeZoneBias
 *     ExInitLicenseCallback
 *     ExLocalTimeToSystemTime
 *     ExLogTimeZoneInformation
 *     ExpGetGlobalLocaleSection
 *     ExpLogRefreshTimeZoneInformationCutoverFail
 *     ExpLogRefreshTimeZoneInformationQueryFail
 *     ExpLogRefreshTimeZoneInformationSuccess
 *     ExpQuerySystemInformation
 *     ExpRaiseHardError
 *     ExpRefreshSystemTime
 *     ExpSetSystemTime
 *     ExpSetTimeZoneInformation
 *     ExpSystemErrorHandler2
 *     ExpTimeRefreshWork
 *     ExpWatchProductTypeWork
 *     ExpWnfAllocateNextPersistentNameSequence
 *     ExpWnfDeleteScopeById
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfGenerateStateName
 *     ExpWnfGetNameStoreRegistryRoot
 *     ExpWnfResolveScopeInstance
 *     ExpWriteTimeZoneBias
 *     ExpWriteTimeZoneBiasStartEnd
 *     ExSetLicenseTamperState
 *     ExSystemTimeToLocalTime
 *     ExUpdateLicenseData
 *     ExUpdateOsPfnInRegistry
 *     GetBootSystemTime
 *     HalEfiGetTime
 *     HalEfiSetTime
 *     HalpSetResumeTime
 *     HalQueryRealTimeClock
 *     HalSetRealTimeClock
 *     IopParseDevice
 *     KiCollectTriageDumpDataBlocks
 *     MmCreatePeb
 *     MmLoadSystemImageEx
 *     MmUnloadSystemImage
 *     NtCreatePrivateNamespace
 *     NtOpenPrivateNamespace
 *     ntoskrnl_27
 *     NtQueryLicenseValue
 *     NtSetDefaultHardErrorPort
 *     NtSetSystemInformation
 *     NtSetSystemTime
 *     NtTraceControl
 *     NtTraceEvent
 *     ObIsDosDeviceLocallyMapped
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteSymbolicLinkName
 *     ObpLookupDirectoryEntry
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceDeviceMapFastRef
 *     ObpRegisterPrivateNamespace
 *     ObpRemoveNamespaceFromTable
 *     ObpSetCurrentProcessDeviceMap
 *     ObQueryDeviceMapInformation
 *     PfSnParsePrefetchParam
 *     Phase1InitializationDiscard
 *     PiControlGetDeviceInterfaceEnabled
 *     PiDevCfgResolveVariable
 *     PiDmGetObject
 *     PiDmInitializeComparisonObject
 *     PiDmLookupObject
 *     PiDmObjectGetCachedObjectProperty
 *     PipFindDeviceOverrideEntry
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventCreate
 *     PnpCompareInstancePath
 *     PnpGenerateDeviceIdsHash
 *     PopBatteryDeviceState
 *     PopPluginQuerySocSubsystemBlockingTime
 *     PopSystemTimeToLocalTime
 *     PsGetCurrentServerSiloName
 *     PspInitializeServerSiloDeferred
 *     PspInitializeSessionGlobals
 *     PspIsSessionLeaderProcess
 *     PsQueryCurrentApiSetSchema
 *     RtlAnsiCharToUnicodeChar
 *     RtlAnsiStringToUnicodeString
 *     RtlCompareUnicodeString
 *     RtlCompareUnicodeStrings
 *     RtlDowncaseUnicodeChar
 *     RtlDowncaseUnicodeString
 *     RtlEqualUnicodeString
 *     RtlFindUnicodePrefix
 *     RtlFindUnicodeSubstring
 *     RtlGenerate8dot3Name
 *     RtlGetActiveConsoleId
 *     RtlGetConsoleSessionForegroundProcessId
 *     RtlGetDefaultCodePage
 *     RtlGetNtProductType
 *     RtlGetNtSystemRoot
 *     RtlGetSessionProperties
 *     RtlGetSuiteMask
 *     RtlGetSystemGlobalData
 *     RtlHashUnicodeString
 *     RtlInitFunctionalityCache
 *     RtlIsFunctionalityAvailable
 *     RtlIsMultiSessionSku
 *     RtlIsNameLegalDOS8Dot3
 *     RtlIsValidOemCharacter
 *     RtlMultiByteToUnicodeN
 *     RtlMultiByteToUnicodeSize
 *     RtlOemToUnicodeN
 *     RtlpDidUnicodeToOemWork
 *     RtlpInitCodePageTables
 *     RtlpInitUppercaseTables
 *     RtlpIsUtf8Process
 *     RtlpOpenBaseImageFileOptionsKey
 *     RtlPrefixUnicodeString
 *     RtlSetActiveConsoleId
 *     RtlSetConsoleSessionForegroundProcessId
 *     RtlSetSystemGlobalData
 *     RtlSuffixUnicodeString
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeToMultiByteN
 *     RtlUnicodeToMultiByteSize
 *     RtlUnicodeToOemN
 *     RtlUpcaseUnicodeChar
 *     RtlUpcaseUnicodeString
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeToCustomCPN
 *     RtlUpcaseUnicodeToMultiByteN
 *     RtlUpcaseUnicodeToOemN
 *     RtlxUnicodeStringToOemSize
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtClassifyObjectIntoSubCategory
 *     SepRmSetSharedUserSessionWrkr
 *     SepSetSystemPaths
 *     SshpCacheDatabaseCompare
 *     sub_140A7588C
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     UpcaseUnicodeToUTF8NHelper
 *     VrpPreOpenOrCreate
 *     WdipSemGetLoggerIds
 *     WmiGetClock
 *     WmipQueryTraceInformation
 * Callees:
 *     PsIsServerSilo
 */

void *PsGetCurrentServerSiloGlobals()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 Blink; // rcx

  if ( KeGetPcr()->Prcb.NestingLevel )
  {
    return &PspHostSiloGlobals;
  }
  CurrentThread = KeGetCurrentThread();
  Blink = (__int64)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
  if ( Blink == -3 )
  {
    Blink = CurrentThread->Process[3].ActiveGroupsMask.Masks[0];
  }
  else if ( Blink && !PsIsServerSilo(Blink) )
  {
    while ( !PsIsServerSilo(*(_QWORD *)(Blink + 1304)) )
    {
      ;
    }
  }
  if ( Blink )
  {
    return *(void **)(Blink + 1504);
  }
  else
  {
    return &PspHostSiloGlobals;
  }
}
