/*
 * XREFs of ExAllocatePool2
 * Callers:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     ?ExpLookasideMgrComputeWorkerSetAffinity@@YAJPEAU_EXP_LOOKASIDE_MGR_WORKER_SET@@G@Z
 *     ?RtlpAllocateFunctionOverrideInfo@@YAJV?$span@$$CBK$0?0@gsl@@KPEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@@Z
 *     ?RtlpCreateFunctionOverrideFixupInfo@@YAJV?$span@$$CBE$0?0@gsl@@KKPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@@Z
 *     _CmAppendDeclarativeFilterLevel
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceContainerWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDeviceInterfaceWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDevicePanelWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmDeleteDeviceWorker
 *     _CmDeleteInstallerClassWorker
 *     _CmDeleteInterfaceClassWorker
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumDevicesInContainerWithCallbackWorker
 *     _CmEnumSubkeyCallback
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetDeviceInterfaceMappedPropertyFromComposite
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceSiblings
 *     _CmGetDevicesInBaseContainerList
 *     _CmGetInstallerClassCompoundFiltersWorker
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _CmGetMatchingCommonClassListWorker
 *     _CmGetMatchingDeviceListForSubkey
 *     _CmGetMatchingDevicePanelListWorker
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _CmGetParentDeviceContainerId
 *     _CmGetRegKeySecurityDescriptor
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 *     _CmOpenDeviceRegKey
 *     _CmOpenDeviceRegKeyWorker
 *     _CmQueryDevicePanelPldProperty
 *     _CmServiceFilterCallback
 *     _CmUpdateDevicePanel
 *     _CmUpdateDevicePanelInterface
 *     _MuiRegAllocArray
 *     _PnpCtxCreateNode
 *     _PnpCtxOpenMachine
 *     _PnpCtxRegQueryValue
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetGenericStoreProperty
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyWorker
 *     _PnpGetPropertiesSecurityDescriptor
 *     _PnpMultiSzDeleteString
 *     _PnpOpenPropertiesKey
 *     _PnpRegQueryValueIndirect
 *     _RegRtlCopyTreeInternal
 *     _RegRtlCreateTreeTransacted
 *     _RegRtlDeletePathInternal
 *     _RegRtlDeleteTreeInternal
 *     _RegRtlEnumKey
 *     _RegRtlEnumKeyWithCallback
 *     _RegRtlEnumValue
 *     _RegRtlQueryKeyPathName
 *     _RegRtlQueryValue
 *     _SafeAllocBlob
 *     _SafeReallocBlob
 *     _SysCtxOpenMachine
 *     _SysCtxRegOpenCurrentUserKey
 *     AccelpAlloc
 *     AdtpAppendString
 *     AdtpBuildAccessesString
 *     AdtpBuildAccessReasonAuditString
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildGuidString
 *     AdtpBuildHexInt64String
 *     AdtpBuildIPv4Strings
 *     AdtpBuildIPv6Strings
 *     AdtpBuildMacStrings
 *     AdtpBuildMessageString
 *     AdtpBuildMultiSzStringListString
 *     AdtpBuildPrivilegeAuditString
 *     AdtpBuildRegistryValueString
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     AdtpBuildSidListString
 *     AdtpBuildStagingReasonAuditStringInternal
 *     AdtpBuildStringListString
 *     AdtpBuildUlongString
 *     AdtpBuildUserAccountControlString
 *     AdtpEtwBuildString
 *     AdtpInitializeDriveLetters
 *     AdtpObjsInitialize
 *     AhcCacheQueryHwId
 *     AllocateOrValidateCharStringBuffer
 *     AllocateOrValidateUnicodeStringBuffer
 *     AllocateZeroMemory
 *     AlpcAddHandleTableEntry
 *     AlpcpAllocateBlob
 *     AlpcpAllocateBuffer
 *     AlpcpAllocateCompletionPacketLookaside
 *     AlpcpAllocateMessageFromExtendedTables
 *     AlpcpAllocateMessageFunction
 *     AlpcpCaptureHandleAttributeInternal
 *     AlpcpCaptureMessageData
 *     AlpcpCaptureMessageDataSafe
 *     AlpcpCreateRegion
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 *     AlpcpCreateView
 *     AlpcpGetPortNameInformation
 *     AlpcpInitializeCompletionList
 *     AlpcpInitializeMessageLog
 *     AlpcpInitSystem
 *     AlpcpLogWaitForNewMessage
 *     AlpcpSendMessage
 *     AlpcpSetupMessageDataForDeferredCopy
 *     AlpcRegisterLogRoutine
 *     ApiSetComposeSchema
 *     ApiSetComposeSchema_V7
 *     ApiSetLoadSchemaEx
 *     ApiSetpConstructPathToExtension
 *     ArbAddOrdering
 *     ArbInitializeArbiterInstance
 *     ArbInitializeOrderingList
 *     ArbpBuildAllocationStack
 *     ArbpGetRegistryValue
 *     ArbPruneOrdering
 *     ArbQueryConflict
 *     ArbRegReadMmConfigRanges
 *     AslAlloc
 *     AslStringPatternMatchExW
 *     AuthzBasepAllocateSecurityAttribute
 *     AuthzBasepAllocateSecurityAttributeValue
 *     AuthzBasepCompareUnicodeStringOperands
 *     AuthzBasepDuplicateSecurityAttributes
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepMemAlloc
 *     AuthzBasepUnicodeStringFromOperandValue
 *     BapdpMarshallBootDataToRegistry
 *     BapdpProcessBitlockerStatus
 *     BapdpProcessBootMetadata
 *     BapdpProcessEDrvHintInfo
 *     BapdpProcessEtwEvents
 *     BapdpProcessFwUpdateResults
 *     BapdpProcessHSTIResults
 *     BapdpProcessResumeInformation
 *     BapdpProcessSpacesBootInformation
 *     BapdpProcessVsmKeyBlobs
 *     BapdpProcessWmdResults
 *     BapdpRegisterWbclData
 *     BapdProcessFwRamdiskInformation
 *     BapdProcessOslRamdiskInformation
 *     BapdRecordFirmwareBootStats
 *     BcdGetSystemStorePath
 *     BgkDisplayString
 *     BgpFwAllocateMemory
 *     BgpFwQueryBootGraphicsInformation
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiAddBootEntryToNvramDisplayOrder
 *     BiBindEfiBootManager
 *     BiBuildIdentifierList
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertBootEnvironmentDeviceToQualifiedPartition
 *     BiConvertBootEnvironmentDeviceToUnknown
 *     BiConvertElementToRegistryData
 *     BiConvertNtDeviceToBootEnvironment
 *     BiConvertNtFilePathToBootEnvironment
 *     BiConvertQualifiedPartitionToBootEnvironment
 *     BiCreateBootEntry
 *     BiCreateFileDeviceElement
 *     BiCreateKeySecurityDescriptor
 *     BiCreateMergedBootEntry
 *     BiCreatePartitionDevice
 *     BiCreateVhdRamdiskBootDevice
 *     BiEnumerateBootEntries
 *     BiEnumerateSubKeys
 *     BiExportEfiBootManager
 *     BiGetDeviceFromEfiPath
 *     BiGetElement
 *     BiGetFilePathFromEfiPath
 *     BiGetKeyName
 *     BiGetNtPartitionPath
 *     BiGetObjectReferenceFromEfiEntry
 *     BiGetPartitionVhdFilePathFromUnicodeString
 *     BiGetPhysicalDriveName
 *     BiGetRegistryValue
 *     BiGetSystemPartition
 *     BiGetVolumeDiskExtentsInformation
 *     BiHandleFirmwareDefaultEntry
 *     BiIssueGetDriveLayoutIoctl
 *     BiLoadSystemStore
 *     BiQueryBootEntryOrder
 *     BiQueryBootOptions
 *     BiResolveLocate
 *     BiResolveLocateDevice
 *     BiResolveLocatePartitionCallback
 *     BiTranslateFilePath
 *     BiTranslateSymbolicLink
 *     BiTranslateSymbolicLinkFile
 *     BiUnloadHiveByName
 *     BiUpdateBcdObject
 *     BiUpdateObjectReferenceInEfiEntry
 *     BiVerifyBootPartition
 *     BootApplicationPersistentDataInitialize
 *     BuildQueryDirectoryIrp
 *     BvgaSaveResources
 *     CarAddUniqueViolation
 *     CarAllocDbNode
 *     CarCopyRuleViolationDetails
 *     CarCreateRuleOverrideEntry
 *     CarCreateRuleViolationDetails
 *     CarInit
 *     CarInitializeTelemetryData
 *     CarLiveDumpCallBack
 *     CarLoadImageHandler
 *     CarRegisterRuleClassConfiguration
 *     CarReportDifPluginRuleViolation
 *     CcInitializeBcbProfiler
 *     CcInitializeCacheManager
 *     CmAddLogForAction
 *     CmDeleteKeyRecursive
 *     CMFAllocFn
 *     CmFcManagerStartRuntimePhase
 *     CmFcpManagerAllocateChangeSubscription
 *     CmFcpManagerAllocateUsageProviderSubscription
 *     CmFcpManagerPublishFeatureUsageData
 *     CMFCreateSecurityDescriptor
 *     CMFFlushHitsFile
 *     CMFSystemThreadRoutine
 *     CmGetSystemDriverList
 *     CmInitializeProcessor
 *     CmInitializeProcessorCallbacks
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpAddStringToMapping
 *     CmpAdminSystemSecurityDescriptor
 *     CmpAllocate
 *     CmpAllocateForNonPagedHive
 *     CmpAllocateLayerInfoForKcb
 *     CmpAllocatePool
 *     CmpAllocatePoolLookaside
 *     CmpAllocatePoolWithQuota
 *     CmpAllocatePostBlock
 *     CmpAllocateTransientPoolWithQuota
 *     CmpAllocateUnitOfWork
 *     CmpAppendLine
 *     CmpAppendSection
 *     CmpAppendValue
 *     CmpBuildVirtualReplicationStack
 *     CmpCallCallBacksEx
 *     CmpCanGrowHive
 *     CmpCheckExeOwnerForPca
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpClaimGlobalQuota
 *     CmpClearKeyAccessBits
 *     CmpCloneHwProfile
 *     CmpCmdInit
 *     CmpCmdRenameHive
 *     CmpComputeLogFillLevel
 *     CmpCopySyncTree2
 *     CmpCreateEmptyHiveClone
 *     CmpCreateHive
 *     CmpDeleteCorruptedLogfile
 *     CmpDiskFullWarning
 *     CmpDoQueueSystemHiveHysteresis
 *     CmpDoTransWriteLogRecord
 *     CmpDoWritethroughReparse
 *     CmpGenerateAppHiveSecurityDescriptor
 *     CmpGetAcpiProfileInformation
 *     CmpGetRegistryValue
 *     CmpGetSymbolicLinkTarget
 *     CmpGetToken
 *     CmpGetValueData
 *     CmpGetVirtualizationID
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitCmRM
 *     CmpInitializeHardwareConfiguration
 *     CmpInitializeKcbCache
 *     CmpInitializeMachineDependentConfiguration
 *     CmpInitializeNameCache
 *     CmpInitializePreloadedHive
 *     CmpInitializeRegistryNode
 *     CmpInitializeSystemBiosInformation
 *     CmpInitializeTrustedInstallerSid
 *     CmpIsFileInSystemConfig
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpLinkHiveToMaster
 *     CmpLoadLayerVersions
 *     CmpLockIXLockIntent
 *     CmpLogCheckpoint
 *     CmpMachineHiveListInitialize
 *     CmpMountPreloadedHives
 *     CmpNameFromAttributes
 *     CmpNotifyChangeKey
 *     CmpOpenSystemDriverHiveContext
 *     CmpParseInfBuffer
 *     CmpPreserveSystemHiveData
 *     CmpQueryNameString
 *     CmpRecordUnloadEventForHive
 *     CmpRegisterCallbackInternal
 *     CmpSaveKeyByFileCopy
 *     CmpSetSystemBiosInformation
 *     CmpSetVideoBiosInformation
 *     CmpSnapshotTxOwnerArray
 *     CmpStartCLFSLog
 *     CmpStartRMLog
 *     CmpTransAllocateTrans
 *     CmpUndoDeleteKeyForTrans
 *     CmpValueEnumStackStartFromKeyNodeStack
 *     CmpVEExecuteVirtualStoreParseLogic
 *     CmRealKCBToVirtualPath
 *     CmRegisterMachineHiveLoadedNotification
 *     CmSetAcpiHwProfile
 *     CmSetCallbackObjectContext
 *     CmSiAllocateMemory
 *     CmVirtualKCBToRealPath
 *     ConstraintEval
 *     CreateMiniNtBootKey
 *     DbgkpCreateNotificationEvent
 *     DbgkpQueueMessage
 *     DbgkpWerAllocateNonpagedPool
 *     DbgkpWerAllocatePool
 *     DbgkpWerCaptureLiveFullDump
 *     DbgkpWerCaptureLiveTriageDump
 *     DbgkQueueUserExceptionReport
 *     DbgkRegisterErrorPort
 *     DbgkWerAddSecondaryData
 *     DbgkWerCaptureLiveKernelDump2
 *     DbgpInsertDebugPrintCallback
 *     DbgUnicodeStringToAnsiString
 *     DifAddPerDriverDataForPlugins
 *     DifAllocSegments
 *     DifCreateAPIThunkContext
 *     DifKeRegisterNmiCallbackWrapper
 *     DifPushThreadContextData
 *     DifRegisterObjectTracking
 *     DifRegisterPlugin
 *     DrvDbCreateDatabaseNode
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetDeviceIdDriverInfMatches
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetObjectSubKeyCallback
 *     DrvDbGetRegistrarSecurityDescriptor
 *     DrvDbGetRegValueMappedProperty
 *     DrvDbGetSecurityDescriptor
 *     DrvDbOpenContext
 *     DrvDbSetDeviceIdDriverInfMatches
 *     DrvDbSetDriverPackageMappedProperty
 *     EmInitSystem
 *     EmpClientRuleRegisterNotification
 *     EmpEvaluateNodeLink
 *     EmpEvaluateTargetRule
 *     EmpEvaluateUpdateRuleEvalState
 *     EmpParseCallbacks
 *     EmpParseEntryTypes
 *     EmpParseRuleExpression
 *     EmpParseRules
 *     EmpParseRuleTerm
 *     EmpParseStrings
 *     EmpParseTargetRules
 *     EmpParseTargetRuleStringIndexList
 *     EmpProviderRegister
 *     EmpQueueRuleUpdateState
 *     EmProviderRegisterEntry
 *     EmpRuleParserStackPush
 *     EtwInitializeProcessor
 *     EtwpAddDataSource
 *     EtwpAddKmRegEntry
 *     EtwpAddMicroarchitecturalPmcToPmcGroup
 *     EtwpAddMicroarchitecturalPmcToRegistry
 *     EtwpAddRegEntryToGroup
 *     EtwpAllocateEventNameFilter
 *     EtwpAllocateFreeBuffers
 *     EtwpAllocateKeyNameEntry
 *     EtwpAllocateLbrData
 *     EtwpAllocateLevelKwFilter
 *     EtwpAllocatePayloadFilterData
 *     EtwpAllocatePhysicalMemoryForTraceBuffers
 *     EtwpAllocatePidFilter
 *     EtwpAllocatePmcData
 *     EtwpAllocateSchematizedFilter
 *     EtwpAllocateStringFilterData
 *     EtwpAllocateTraceBuffer
 *     EtwpAllocDataBlock
 *     EtwpAllocGuidEntry
 *     EtwpApplyContainerFilter
 *     EtwpApplyEventNameFilter
 *     EtwpBuildNotificationPacket
 *     EtwpCalculateUpdateNotification
 *     EtwpCapturePreviousRegistryData
 *     EtwpCaptureRegistryData
 *     EtwpCaptureString
 *     EtwpCCSwapStart
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpConstructIptData
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageEnsureStringBuffer
 *     EtwpCoverageResetCP
 *     EtwpCoverageSamplerAllocateTable
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampCaptureAllocateApc
 *     EtwpCovSampCaptureAllocateCaptureBuffer
 *     EtwpCovSampCaptureAllocateSampleBuffer
 *     EtwpCovSampCaptureContextStart
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampProcessAddModule
 *     EtwpCovSampProcessEnsureContext
 *     EtwpCovSampStackHashTableAlloc
 *     EtwpCreateNtFileName
 *     EtwpCreatePerfectHashFunction
 *     EtwpCreateUmReplyObject
 *     EtwpCrimsonProvEnableCallback
 *     EtwpEnableAutoLoggerProvider
 *     EtwpEnableBootLoggerRegistryProviders
 *     EtwpEnableStackCaching
 *     EtwpEnableTrace
 *     EtwpEnumerateAddressSpace
 *     EtwpEnumerateAutologgerPath
 *     EtwpEnumerateWorkingSet
 *     EtwpExpandFileName
 *     EtwpFinalizeHeader
 *     EtwpFindDebugId
 *     EtwpGenerateFileName
 *     EtwpGetAutoLoggerEventNameFilter
 *     EtwpGetAutoLoggerLevelKwFilter
 *     EtwpGetAutoLoggerProviderFilter
 *     EtwpGetGuidSecurityDescriptor
 *     EtwpGetPlaceholderBuffer
 *     EtwpGetPmcOwnership
 *     EtwpGetTrackingLockSlotForThread
 *     EtwpInitialize
 *     EtwpInitializeAutoLoggers
 *     EtwpInitializeClassicStackTracing
 *     EtwpInitializeCompressedWriter
 *     EtwpInitializeCompression
 *     EtwpInitializeSiloState
 *     EtwpInitLoggerContext
 *     EtwpLoadMicroarchitecturalPmcs
 *     EtwpLoadMicroarchitecturalProfileGroup
 *     EtwpLoadMicroarchitecturalProfileSource
 *     EtwpLogMemInfoWs
 *     EtwpLogMemNodeInfo
 *     EtwpLogPmcCounterRundown
 *     EtwpObjectHandleEnumCallback
 *     EtwpObjectTypeRundown
 *     EtwpPoolRunDown
 *     EtwpPreallocateApcPool
 *     EtwpPreInitializeSiloState
 *     EtwpPreserveLogger
 *     EtwpPreserveMdlList
 *     EtwpProcessorRundown
 *     EtwpProcessThreadImageRundown
 *     EtwpQueryPartitionRegistryInformation
 *     EtwpQueryPersistedMemory
 *     EtwpQueryProcessCommandLine
 *     EtwpQuerySiloRegistrySettings
 *     EtwpQueueApc
 *     EtwpQueueNotification
 *     EtwpQueuePerfMemInfoWorkItem
 *     EtwpQueueReply
 *     EtwpRealtimeCreateLogfile
 *     EtwpRealtimeFlushSavedBuffers
 *     EtwpRealtimeNotifyConsumers
 *     EtwpReferenceLastBranchLookasideList
 *     EtwpReferenceStackLookasideList
 *     EtwpRegisterKMProvider
 *     EtwpRegisterPartitionPages
 *     EtwpRegisterPrivateSession
 *     EtwpRemoveMicroarchitecturalPmcFromPmcGroup
 *     EtwpRemoveMicroarchitecturalPmcFromRegistry
 *     EtwpSavePersistedLoggersWorker
 *     EtwpSendDbgId
 *     EtwpSetPmcProfileSource
 *     EtwpSetProviderTraitsKm
 *     EtwpSetProviderTraitsUm
 *     EtwpSetSoftRestartInformation
 *     EtwpStackInitializeProcessor
 *     EtwpStartBootLogger
 *     EtwpStartLogger
 *     EtwpTiAllocVadQueryEventWriteWorkItemContext
 *     EtwpTiQueryVad
 *     EtwpTiSerializeTokenGroups
 *     EtwpTiVadQueryEventWriteCallback
 *     EtwpTraceContextRegisters
 *     EtwpTraceHandle
 *     EtwpTraceLostEvent
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     EtwpTrackDecodeGuidForSession
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdateFileHeader
 *     EtwpUpdateGuidFilterData
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpUserInAdminOrLogUsersGroup
 *     EtwRegisterEventCallback
 *     EtwSetPerformanceTraceInformation
 *     EtwStartAutoLogger
 *     EtwTelemetryCoverageReport
 *     EtwTiLogInsertQueueUserApc
 *     EtwTiLogProtectExecVm
 *     EtwTiLogReadWriteVm
 *     EtwTimLogControlProtectionUserModeReturnMismatch
 *     EtwTimLogRedirectionTrustPolicy
 *     EtwTimLogUserCetSetContextIpValidationFailure
 *     EtwTraceWorkQueueHealthMetricsBucketUpperBounds
 *     ExAcquireResourceSharedLite
 *     ExAllocateAutoExpandPushLock
 *     ExAllocateCacheAwarePushLock
 *     ExAllocateCallBack
 *     ExAllocatePool
 *     ExAllocatePoolWithQuota
 *     ExAllocatePoolWithQuotaTag
 *     ExAllocatePoolWithTag
 *     ExAllocateTimerInternal2
 *     ExCopyWakeTimerInfo
 *     ExCreateDpcEvent
 *     ExEnableHandleTracing
 *     ExEnumerateSystemFirmwareTables
 *     ExGetNextWakeTime
 *     ExGetSystemFirmwareTable
 *     ExGetWakeTimerList
 *     ExInitializeLeapSecondData
 *     ExInitializeNls
 *     ExInitializeProcessor
 *     ExLockUserBuffer
 *     ExLookasideMgrsStart
 *     ExpAcquirePrmInterface
 *     ExpAddNonMirroredRanges
 *     ExpAllocateAsid
 *     ExpAllocateHandleTable
 *     ExpAllocateOwnerEntryForLegacyShim
 *     ExpAllocateStringRoutine
 *     ExpAllocateTablePagedPoolNoZero
 *     ExpConvertArcName
 *     ExpConvertSignatureName
 *     ExpExpandResourceOwnerTable
 *     ExpFindArcName
 *     ExpFindDiskSignature
 *     ExpGenuinePolicyPostProcess
 *     ExpGetDeviceDataInformation
 *     ExpGetDriveGeometry
 *     ExpGetPartitionTableInfo
 *     ExpGetSystemFirmwareTableInformation
 *     ExpGetSystemFlushInformation
 *     ExpGetSystemPlatformBinary
 *     ExpInitializeSvm
 *     ExpInitSystemPhase1
 *     ExpKdPullRemoteFileForUser
 *     ExpKeyedEventInitialization
 *     ExpNodeHotAddProcessor
 *     ExpNodeInitialize
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     ExpOsProductCacheProviderHelper
 *     ExpParseAndUpdateLeapSecondData
 *     ExpParseEfiPath
 *     ExpParseSignatureName
 *     ExpPartitionCreatePool
 *     ExpPartitionCreatePoolInternal
 *     ExpPartitionInitialize
 *     ExpPlGrowTableIfNeeded
 *     ExpPrepareNewAtsDevice
 *     ExpPrepareNewSvmDevice
 *     ExpQueryElamCertInfo
 *     ExpQueryPortableWorkspaceEfiLauncherInformation
 *     ExpQuerySystemInformation
 *     ExpQuerySystemMemoryNumaPerformanceInformation
 *     ExpReadLeapSecondData
 *     ExpRegisterFirmwareTableInformationHandler
 *     ExpReleaseResourceForThreadLite
 *     ExpSaInitialize
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpSetBootEntry
 *     ExpSetBootLoaderMetadata
 *     ExpSetDriverEntry
 *     ExpShareAddressSpaceWithDevice
 *     ExpStringCapture
 *     ExpSystemErrorHandler2
 *     ExpTimeZoneInitSiloState
 *     ExpTrackTableInsertLimit
 *     ExpTranslateEfiPath
 *     ExpTranslateNtPath
 *     ExpTranslateSymbolicLink
 *     ExpUnicodeStringToNonpagedWStr
 *     ExpWaitForFastResource
 *     ExpWaitForResource
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     ExpWnfAllocateScopeMap
 *     ExpWnfCreateNameInstance
 *     ExpWnfCreateProcessContext
 *     ExpWnfGetPermanentDataStore
 *     ExpWnfGetPermanentPerUserDataStoreHandle
 *     ExpWnfLookupPermanentName
 *     ExpWnfPopulateStateData
 *     ExpWnfPopulateStateDataRemoteCallback
 *     ExpWnfRegisterPermanentName
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExpWnfWriteStateData
 *     ExpWorkQueueHealthMetricsAllocate
 *     ExpWorkQueueInitializeHealthMetricsMonitor
 *     ExpWorkQueueManagerThread
 *     ExRegisterBootDevice
 *     ExRegisterCallback
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     ExStartRecordingIRTimerExpiries
 *     ExStartStopWorkQueueProvider
 *     ExWnfHiveUnloaded
 *     FsFilterCtrlInit
 *     FsFilterInit
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlAllocateExtraCreateParameter
 *     FsRtlAllocateExtraCreateParameterFromLookasideList
 *     FsRtlAllocateExtraCreateParameterList
 *     FsRtlCancelNotify
 *     FsRtlGetCompatibilityModeValue
 *     FsRtlGetTunnelParameterValue
 *     FsRtlInitializeOplockPerf
 *     FsRtlInsertPerFileContextWithReserve
 *     FsRtlInsertPerFileObjectContext
 *     FsRtlIsDbcsInExpression
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     FsRtlNotifyInitializeSync
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpAllocateOplock
 *     FsRtlpDedupChangeQueryValueKey
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpHeatRegisterVolume
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpOplockPerfPrepareToSendData
 *     FsRtlpOplockSetPrivateFoExt
 *     FsRtlpOplockStoreKeyForDeleteOperation
 *     FsRtlpPostStackOverflow
 *     FsRtlpQueryValueKey
 *     FsRtlpRegisterProviderWithMUP
 *     FsRtlpWaitOnIrp
 *     FsRtlRegisterFileSystemFilterCallbacks
 *     FsRtlReleaseFileForModWrite
 *     HalacpiIrqTranslateResourceRequirementsIsa
 *     HalBuildScatterGatherListDmaThin
 *     HalBuildScatterGatherListV2
 *     HalGetScatterGatherListDmarThin
 *     HalGetScatterGatherListDmaThin
 *     HalInitializeBios
 *     HalpAcpiPrmCacheInit
 *     HalpAcquireDrsPool
 *     HalpAllocateCommonBufferEntry
 *     HalpAllocateKInterrupt
 *     HalpAuditAllocateRsdtArrayTable
 *     HalpAuditQuerySlicAddresses
 *     HalpBuildScatterGatherList
 *     HalpBuildScatterGatherListDmarThin
 *     HalpBuildScatterGatherListDmaThin
 *     HalpCopyDebugDescriptor
 *     HalpCreateSecondaryIcEntry
 *     HalpDmaFinalizeDoubleBufferingDisposition
 *     HalpDmaInsertDeviceObjectByToken
 *     HalpDpReplaceBegin
 *     HalpErrorDeferredHandler
 *     HalpHandlePreviousMcaErrors
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpHvInitMcaPcrContext
 *     HalpInitChipHacks
 *     HalpInitGenericErrorSourceEntry
 *     HalpInitGenericErrorSourceEntryV2
 *     HalpIrtExtendApertureRange
 *     HalpIrtExtendRemappingRange
 *     HalpIumGetNextVariableName
 *     HalpIumGetVariable
 *     HalpIumSetVariable
 *     HalpKdEnumerateDebuggingDevices
 *     HalpLoadMicrocode
 *     HalpMcEnumerateAndSetPatchConfig
 *     HalpMcExportAndChargeNeededData
 *     HalpMcStaging
 *     HalpMcStagingHypervisor
 *     HalpMmAllocCtxAllocBuffer
 *     HalpPciReportMmConfigAddressRange
 *     HalpPmemErrorDeferredRecovery
 *     HalpPreAllocateKInterrupts
 *     HalpQueryAcpiResourceRequirements
 *     HalpQueryDeviceRelations
 *     HalpQueryIdFdo
 *     HalpQueryIdPdo
 *     HalpQueryResources
 *     HalpQueueMapBufferWorker
 *     HalpRegisterDeviceInUse
 *     HalpRegisterPmuNotification
 *     HalpReportResourceUsage
 *     HashpHashMemory
 *     HashpVerifyPkcs1Signature
 *     HdlspAddLogEntry
 *     HdlspSetBlueScreenInformation
 *     HeadlessInit
 *     HeadlessTerminalAddResources
 *     HvAllocateOffsetArraysForHiveSnapshot
 *     HvlpAllocatePageListResources
 *     HvlPhase2Initialize
 *     HvlpInitializeHvCrashdump
 *     HvlpInitializeSvmIommuSupport
 *     HvpAllocateLogBuffers
 *     HvpFindNextDirtyBlock
 *     HvpGenerateLogEntry
 *     HvpMapHiveImageFromFile
 *     HvStoreModifiedData
 *     HvValidateOrInvalidatePrimaryFileHeader
 *     HvWriteExternal
 *     HvWriteHivePrimaryFile
 *     I_MincryptAddChainInfo
 *     InitBootProcessor
 *     IntpAllocateGroupContext
 *     IntpAllocateProcessorContext
 *     IntPartGetClassAffinityGroup
 *     IntpInitClassContext
 *     IoAcquireRemoveLockEx
 *     IoAllocateDriverObjectExtension
 *     IoAllocateMdl
 *     IoAllocateWorkItem
 *     IoBoostThreadIoPriority
 *     IoCaptureLiveDump
 *     IoCreateDeviceSecure
 *     IoCreateDriver
 *     IoCreateSystemThread
 *     IoDeleteDevice
 *     IoDiskIoAttributionAllocate
 *     IoGetDeviceInterfaceAlias
 *     IoGetDeviceProperty
 *     IoGetFileObjectFilterContext
 *     IoInitializeProcessor
 *     IoInitializeTimer
 *     IoInitSystemPreDrivers
 *     IoIsValidNameGraftingBuffer
 *     IoMakeAssociatedIrpPriv
 *     IommuHvInitializeSvmLibrary
 *     IoOpenDeviceInterfaceRegistryKey
 *     IopAdjustFileObjectKeepAliveCount
 *     IoPageReadEx
 *     IopAllocateAndPopulateWriteIrp
 *     IopAllocateErrorLogEntry
 *     IopAllocateFileObjectExtension
 *     IopAllocateFileObjectExtensionSlow
 *     IopAllocateGenericTableEntry
 *     IopAllocateIrpExtension
 *     IopAllocateIrpPrivate
 *     IopAllocateMdl
 *     IopAllocateMiniCompletionPacket
 *     IopAllocatePassiveInterruptBlock
 *     IopAllocateUnicodeString
 *     IopAppendLegacyVeto
 *     IopApplySystemPartitionProt
 *     IopAttachDeviceToDeviceStackSafe
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopBuildFullDriverPath
 *     IopBuildGlobalSymbolicLinkString
 *     IopCaptureObjectName
 *     IopChangeInterfaceType
 *     IopCheckInitiatorHint
 *     IopChildToRootTranslation
 *     IopCombineCmResourceList
 *     IopCombineLegacyResources
 *     IopConnectInterrupt
 *     IopConnectLineBasedInterrupt
 *     IopConnectMessageBasedInterrupt
 *     IopCreateArcName
 *     IopCreateArcNames
 *     IopCreateArcNamesCd
 *     IopCreateCmResourceList
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     IopCreateFile
 *     IopCreateLegacyDeviceIds
 *     IopCreateSecurityDescriptorPerType
 *     IopCreateUmdfDirectory
 *     IopCreateVpb
 *     IopDeviceObjectFromSymbolicName
 *     IopEnumerateEnvironmentVariablesTrEE
 *     IopErrorLogQueueRequest
 *     IopErrorLogThread
 *     IopExecuteHardwareProfileChange
 *     IopFileUtilRename
 *     IopFileUtilWalkDirectoryTreeBottomUp
 *     IopFileUtilWalkDirectoryTreeHelper
 *     IopFindSystemDevice
 *     IopFlushBuffersFile
 *     IopFormatBootDevice
 *     IopGetBootDiskInformation
 *     IopGetBootDiskInformationLite
 *     IopGetDeviceInterfaces
 *     IopGetDriverNameFromKeyNode
 *     IopGetEnvironmentVariableSysEnv
 *     IopGetEnvironmentVariableTrEE
 *     IopGetInterruptConnectionData
 *     IopGetLegacyVetoListDrivers
 *     IopGetPersistedStateLocation
 *     IopGetPhysicalMemoryBlock
 *     IopGetRegistryKeyInformation
 *     IopGetRegistryValue
 *     IopGetRelatedFileName
 *     IopGetRootDevices
 *     IopGetSetSpecificExtension
 *     IopGetSetStreamIdentifier
 *     IopGraftName
 *     IopInitDumpCapsuleSupport
 *     IopInitializeBootDrivers
 *     IopInitializeBootLogging
 *     IopInitializeBuiltinDriver
 *     IopInitializeDeviceInstanceKey
 *     IopInitializeRemovePagesArray
 *     IopInitializeResourceMap
 *     IopInitializeTriageDumpData
 *     IopIoRingDispatchRegisterBuffers
 *     IopIoRingDispatchRegisterFiles
 *     IopIsPciRootBus
 *     IopLegacyResourceAllocation
 *     IopLiveDumpAddProcessFilter
 *     IopLiveDumpAllocAndInitResources
 *     IopLiveDumpAllocateDumpBuffers
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpAllocateIoSpaceRanges
 *     IopLiveDumpAllocateMappingResources
 *     IopLiveDumpFreeIoSpaceRanges
 *     IopLiveDumpValidateParameters
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     IopLoadDriver
 *     IopLoadDriverImage
 *     IopMcCreateBufferEntry
 *     IopParseDevice
 *     IopPnPDispatch
 *     IopProcessSetInterfaceState
 *     IopQueryBusResourceUpdateInterface
 *     IopQueryDeviceResources
 *     IopQueryDockRemovalInterface
 *     IopQueryNameInternal
 *     IopQueryRegistryKeySystemPath
 *     IopQueryResourceHandlerInterface
 *     IopQueueInvalidateBusRelationsRequest
 *     IopRaiseHardError
 *     IopReadFile
 *     IopReadFileScatter
 *     IopRegisterDeviceInterface
 *     IopReportBootResources
 *     IopResourceRequirementsListToReqList
 *     IopSafebootDriverLoad
 *     IopSendMessageToTrackService
 *     IopSetDiskIoAttributionExtension
 *     IopSetDriverFlagsExtension
 *     IopSetEaOrQuotaInformationFile
 *     IopSetEnvironmentVariableSysEnv
 *     IopSetEnvironmentVariableTrEE
 *     IopSetFileMemoryPartitionInformation
 *     IopSetFileObjectExtensionFlag
 *     IopSetFileObjectIosbRange
 *     IopSetLockOperationProcess
 *     IopSetupArbiterAndTranslators
 *     IopStoreArcInformation
 *     IopSymlinkApplyToOpenedName
 *     IopSymlinkEnforceEnabledTypes
 *     IopSymlinkRememberJunction
 *     IopSymlinkUpdateECP
 *     IopTrackLink
 *     IopTranslateAndAdjustReqDesc
 *     IopTranslatorHandlerIo
 *     IopUnloadDriver
 *     IopUpdateSecureDeviceClassState
 *     IopValidateJunctionTarget
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     IoQueryDeviceDescription
 *     IoQueryFileDosDeviceName
 *     IoQueryFullDriverPath
 *     IoQueryInformationByName
 *     IoRaiseHardError
 *     IoRaiseInformationalHardError
 *     IoRegisterBootDriverReinitialization
 *     IoRegisterContainerNotification
 *     IoRegisterDeviceInterface
 *     IoRegisterDriverReinitialization
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoRegisterIoTracking
 *     IoRegisterLastChanceShutdownNotification
 *     IoRegisterPlugPlayNotification
 *     IoRegisterPriorityCallback
 *     IoRegisterShutdownNotification
 *     IoReplaceFileObjectName
 *     IoReportDetectedDevice
 *     IoReportHalResourceUsage
 *     IoReportTargetDeviceChangeAsynchronous
 *     IoRequestDeviceEjectEx
 *     IoReserveKsrPersistentMemoryEx
 *     IoSetActivityIdIrp
 *     IoSetCompletionRoutineEx
 *     IoSetOplockKeyContext
 *     IoSetShadowFileInformation
 *     IoSynchronousPageWriteEx
 *     IovExpandAiDbRawEntries
 *     IovExpandIrpStackTracker
 *     IovExpandIrpTracker
 *     IovInitAiDb
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IovpBuildDriverObjectList
 *     IovpSessionDataCreate
 *     IoWMIAllocateInstanceIds
 *     IoWMIDeviceObjectToInstanceName
 *     IoWMIExecuteMethod
 *     IoWMIQuerySingleInstance
 *     IoWMISuggestInstanceName
 *     IoWMIWriteEvent
 *     IpmiHwpReadSpmiConfiguration
 *     IpmiLibReadSmbiosRecord38
 *     KasanDriverLoadImageInternal
 *     KdInitSystem
 *     KdpPullRemoteFile
 *     KdRegisterPowerHandler
 *     KdSetDbgPrintBufferSize
 *     KeAllocateCalloutStackEx
 *     KeAllocateXStateContext
 *     KeAssignCpuPartitionsToProcess
 *     KeCpuPartitionMoveCpus
 *     KeCreateCpuPartition
 *     KeEnableProfiling
 *     KeInitializeProcessUserCetLogging
 *     KeInitializeSecondaryInterruptServices
 *     KeInitializeTimerTable
 *     KeProcessorProfileControlArea
 *     KeQueryLogicalProcessorRelationship
 *     KeQueryNumaCosts
 *     KeRegisterAvailableCpusChangeNotification
 *     KeRegisterNmiCallback
 *     KeSetTracepoint
 *     KeSrcuAllocate
 *     KeStartAllProcessors
 *     KeStartProfile
 *     KiAdjustGroupConfiguration
 *     KiAllocateHeteroConfigBuffer
 *     KiAllocatePrcbThread
 *     KiAllocateProcessorLookupStructures
 *     KiAltContextProcessMcheckAltReturn
 *     KiApplyProcessorDpcLimits
 *     KiComputeDispatchInterruptCost
 *     KiComputeNumaCosts
 *     KiDpcRuntimeHistoryHashTableAllocate
 *     KiDpcRuntimeHistoryHashTableGrowIfNeeded
 *     KiEpfInitialize
 *     KiGetSystemServiceTraceTable
 *     KiInitializeMTRR
 *     KiInitializeProcessorXSaveStructures
 *     KiInsertNewDpcRuntime
 *     KiIntRedirectAllocateObject
 *     KiIntSteerConnect
 *     KiIntSteerInit
 *     KiLogUserCetSetContextIpValidationFailure
 *     KiMcheckAlternateReturn
 *     KiPerformAutomaticGroupConfiguration
 *     KiPopulateNodeInformation
 *     KiPopulateSubNodes
 *     KiPristineTriageDumpAllocationWorker
 *     KiSrcuInitializeTopology
 *     KiSwInterruptDispatch
 *     KiTpBuildExcludedKernelTracepointBitmap
 *     KiUpdateSavedSupervisorState
 *     KsepPoolAllocateNonPaged
 *     KsepPoolAllocatePaged
 *     LdrpQueryValueKey
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 *     MdlInvariantPreProcessing1
 *     MfgInitSystem
 *     MiComputeNumaCosts
 *     MiCreateSectionForDriver
 *     MIDL_user_allocate
 *     MiIssueSynchronousFlush
 *     MiLockPatchIatForDV
 *     MincrypK_ParseCertificateChainWithPolicy2
 *     MinCrypK_VerifySignedDataKModeEx
 *     MincryptAlloc
 *     MinCryptParseRevocationList
 *     MinCryptVerifyCertificateWithPolicy2
 *     MmKcsanGetIgnoredRangeList
 *     MUIInitializeResourceLock
 *     NormalizationListEntry_Alloc
 *     NtAlertMultipleThreadByThreadId
 *     NtCopyFileChunk
 *     NtCreateThreadEx
 *     NtCreateWorkerFactory
 *     NtDisplayString
 *     NtDrawText
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtFilterBootOption
 *     NtInitiatePowerAction
 *     NtLockFile
 *     NtMapCMFModule
 *     NtNotifyChangeDirectoryFileEx
 *     NtNotifyChangeSession
 *     NtOpenObjectAuditAlarm
 *     ntoskrnl_20
 *     NtPlugPlayControl
 *     NtPowerInformation
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     NtQueryDirectoryObject
 *     NtQueryEaFile
 *     NtQueryInformationAtom
 *     NtQueryInformationCpuPartition
 *     NtQueryInformationFile
 *     NtQueryLicenseValue
 *     NtQueryQuotaInformationFile
 *     NtQuerySecurityPolicy
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtQueryVolumeInformationFile
 *     NtQueueApcThreadEx2
 *     NtRegisterThreadTerminatePort
 *     NtRemoveIoCompletionEx
 *     NtSetBootEntryOrder
 *     NtSetCachedSigningLevel2
 *     NtSetDriverEntryOrder
 *     NtSetEaFile
 *     NtSetInformationCpuPartition
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     NtSetInformationToken
 *     NtSetSystemEnvironmentValue
 *     NtSetSystemEnvironmentValueEx
 *     NtSetSystemInformation
 *     NtSetUuidSeed
 *     NtSetVolumeInformationFile
 *     NtStartProfile
 *     NtSystemDebugControl
 *     NtTraceControl
 *     NtTranslateFilePath
 *     NtUnlockFile
 *     NtWaitForWorkViaWorkerFactory
 *     ObAssignObjectSecurityDescriptor
 *     ObCheckCreateObjectAccess
 *     ObCheckObjectAccess
 *     ObCreateHandleRevocationBlock
 *     ObCreateKernelObjectsSD
 *     ObCreateObjectTypeEx
 *     ObCreateSymbolicLink
 *     ObGetObjectInformation
 *     ObGetObjectSecurity
 *     ObGetSiloRootDirectoryPath
 *     ObInitializeProcessor
 *     ObLogSecurityDescriptor
 *     ObpAllocateAndQuerySecurityDescriptorInfo
 *     ObpCallPreOperationCallbacks
 *     ObpCaptureBoundaryDescriptor
 *     ObpCaptureObjectName
 *     ObpCreateDefaultObjectTypeSD
 *     ObpCreateTypeArray
 *     ObpGetDosDevicesProtection
 *     ObpGetObjectSecurity
 *     ObpGetSilosRootDirectory
 *     ObpGrantAccess
 *     ObpInsertDirectoryEntry
 *     ObpInsertHandleCount
 *     ObpLookupObjectName
 *     ObpParseSymbolicLinkEx
 *     ObpSetDeviceMap
 *     ObpSetObjectAuditInfo
 *     ObpTraceAllocateMemory
 *     ObRegisterCallbacks
 *     ObSetSecurityDescriptorInfo
 *     ObWaitForMultipleObjects
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     PerfDiagpRequestState
 *     PerfDiagpSaveActiveDCLLogFileName
 *     PerfDiagpStartPerfDiagLogger
 *     PerfLogExecutiveResourceRelease
 *     PerfLogImageUnload
 *     PfFbBufferListAllocate
 *     PfFbBufferListAllocateTemporary
 *     PfpCopyUserPfnPrioRequest
 *     PfpCreateEventInternal
 *     PfpFileBuildReadList
 *     PfpPartitionCreate
 *     PfpPrefetchFiles
 *     PfpPrefetchRequest
 *     PfpPrefetchRequestPerform
 *     PfpQueryFileExtentsRequest
 *     PfpRpCHashDeleteEntries
 *     PfpRpCHashGrow
 *     PfpRpControlRequestCopy
 *     PfpRpFileKeyUpdate
 *     PfpServiceMainThreadBoostPrep
 *     PfpSourceBuildVaArray
 *     PfpStartLoggingHardFaultEvents
 *     PfpVolumeOpenAndVerify
 *     PfSetSuperfetchInformation
 *     PfSnAllocateEnablePrefetcherTimer
 *     PfSnArrayGrow
 *     PfSnAsyncPrefetchWorker
 *     PfSnBeginTrace
 *     PfSnBuildDumpFromTrace
 *     PfSnCaptureParamBlockString
 *     PfSnGetFileInformation
 *     PfSnGetPrefetchInstructions
 *     PfSnInitializePrefetcher
 *     PfSnOpenVolumesForPrefetch
 *     PfSnPopulateReadList
 *     PfSnPreallocatePrefetchHeader
 *     PfSnPrefetchCacheCtxStart
 *     PfSnPrefetchScenario
 *     PfSnScenarioAlloc
 *     PfSnSetAltPrefetchParam
 *     PfSnTraceBufferAllocate
 *     PfTAllocateBuffers
 *     PfTCreateTraceDump
 *     Phase1InitializationDiscard
 *     PiAuAllocateAndInitializeSid
 *     PiAuCheckClientInteractive
 *     PiAuCheckTokenMembership
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuditDeviceOperation
 *     PiAuGetDriverDataDirectorySecurityObject
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiBuildDeviceNodeInstancePath
 *     PiCMCreateDevice
 *     PiCMEnumerateSubKeys
 *     PiCMGenerateDeviceInstance
 *     PiCMGetDeviceIdList
 *     PiCMGetDeviceInterfaceAlias
 *     PiCMGetObjectList
 *     PiCMGetObjectPropertyKeys
 *     PiCMGetRelatedDeviceInstance
 *     PiCMHandleIoctl
 *     PiCMQueryRemove
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetDeviceStack
 *     PiControlGetPropertyData
 *     PiControlGetRelatedDevice
 *     PiControlGetSetDeviceStatus
 *     PiControlMakeUserModeCallersCopy
 *     PiControlQueryDeviceRelations
 *     PiCreateDriverRedirectedStateKey
 *     PiCreateDriverSwDeviceCallback
 *     PiDcAllocateGenericTableEntry
 *     PiDcInitUpdateProperties
 *     PiDcResetChildDeviceContainerCallback
 *     PiDeferSetInterfaceState
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgBuildDriverConfigurationId
 *     PiDevCfgBuildDriverNodeStrongName
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgConfigureDevice
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiDevCfgConfigureSoftwareDevices
 *     PiDevCfgConvertPropertyFromValue
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgCopyObjectProperties
 *     PiDevCfgCopyVariableData
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiDevCfgInitDriverDatabaseCallback
 *     PiDevCfgInitResolveContext
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgProcessDeviceCallback
 *     PiDevCfgPushCopyKeyEntry
 *     PiDevCfgPushDriverNodeEntry
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgQueryDriverNode
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgQueryPolicyStringList
 *     PiDevCfgQueryResolveValue
 *     PiDevCfgResolveMultiSzValue
 *     PiDevCfgResolveVariable
 *     PiDevCfgResolveVariableConstant
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDevCfgResolveVariableExpression
 *     PiDevCfgResolveVariableFormatString
 *     PiDevCfgResolveVariableGenerateGuid
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDevCfgResolveVariableKeyValue
 *     PiDevCfgSplitDriverConfigurationId
 *     PiDeviceRegistration
 *     PiDmaGuardQueueInsertEntry
 *     PiDmAllocateGenericTableEntry
 *     PiDmCacheDataEncode
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListInitEnumCallback
 *     PiDmObjectCreate
 *     PiDmObjectManagerPopulate
 *     PiDmObjectProcessPropertyChange
 *     PiDqActionDataCreate
 *     PiDqActionDataGetRequestedProperties
 *     PiDqAllocateGenericTableEntry
 *     PiDqGetRelativeObjectRegPath
 *     PiDqGrowPropertyArray
 *     PiDqObjectActionQueueEntryCreate
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqObjectManagerServiceActionQueue
 *     PiDqPnPGetObjectProperty
 *     PiDqPnPGetObjectPropertyKeys
 *     PiDqPnPGetObjectPropertyLocales
 *     PiDqQueryActionQueueEntryCreate
 *     PiDqQueryCreate
 *     PiDqQueryEnumObject
 *     PiDqQueryEvaluateFilter
 *     PiDqSerializationAlloc
 *     PiDqTraceQueryCreate
 *     PiDrvDbCreateNode
 *     PiDrvDbEnumDriverStoreNodes
 *     PiDrvDbGetNodeSystemRoot
 *     PiDrvDbMountNode
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbOverlayNodeHive
 *     PiDrvDbQueryHiveFileName
 *     PiDrvDbQuerySyncNodesUpdated
 *     PiDrvDbQuerySystemPathWin32
 *     PiDrvDbRegisterNode
 *     PiDrvDbRegisterNodeCallback
 *     PiDrvDbResolveFilePathKeyValues
 *     PiDrvDbResolveNodeFilePaths
 *     PiDrvDbResolveSystemFilePath
 *     PiDrvDbSetupNodeHive
 *     PiEventAllocatePendingEjectRelations
 *     PiFindDevInstMatch
 *     PiGetDefaultMessageString
 *     PiGetDeviceRegProperty
 *     PiGetStateRootPath
 *     PiInitializeDevice
 *     PiIommuAllocateExtension
 *     PiLastGoodCopyKeyContents
 *     PiLastGoodRevertCopyCallback
 *     PiLastGoodRevertLastKnownDirectory
 *     PiNormalizeDeviceText
 *     PiNotifyCiDriverBlocked
 *     pIoQueryBusDescription
 *     PipAddBindingId
 *     PipAddRequestToEdge
 *     PipAllocateDeviceNode
 *     PipApplyFunctionToServiceInstances
 *     PipCallDriverAddDevice
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipCreateComputerId
 *     PipCreateDependencyNode
 *     PipCreateEntry
 *     PipCreateNewDependencyEdge
 *     PipEnumeratePersistedMemoryCallback
 *     PipFindDeviceOverrideEntry
 *     PipGenerateContainerID
 *     PipGetDeviceObjectLocation
 *     PipGetPersistentMemory
 *     PipGetRegistrySecurityWithFallback
 *     PipInitComputerIds
 *     PipInitDeviceOverrideCache
 *     PipIommuRetrieveDeviceId
 *     PipMakeGloballyUniqueId
 *     PipMigrateCleanService
 *     PiPnpAddDeviceToPdoDeviceListEnumContext
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiPnpRtlApplyMandatoryDeviceInterfaceFilters
 *     PiPnpRtlApplyMandatoryFilters
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherContainerRemoveInfo
 *     PiPnpRtlGatherDeviceDeleteInfo
 *     PiPnpRtlGatherInstallerClassChangeInfo
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiPnpRtlGatherPanelRemoveInfo
 *     PiPnpRtlGetFilteredDeviceList
 *     PiPnpRtlInterfaceFilterCallback
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventCreate
 *     PiPnpRtlObjectEventWorker
 *     PiPnpRtlOperationAllocateGenericTableEntry
 *     PiPnpRtlServiceFilterCallback
 *     PipProcessDevNodeTree
 *     PipProcessPendingObjects
 *     PipResetMatchingFilteredDevices
 *     PiProcessDriverInstance
 *     PiProfileUpdateDeviceTree
 *     PipUpdateDeviceProducts
 *     PipUpdateSetupOobeCompleteWnfCallback
 *     PiQueryDeviceRelations
 *     PiQueryPowerDependencyRelations
 *     PiQueryPowerRelations
 *     PiQueryRemovableDeviceOverride
 *     PiRegisterKernelSoftRestartNotification
 *     PiSwAddPdoAssociation
 *     PiSwAllocateGenericTableEntry
 *     PiSwDeviceCreate
 *     PiSwDeviceMakeCompatibleIds
 *     PiSwInterfaceCreate
 *     PiSwIrpStartCreateWorker
 *     PiSwPdoPnPDispatch
 *     PiSwPnPInfoInit
 *     PiSwQueuedCreateInfoCreate
 *     PiSwUpdateArrayProperties
 *     PiUEventGetProcessImagePath
 *     PiUEventInitClientRegistrationContext
 *     PiUEventNotifyClient
 *     PiUEventNotifyTargetDeviceChange
 *     PiUEventNotifyUserMode
 *     PiUEventProcessBroadcastNotifications
 *     PiUEventQueueBroadcastEventEntry
 *     PiUpdateDriverDBCache
 *     PnpAddVetoInformation
 *     PnpAllocateAndEnableEventWatchdog
 *     PnpAllocateCriticalMemory
 *     PnpAllocateDeviceInstancePath
 *     PnpAllocateGenericTableEntry
 *     PnpAllocateGenericTableEntryNonPaged
 *     PnpAllocateMultiSZ
 *     PnpAllocatePWSTR
 *     PnpBootPhaseComplete
 *     PnpBuildCmResourceList
 *     PnpBuildUnsafeRemovalDeviceList
 *     PnpBusTypeGuidGetIndex
 *     PnpBusTypeGuidInitialize
 *     PnpCallDriverQueryServiceHelper
 *     PnpCheckDeviceIdsChanged
 *     PnpCmResourcesToIoResources
 *     PnpConcatPWSTR
 *     PnpCopyDevProperty
 *     PnpCopyDevPropertyArray
 *     PnpCopyResourceList
 *     PnpCreateDeviceEventEntry
 *     PnpDeferNotification
 *     PnpDelayedRemoveWorkerContextCreate
 *     PnpDeleteDeviceInterfaces
 *     PnpDeviceCompletionRequestCreate
 *     PnpDisableDeviceInterfaces
 *     PnpDuplicateUnicodeString
 *     PnpFilterResourceRequirementsList
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PnpGetDeviceInterfacePropertyData
 *     PnpGetDeviceLocationStrings
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpGetDriverNameFromString
 *     PnpGetObjectProperty
 *     PnpGetProcessCommandLine
 *     PnpHardwareConfigCreateBootDriverFlags
 *     PnpInitializeDeviceEvents
 *     PnpInitializeNotifyEntry
 *     PnpInsertEventInQueue
 *     PnpIsDeviceInstanceEnabled
 *     PnpLogDeviceConflictingResource
 *     PnpLookupArbitersNewResources
 *     PnpMergeFilteredResourceRequirementsList
 *     PnpProcessAssignResources
 *     PnpProfileUpdateHardwareProfile
 *     PnpQueuePendingSurpriseRemoval
 *     PnpQueueQueryAndRemoveEvent
 *     PnprAddMemoryResources
 *     PnprAddProcessorResources
 *     PnprAllocateMappingReserves
 *     PnprCollectResources
 *     PnpReadDeviceConfiguration
 *     PnpRebalance
 *     PnpRecordBlackboxDelayedRemoveWorkerInformation
 *     PnpRecordBlackboxDeviceCompletionQueueInformation
 *     PnpRecordBlackboxPnpEventInformation
 *     PnpRecordBlackboxPnpEventWorkerInformation
 *     PnpRegCopyKeySecurity
 *     PnpRegCopyKeySecurityTree
 *     PnpRegMultiSzToUnicodeStrings
 *     PnpRemoveLockedDeviceNode
 *     PnpReplacePartitionUnit
 *     PnpRequestDeviceAction
 *     PnprGetPluginDriverImagePath
 *     PnprInitiateReplaceOperation
 *     PnprMmAddRange
 *     PnpSetDeviceInterfacePropertyData
 *     PnpSetInterruptInformation
 *     PnpUnicodeStringToWstr
 *     PnpUnloadAttachedDriver
 *     PoCreatePowerLimitRequest
 *     PoCreateThermalRequest
 *     PoDiagCaptureUsermodeStack
 *     PoDisableSleepStates
 *     PoFxAddComponentRelation
 *     PoFxAddDeviceRelation
 *     PoFxRegisterDebugger
 *     PoFxSetTargetDripsDevicePowerState
 *     PoInitializeBroadcast
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopAdaptiveStandbyTraceBatteryUpdate
 *     PopAdaptiveStandbyTraceSessionSettings
 *     PopAnsiStringToUnicodeString
 *     PopAssociatePowerLimitRequest
 *     PopAssociateThermalRequest
 *     PopBcdGetApplicationPathFromResumeObject
 *     PopBcdReadElement
 *     PopBcdSetDefaultResumeObjectElements
 *     PopBcdSetupResumeObject
 *     PopBlackBoxDirectAccess
 *     PopBlackBoxUpdate
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatSet
 *     PopBSDiagCaptureLiveDump
 *     PopCaptureReasonContext
 *     PopCloneRange
 *     PopCloneUnicodeString
 *     PopConnectToPolicyDevice
 *     PopCreateHiberFile
 *     PopCreateHiberFileSecurityDescriptor
 *     PopCreateTimebrokerServiceSid
 *     PopDetectSimulatedHeteroProcessors
 *     PopDiagQueryDevicePropertyString
 *     PopDiagTraceCsExitReason
 *     PopDiagTraceFirmwareS3Stats
 *     PopDiagTracePowerLimitExtension
 *     PopDiagTracePowerLimitExtensionValueUpdate
 *     PopDiagTracePowerLimitRequest
 *     PopDiagTracePowerLimitRequestValueUpdate
 *     PopDiagTracePowerRequestCreate
 *     PopDiagTraceSleepStudyStop
 *     PopDiagTraceThermalRequest
 *     PopDiagTraceWin32kCalloutStart
 *     PopDirectedDripsDiagBroadcastTreeBegin
 *     PopDirectedDripsDiagCreateDeviceDiagnostic
 *     PopDirectedDripsDiagInsertErrorRecord
 *     PopDirectedDripsUmCreateTestDevice
 *     PopDirectedDripsUmQueryCapabilities
 *     PopDirectedDripsUmTestDeviceAllocate
 *     PopEnableHiberFile
 *     PopEtAggregateGet
 *     PopEtAllocate
 *     PopEtEnergyTrackerFindDxgAdapters
 *     PopEtInit
 *     PopEtInternerAllocate
 *     PopEtProcessSnapshotCreate
 *     PopEvaluatePowerLimitChange
 *     PopExecutePowerAction
 *     PopExtendConnectionState
 *     PopFilterCapabilities
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxConvertV1Components
 *     PopFxCreateDeviceCommon
 *     PopFxDuplicateUniqueId
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopFxLogSocSubsystemMetadata
 *     PopFxPepPerfInfoQuery
 *     PopFxQueryBiosDeviceName
 *     PopFxRegisterComponentPerfStates
 *     PopFxRegisterDevice
 *     PopFxRegisterDeviceWorker
 *     PopFxRegisterPluginEx
 *     PopFxTraceDeviceRegistration
 *     PopFxTracePerfRegistration
 *     PopFxVerifyDependencies
 *     PopGenerateDeviceFriendlyName
 *     PopGetBitlockerKeyLocation
 *     PopGetCurrentWakeInfos
 *     PopGetDope
 *     PopGetHwConfigurationSignature
 *     PopGetPowerRequestListInfo
 *     PopHiberInitializeResources
 *     PopIdleWakeGenerateDescriptionString
 *     PopIdleWakeGenerateInterruptDescriptionString
 *     PopIdleWakeNotifyModernStandbyEnter
 *     PopIdleWakeSystemImageCallback
 *     PopInitHiberPersistedRegValues
 *     PopInitializeHibernateGlobals
 *     PopInitPlatformSettings
 *     PopLoadFileInMemory
 *     PopLoadResumeContext
 *     PopLogDisabledSleepReason
 *     PopLoggingInformation
 *     PopLogSleepDisabled
 *     PopNetInitialize
 *     PopNewWakeInfo
 *     PopNewWakeSource
 *     PopPdcCsDeviceNotification
 *     PopPepRegisterDevice
 *     PopPlInitComponent
 *     PopPlInitComponents
 *     PopPlInitDevice
 *     PopPlInitDevices
 *     PopPlInitPowerPlane
 *     PopPlInitWString
 *     PopPluginQuerySocSubsystemMetadata
 *     PopPowerAdapterSetGridForecast
 *     PopPowerAggregatorSnapDiagnosticContext
 *     PopPowerInformationInternal
 *     PopPowerRequestStatsGetIdForRequest
 *     PopPowerRequestStatsIdConcat
 *     PopPowerRequestTableAllocate
 *     PopPreallocateHibernateMemory
 *     PopProcessWakeSourceWork
 *     PopQueryPowerLimitAttributes
 *     PopReadPagesFromHiberFile
 *     PopReadRegKeyValue
 *     PopRecordPepWorkorderBlackboxInformation
 *     PopRecordPoIrpBlackboxInformation
 *     PopRecordPowerWatchdogBlackboxInformation
 *     PopRegisterCoolingExtensionProtection
 *     PopRegisterEnergyEstimation
 *     PopRegisterTargetDeviceProtection
 *     PopRequestShutdownWait
 *     PopSetHiberFileMcb
 *     PopSetPowerSettingValue
 *     PopSetWatchdog
 *     PopShutdownListenerInsertCallback
 *     PopSleepstudyUlong64Formatter
 *     PopSleepstudyUlongFormatter
 *     PopSnapSystemIdleContext
 *     PopThermalHandlePreviousShutdown
 *     PopTracePowerLimitHistogram
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 *     PopTransitionCheckpoint
 *     PopUmpoInitializeChannel
 *     PopUmpoProcessMessages
 *     PopUmpoSendPowerMessage
 *     PopUmpoSendPowerRequestCreate
 *     PopUmpoSendPowerRequestOverrideQuery
 *     PopUnicodeStringDeepCopy
 *     PopUpdateWakeSource
 *     PopValidateWinresume
 *     PopWakeSourceGetDeviceProperty
 *     PoRegisterCoalescingCallback
 *     PoRegisterForEffectivePowerModeNotifications
 *     PoRegisterPowerSettingCallback
 *     PoRegisterSstNotificationHandler
 *     PpBootDDBHelper
 *     PpForEachDeviceInstanceDriver
 *     PpmAllocatePerfCheck
 *     PpmAllocWmiEvent
 *     PpmEventHeteroCapabilityInitTable
 *     PpmEventHgsContainmentGroupInfo
 *     PpmEventHgsHardwareTable
 *     PpmEventHgsHardwareTableResonChanged
 *     PpmEventHgsNormalizedTable
 *     PpmEventInitialize
 *     PpmEventTraceCoordinatedIdleStates
 *     PpmEventTracePlatformIdleAccounting
 *     PpmEventTracePreVetoAccounting
 *     PpmEventTraceProcessorIdle
 *     PpmEventTraceProcessorIdleAccounting
 *     PpmEventTraceProcessorPerformanceDomainRundown
 *     PpmEventWpsInitTableSnapshots
 *     PpmEventWpsParkingTableUpdateReason
 *     PpmHeteroComputeMinRelativePerformane
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmHeteroHgsRegisterContainmentGroups
 *     PpmHeteroInitializeFeedbackClass
 *     PpmHeteroInitializeInitTableCollection
 *     PpmHeteroInitializeIntelWpsSupport
 *     PpmIdleAllocateVetoReasons
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleRegisterDefaultStates
 *     PpmInitHeteroEngine
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallNewIdleStates
 *     PpmInstallPlatformIdleStates
 *     PpmParkDetectComplexAndModulePresence
 *     PpmParkDetectTopologyLevelInfo
 *     PpmParkInitialize
 *     PpmParkInitParkNode
 *     PpmParkRegisterParking
 *     PpmParkSteerInterrupts
 *     PpmPerfResizeHistory
 *     PpmQueryPlatformStateResidency
 *     PpmRegisterPerfStates
 *     PpmRegisterProfiles
 *     PpmRegisterVetoList
 *     PpmSetSimulatedLoad
 *     PpmUpdateIdleVeto
 *     PpmWmiIdleAccountingProcedure
 *     PsAdjustBasicEnclaveThreadList
 *     PsAllocateAffinityToken
 *     PsBoostThreadIo
 *     PsBoostThreadIoEx
 *     PsCreateVsmEnclave
 *     PsDispatchIumService
 *     PsGetAllocatedFullProcessImageName
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetProcessEnclaveModuleInfo
 *     PsImpersonateClient
 *     PsInitializeBootCpuPartitions
 *     PsInitializeQuotaSystem
 *     PsInitializeVsmEnclave
 *     PsLoadVsmEnclaveData
 *     PspAddProcessToWorkingSetChangeList
 *     PspAddSchedulingGroupToJobChain
 *     PspAllocateNotificationChannel
 *     PspAllocateProcess
 *     PspAllocateRateControl
 *     PspAllocateThread
 *     PspAllocStorage
 *     PspAssignCpuPartitionsToProcessByHandle
 *     PspAssignProcessQuotaBlock
 *     PspBuildCreateProcessContext
 *     PspCaptureUserProcessParameters
 *     PspConvertSiloToServerSilo
 *     PspCreateSecureThread
 *     PspCreateUserProcessEcp
 *     PspCriticalProcessDeathUserModulesCollect
 *     PspEnableProcessOptionalXStateFeatures
 *     PspEstablishJobHierarchy
 *     PspGetNewSessionId
 *     PspInitializeCpuPartitionsDefaultSd
 *     PspInitializeFullProcessImageName
 *     PspInitializeProtectedProcessParameters
 *     PspInitializeSiloStructures
 *     PspInitializeSystemPartitionPhase0
 *     PspInitPhase0
 *     PspInsertProperty
 *     PspInsertThread
 *     PspIumAllocatePartitionState
 *     PspIumAllocateSecurePool
 *     PspLazyInitializeStorageExpansion
 *     PspPrepareEnclaveThreadWait
 *     PspProcessContainmentConfigurationAttributeForProcessCreation
 *     PspQueryAndCheckCpuPartitionName
 *     PspQueryRateControlHistory
 *     PspQueryThreadIndexInformation
 *     PspReadDfssConfigurationValues
 *     PspRecheckThreadOptionalXStateFeatures
 *     PspRecheckThreadPasidMsrState
 *     PspRecordCrashedProcessIntoBlackbox
 *     PspSessionObjectCreate
 *     PspSetJobIoRateControlForVolume
 *     PspSetMinimalProcessName
 *     PspSiloInitializeSystemRootSymlink
 *     PspVsmEnclaveHashAllocator
 *     PsRegisterSiloMonitor
 *     PsRegisterSyscallProvider
 *     PsSessionCreate
 *     PsSetCpuQuotaInformation
 *     PsSetProcessWin32Process
 *     PsUpdateSvmProcessPasidAllThreads
 *     QueryRegistryHideMachine
 *     ResFwpPageOutBackground
 *     RtlAcquirePrivilege
 *     RtlAddDynamicEHContinuationTarget
 *     RtlAddDynamicEnforcedAddressRange
 *     RtlAddResourceAttributeAce
 *     RtlCheckBootStatusIntegrity
 *     RtlCompareExchangePointerMapping
 *     RtlCompareExchangePropertyStore
 *     RtlCreateFunctionOverrideFixupInfo
 *     RtlCreateRvaList
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlCreateUnicodeString
 *     RtlDuplicateUnicodeString
 *     RtlExpandHashTable
 *     RtlFormatCurrentUserKeyPath
 *     RtlGenerateClass5Guid
 *     RtlGetAppContainerParent
 *     RtlGetPersistedStateLocation
 *     RtlIdnToUnicode
 *     RtlInitializeBootStatDataCache
 *     RtlInsertDynamicUserFunctionTable
 *     RtlIsUntrustedObject
 *     RtlNormalizeSecurityDescriptor
 *     RtlpAllocateAtom
 *     RtlpAllocateSecondLevelDir
 *     RtlpAllowsLowBoxAccess
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpConstructCrossVmObjectPath
 *     RtlpCreateHashTable
 *     RtlpCreateServerAcl
 *     RtlpCtAllocateMemory
 *     RtlpCtContextInit
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpFcNotifyFeatureUsageTarget
 *     RtlpFlsHeapAlloc
 *     RtlpFlsSetValue
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetPersistedRegistryLocation
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetTokenNamedObjectPath
 *     RtlpGetWindowsPolicy
 *     RtlpIdnToUnicodeWorker
 *     RtlpIsNameInExpressionPrivate
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegCreateKernelRegistryInfo
 *     RtlpMuiRegCreateRegistryInfo
 *     RtlpMuiRegLoadLicInformation
 *     RtlpNameprepAsciiWorker
 *     RtlpNewSecurityObject
 *     RtlpProcessIFEOKeyFilter
 *     RtlpQueryRegistryDirect
 *     RtlpQueryRegistryDirectStringValue
 *     RtlpQueryRegistryValues
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlpTraceDatabaseAllocate
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlQueryImageFileKeyOption
 *     RtlQueryModuleInformation
 *     RtlQueryRegistryValueWithFallback
 *     RtlStringFromGUIDEx
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToUTF8String
 *     RtlUpdateImportRelocationsInImage
 *     RtlUTF8StringToUnicodeString
 *     SaveNodeDistanceInformation
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     SeAccessCheckByType
 *     SeAppendPrivileges
 *     SeAuditProcessCreation
 *     SeCaptureHandles
 *     SeCaptureObjectTypeList
 *     SeCaptureUnicodeStringStructures
 *     SeCodeIntegritySetInformationProcess
 *     SeConstructAntiTamperPolicy
 *     SeCopyClientToken
 *     SecureDump_ConvertToRsaBlob
 *     SecureDump_EncryptSymmetricKeyWithPublicKey
 *     SecureDump_LoadCertAndProvisionKey
 *     SecureDump_ReadRegistry
 *     SecureDump_SymmetricEncryptionSetup
 *     SeDefaultObjectMethod
 *     SeLocateProcessImageName
 *     SeLogAccessFailure
 *     SeMakeAnonymousLogonToken
 *     SeMakeAnonymousLogonTokenNoEveryone
 *     SeMakeSystemToken
 *     SendCaptureStateNotificationsWorker
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 *     SepAccessCheckAndAuditAlarm
 *     SepAddAgentIdClaimToToken
 *     SepAddLuidToIndexEntry
 *     SepAddTokenLogonSession
 *     SepAddTokenOriginClaim
 *     SepAdtDetermineInsertQueue
 *     SepAdtLogAuditRecord
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtStagingEvent
 *     SepAdtTokenRightAdjusted
 *     SepAllocateAndInitializeCachedHandleEntry
 *     SepAllocateInstanceSid
 *     SepAllocateObjectAntiTamperEntry
 *     SepAppendAceToTokenDefaultDacl
 *     SepAppendAceToTokenObjectAcl
 *     SepAppIdentityFromHash
 *     SepAppIdentityFromImageHash
 *     SepAppSuiteFromHash
 *     SepAssemblePrivileges
 *     SepBuildCapPolicyTable
 *     SepBuildDefaultCap
 *     SepBuildDefaultCape
 *     SepCaptureFqbnArray
 *     SepCaptureInt64Array
 *     SepCaptureOctetStringArray
 *     SepCaptureTokenSecurityAttributesAndOperationsInformation
 *     SepCaptureTokenSecurityAttributesInformation
 *     SepCaptureTokenSecurityOperations
 *     SepCaptureUnicodeStringArray
 *     SepCheckAndCopySelfRelativeSD
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepCommonAccessCheckEx
 *     SepConstructAntiTamperBaselinePolicy
 *     SepConstructMandatoryAccessControlList
 *     SepCopyAntiTamperDebugPolicy
 *     SepCopyObjectTypeList
 *     SepCreateClientSecurityEx
 *     SepCreateImpersonationTokenDacl
 *     SepCreateLogonSessionTrack
 *     SepCreateSidValuesBlock
 *     SepCreateTokenEx
 *     SepDuplicateAntiTamperPolicy
 *     SepDuplicateClaimAttributes
 *     SepDuplicateToken
 *     SepDuplicateTokenUserAndGroups
 *     SepExpandDynamic
 *     SepExpandSingletonArrays
 *     SepFilterCheck
 *     SepFilterToken
 *     SepFlattenAcl
 *     SepGetAntiTamperEntry
 *     SepGetImageEa
 *     SepGetLearningModeObjectInformation
 *     SepGetLogonSessionAccountInfo
 *     SepGetLowBoxNumberEntry
 *     SepGetMandatoryAccessControlList
 *     SepGetSidValuesDump
 *     SepGetTokenSessionAntiTamperMapEntry
 *     SepGetTokenSessionMapEntry
 *     SepInformFileSystemsOfDeletedLogon
 *     SepInformLsaOfDeletedLogon
 *     SepInitializationPhase1
 *     SepInitializeAntiTamperTable
 *     SepInitializeLowBoxNumberTable
 *     SepInitializeSingletonAttributesStructures
 *     SepInitProcessAuditSd
 *     SepInitSystemDacls
 *     SepInsertOrReferenceSharedSidEntries
 *     SepLengthSidAndAttributesArray
 *     SepLoadNgenLocations
 *     SepMandatorySubProcessToken
 *     SepProbeAndCaptureString_U
 *     SepQueryNameString
 *     SepQueryTypeString
 *     SepReadAndInsertCaps
 *     SepReadAndPopulateCapes
 *     SepReadSingleCap
 *     SePrivilegePolicyCheck
 *     SepRmCapPoolExpand
 *     SepRmDbInitialization
 *     SepRmFetchGlobalSacl
 *     SepRmGlobalSaclSetWrkr
 *     SepScheduleImageVerificationCallbacks
 *     SepSecureBootCorrectBcd
 *     SepSecureBootUpdateBcdDataForRule
 *     SepSetImageEa
 *     SepSetProcessTrustLabelAceForToken
 *     SepSetSingletonEntry
 *     SepSetSystemPaths
 *     SepSetTokenCachedHandles
 *     SepSetTokenCapabilities
 *     SepSetTokenClaims
 *     SepSetTokenPackage
 *     SepSetTokenTrust
 *     SepSetTokenUserAndGroups
 *     SepUpdateLogonSessionTrack
 *     SepValidateAndCopyGlobalEntry
 *     SepVariableInitialization
 *     SepVerifyDesktopAppxImage
 *     SepVerifyDesktopAppxPackageName
 *     SeQueryInformationToken
 *     SeRegisterLogonSessionTerminatedRoutine
 *     SeRegisterLogonSessionTerminatedRoutineEx
 *     SeRmReferenceFindCapName
 *     SeSecureBootRegisterPolicy
 *     SeSetLearningModeObjectInformation
 *     SeSetObjectTypePolicy
 *     SeSetTokenTamperProtection
 *     SiBootEntryGetNtFilePath
 *     SiGetBiosSystemDisk
 *     SiGetBiosSystemPartition
 *     SiGetBootDeviceName
 *     SiGetDriveLayoutInformation
 *     SiGetEfiSystemDevice
 *     SiGetEspFromFirmware
 *     SiGetRegistryValue
 *     SiQuerySystemInformationString
 *     SiTranslateSymbolicLink
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerFromComponent
 *     SleepstudyHelperCreateBlockerFromDevice
 *     SleepstudyHelperCreateLibraryEx
 *     SleepstudyHelperSetBlockerVerboseDescription
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SPCallServerHandleGetCurrentHardwareID
 *     SPCallServerHandleGetLicenseChallenge
 *     SPCallServerHandleQueryPolicy
 *     SPCallServerHandleUpdatePolicies
 *     SPCallServerHandleWaitForDisplayWindow
 *     SpRegOpenRedirectedKey
 *     SshpAlpcInitialize
 *     SshpAlpcMessageCallback
 *     SshpCacheDatabaseAllocate
 *     SshpGenerateDeviceFriendlyName
 *     SshpGenerateDeviceVerboseDescription
 *     SshpSessionManagerFlushControlEventBufferWorker
 *     SSHSupportAllocateNonPaged
 *     SSHSupportAllocatePaged
 *     StartFirstUserProcess
 *     sub_140517EE4
 *     sub_1405699C0
 *     sub_1406E7744
 *     sub_14078C010
 *     sub_14078C820
 *     sub_140792838
 *     sub_140792A50
 *     sub_140792D74
 *     sub_14090B920
 *     sub_140A16D90
 *     sub_140A17328
 *     sub_140A17EB8
 *     sub_140A18418
 *     sub_140A18530
 *     sub_140A217CC
 *     sub_140A21914
 *     sub_140A234D0
 *     sub_140A25494
 *     sub_140A25DDC
 *     sub_140A26790
 *     sub_140A26BE8
 *     sub_140A27108
 *     sub_140A7F918
 *     sub_140AB4BF0
 *     sub_140AC09C4
 *     sub_140AD93D0
 *     sub_140AF5374
 *     sub_140B0FC6C
 *     sub_140B1F3A0
 *     sub_140B5729C
 *     sub_140B57FD4
 *     sub_140B64D90
 *     sub_140B65874
 *     sub_140B65DD4
 *     sub_140B6C28C
 *     sub_140B6D658
 *     sub_140B6EE58
 *     sub_140B6F554
 *     sub_140B6FB18
 *     sub_140C95040
 *     SyspartEnumerateDisks
 *     TtmDispatchApi
 *     TtmInitCurrentSession
 *     TtmiSetDisplayPowerRequest
 *     TtmiWriteEventToSingleQueue
 *     TtmNotifyDeviceArrival
 *     TtmpInsertPowerRequestToSession
 *     TtmpPowerRequestHashAllocator
 *     TtmpQueueTerminalDisplayStateOntoDevice
 *     UcOnUnexpectedCodePath
 *     UcpCreateTelemetryRecord
 *     UcpRetrieveCurrentConfigSettings
 *     VerifierExAllocatePool2
 *     VfAddVerifierEntry
 *     VfAllocateDomainCommonBuffer
 *     VfAvlInitializeTreeEx
 *     VfAvlReserveNode
 *     VfBranchTracingPluginEntry
 *     VfDeadlockInitialize
 *     VfDifCaptureDriverEntry
 *     VfGetVerifierInformation
 *     VfHandlePoolAlloc
 *     VfInitBootDriversLoaded
 *     VfIrpLogInit
 *     VfIrpLogRecordEvent
 *     VfIrpLogRetrieveWmiData
 *     VfProbeAndCaptureUnicodeStringBuffer
 *     VfPtGenerateTraceInformation
 *     VfSuspectDriversAllocateEntry
 *     VfSuspectDriversAllocateEntryEx
 *     VfSuspectExcludedDriversAllocateEntry
 *     VfTargetDriversAllocateFullName
 *     VfTargetEtwRegister
 *     VfTargetReplaceIoCallbacks
 *     VfThunkAddSpecialDriverThunks
 *     VfThunkApplyDriverAddedThunks
 *     VfVolatileRemoveDifVerification
 *     VfVolatileSetDifRuleClass
 *     VhdiAutoAttachOneVhd
 *     VhdiInitializeBootDisk
 *     VhdiMountVhdFile
 *     VhdInitialize
 *     VhdiQueryVolumeVhdFilePath
 *     VhdVerifyBootDisk
 *     ViAllocateContiguousMemory
 *     ViAllocateMapRegisterFile
 *     ViCtxAllocateIsrContext
 *     ViDdiDriverEntry
 *     ViFaultsAddAppNoDuplicates
 *     ViFaultsAddTagNoDuplicates
 *     ViGrowPoolAllocation
 *     ViHookDmaAdapter
 *     ViInitializeLocalSystemDescriptor
 *     ViIovInitialization
 *     ViIrpAllocateLockedPacket
 *     ViPendingDelayCompletion
 *     ViPtAllocPoolInfoCallback
 *     ViSpecialAllocateCommonBuffer
 *     ViTargetDriversAllocateVerifiedData
 *     ViTargetTrackContiguousMemory
 *     ViThunkCreateSharedExportInformation
 *     ViThunkCreateThunkTable
 *     ViThunkFindAllSpecialTables
 *     VmpAllocateFeaturesBitmap
 *     VmpAllocateMemoryRanges
 *     VmpPinRangesContextStart
 *     VmpPrefetchForVirtualFault
 *     VmpPrefetchVirtualAddresses
 *     VmpProcessContextSetup
 *     VmPrefetchVirtualAddresses
 *     VmpUpdatePinRangesForFirstPin
 *     VrpAllocateDiffHiveEntry
 *     VrpAllocateKeyContext
 *     VrpBuildKeyPath
 *     VrpCreateNamespaceNode
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpInitializeLoadedDifferencingHives
 *     VrpPostEnumerateKey
 *     VrpPostQueryKey
 *     VrpPreLoadKey
 *     VrpPreOpenOrCreate
 *     VrpTranslatePath
 *     VslAllocatePool
 *     VslConnectSwInterrupt
 *     VslGetEtwDebugId
 *     VslObtainHotPatchUndoTable
 *     VslpIumPhase0Initialize
 *     VslpLockPagesForTransfer
 *     VslpRecordBootRanges
 *     VslQueryActiveSecurePatches
 *     VslQueryRuntimeAttestationReport
 *     VslRegisterBootDrivers
 *     VslStartSecureProcessor
 *     VslTransformDumpKey
 *     WbDispatchOperation
 *     WdipAccessCheck
 *     WdipSemAllocatePool
 *     WdipSemLoadLocalGroupPolicy
 *     WdtpAllocateTimer
 *     WheaAddErrorSource
 *     WheaAddErrorSourceDeviceDriver
 *     WheaGetErrorSourceInfo
 *     WheaInitializeProcessor
 *     WheaPageOfflineAndPersist
 *     WheapAllocErrorRecord
 *     WheapCheckForAndReportErrorsFromPreviousSession
 *     WheapCreatePerProcessorInfo
 *     WheaPersistBadPageToBcd
 *     WheaPersistBadPageToRegistry
 *     WheapGetModuleInfo
 *     WheapInitErrorReportDeviceDriver
 *     WheapInitializeErrorSource
 *     WheapInitializeErrorSourceTable
 *     WheapLogInitEvent
 *     WheapPfaMemoryCheck
 *     WheapPredictiveFailureAnalysis
 *     WheapSaveRecordForLiveDump
 *     WheapTrackPendingPage
 *     WheaRegisterInUsePageOfflineNotification
 *     WmipAddMofResource
 *     WmipAllocateSingleInstanceWnode
 *     WmipAllocGuidEntry
 *     WmipBuildInstanceSet
 *     WmipBuildTraceDeviceList
 *     WmipCachePtrs
 *     WmipCountedToSz
 *     WmipDereferenceEvent
 *     WmipGenerateBinaryMofNotification
 *     WmipGenerateMofResourceNotification
 *     WmipGenerateRegistrationNotification
 *     WmipGetGuidSecurityDescriptor
 *     WmipGetRegistryHideMachine
 *     WmipGetSysIds
 *     WmipIncludeStaticNames
 *     WmipInitializeSecurity
 *     WmipInsertMofResource
 *     WmipLegacyEtwCallback
 *     WmipPrepareForWnodeAD
 *     WmipPrepareWnodeSI
 *     WmipQueryAllDataMultiple
 *     WmipQuerySingleMultiple
 *     WmipQueueLegacyEtwWork
 *     WmipQueueNotification
 *     WmipQueueRegWork
 *     WmipReceiveNotifications
 *     WmipRegisterEtwProvider
 *     WmipRegisterOrUpdateDS
 *     WmipSaveGuidSecurityDescriptor
 *     WmipSDRegistryQueryRoutine
 *     WmipSecurityMethod
 *     WmipSendEnableDisableRequest
 *     WmipSendGuidUpdateNotifications
 *     WmipUnregisterEtwProvider
 *     WmiVerifierCopyEvent
 * Callees:
 *     ExFreePoolWithTag
 *     ExpAllocatePoolWithTagFromNode
 *     ExpHpIsSpecialPoolHeap
 *     ExpStampBigPoolEntry
 *     ExpVerifyPoolFlags
 *     ObfReferenceObjectWithTag
 *     PspExpandQuota
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpVaMgrCtxQuery
 *     RtlRaiseStatus
 *     VfHandlePoolAlloc
 */

PVOID ExAllocatePool2(POOL_FLAGS Flags, SIZE_T NumberOfBytes, ULONG Tag)
{
  ULONG_PTR PoolWithTagFromNode; // rsi
  ULONG_PTR v5; // rbx
  NTSTATUS v6; // eax
  ULONG_PTR v7; // r10
  __int64 v8; // r14
  int v9; // eax
  bool v10; // zf
  ULONG_PTR v12; // r12
  ULONG_PTR v13; // r15
  ULONG_PTR v14; // rdx
  __int16 v15; // cx
  int v16; // eax
  __int64 v17; // r13
  __int64 v18; // r10
  ULONG_PTR v19; // r12
  __int64 v20; // rax
  char v21; // r8
  __int64 v22; // rcx
  unsigned __int64 *v23; // rdx
  unsigned __int64 v24; // r10
  char v25; // r11
  volatile __int64 *v26; // rcx
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // r8
  signed __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned __int64 *v33; // r8
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  ULONG_PTR BugCheckParameter4; // rdx
  unsigned int v41; // eax
  unsigned __int64 v42; // rax
  signed __int32 v43[8]; // [rsp+0h] [rbp-B9h] BYREF
  char v44; // [rsp+40h] [rbp-79h]
  _DWORD v45[3]; // [rsp+44h] [rbp-75h] BYREF
  __int64 v46; // [rsp+50h] [rbp-69h] BYREF
  PVOID Object; // [rsp+58h] [rbp-61h]
  unsigned int v48; // [rsp+60h] [rbp-59h]
  unsigned __int64 v49; // [rsp+68h] [rbp-51h]
  unsigned __int64 *v50; // [rsp+70h] [rbp-49h]
  volatile __int64 *v51; // [rsp+78h] [rbp-41h]
  __int64 v52; // [rsp+80h] [rbp-39h]
  ULONG_PTR v53; // [rsp+88h] [rbp-31h]
  ULONG_PTR BugCheckParameter3; // [rsp+90h] [rbp-29h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+98h] [rbp-21h] BYREF
  __int128 v56; // [rsp+A8h] [rbp-11h] BYREF
  __int128 v57; // [rsp+B8h] [rbp-1h]
  __int64 retaddr; // [rsp+118h] [rbp+5Fh]
  int v59; // [rsp+138h] [rbp+7Fh]
  int v60; // [rsp+13Ch] [rbp+83h]

  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  PoolWithTagFromNode = 0LL;
  v5 = Flags;
  v6 = ExpVerifyPoolFlags(Flags, 0);
  if ( v6 < 0 )
  {
    goto LABEL_8;
  }
  if ( !Tag )
  {
    v6 = STATUS_INVALID_PARAMETER;
LABEL_8:
    if ( (v5 & 0x20) != 0 )
    {
      RtlRaiseStatus(v6);
    }
    return (PVOID)PoolWithTagFromNode;
  }
  v8 = 512LL;
  if ( (ExpPoolFlags & 8) != 0 )
  {
    if ( (v5 & 0x200) == 0 )
    {
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      ExtendedParameters.PreferredNode = 32;
      return VfHandlePoolAlloc(
               NonPagedPool,
               v5 & 0xFFFFFFFFFFFFFFFEuLL,
               v7,
               Tag,
               LowPoolPriority,
               &ExtendedParameters,
               1u,
               retaddr);
    }
    v5 &= ~0x200uLL;
  }
  v9 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  if ( (v5 & 1) == 0 )
  {
    PoolWithTagFromNode = (ULONG_PTR)ExpAllocatePoolWithTagFromNode(0LL, v5, v7, Tag, v9 | 0x80000000);
    v10 = PoolWithTagFromNode == 0;
    goto LABEL_6;
  }
  v45[0] = 0;
  v12 = v5;
  v46 = 0LL;
  Object = KeGetCurrentThread()->ApcState.Process;
  if ( Object == PsInitialSystemProcess )
  {
    v12 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
  }
  BugCheckParameter3 = v12;
  PoolWithTagFromNode = (ULONG_PTR)ExpAllocatePoolWithTagFromNode(0LL, v12, v7, Tag, v9 | 0x80000000);
  if ( !PoolWithTagFromNode || (v12 & 1) == 0 )
  {
    goto LABEL_51;
  }
  if ( !ExpSpecialAllocations )
  {
LABEL_20:
    v13 = PoolWithTagFromNode - 16;
    v53 = PoolWithTagFromNode & 0xFFF;
    if ( (PoolWithTagFromNode & 0xFFF) != 0 )
    {
      v14 = PoolWithTagFromNode - 16;
      if ( (*(_BYTE *)(PoolWithTagFromNode - 13) & 4) != 0 )
      {
        v14 = v13 - 16LL * (unsigned __int8)*(_WORD *)v13;
      }
      v15 = *(_WORD *)(v14 + 2);
      v16 = *(_DWORD *)(v14 + 4);
      v17 = 16LL * (unsigned __int8)v15;
      v46 = v17;
      v45[0] = v16;
      if ( (v15 & 0x800) != 0 )
      {
        *(_QWORD *)(v14 + 8) = ExpPoolQuotaCookie ^ v14;
      }
    }
    else
    {
      ExpStampBigPoolEntry(PoolWithTagFromNode, v12, 0LL, &v46, v45);
      v17 = v46;
    }
    v18 = (__int64)Object;
    v19 = v12 & 0x100;
    if ( Object == PsInitialSystemProcess )
    {
LABEL_54:
      if ( v53 )
      {
        if ( (*(_BYTE *)(v13 + 3) & 4) != 0 )
        {
          v13 -= 16LL * (unsigned __int8)*(_WORD *)v13;
        }
        if ( (*(_BYTE *)(v13 + 3) & 8) != 0 )
        {
          BugCheckParameter4 = ExpPoolQuotaCookie ^ *(_QWORD *)(v13 + 8) ^ v13;
          *(_QWORD *)(v13 + 8) = v18 ^ ExpPoolQuotaCookie ^ v13;
        }
        else
        {
          BugCheckParameter4 = -1LL;
        }
      }
      else
      {
        v13 = 0LL;
        BugCheckParameter4 = ExpStampBigPoolEntry(PoolWithTagFromNode, BugCheckParameter3, v18, &v46, v45);
      }
      if ( BugCheckParameter4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL
        && (BugCheckParameter4 < 0xFFFF800000000000uLL || (*(_BYTE *)BugCheckParameter4 & 0x7F) != 3) )
      {
        if ( v13 )
        {
          v41 = *(_DWORD *)(v13 + 4);
        }
        else
        {
          v41 = 0;
        }
        KeBugCheckEx(0xC2u, 0xDuLL, PoolWithTagFromNode, v41, BugCheckParameter4);
      }
      ObfReferenceObjectWithTag(Object, Tag);
      return (PVOID)PoolWithTagFromNode;
    }
    v48 = v19 != 0;
    v20 = *((_QWORD *)Object + 95);
    v52 = v19 != 0;
    v21 = PspResourceFlags[8 * v52];
    v22 = v52 << 7;
    v44 = v21;
    v23 = (unsigned __int64 *)((v52 << 7) + v20);
    v50 = v23;
    _m_prefetchw(v23);
    v24 = *v23;
    v49 = *v23;
    _InterlockedOr(v43, 0);
    v25 = v21 & 1;
    v26 = (volatile __int64 *)(v20 + (v22 | 0x48));
    LOBYTE(v59) = v21 & 1;
    v51 = v26;
LABEL_27:
    v27 = v23[8];
LABEL_28:
    *(_QWORD *)&v45[1] = v27;
    while ( 1 )
    {
      v28 = v24 + v17;
      if ( v24 + v17 < v24 )
      {
        break;
      }
      if ( v28 <= v27 )
      {
        v29 = _InterlockedCompareExchange64((volatile signed __int64 *)v23, v28, v24);
        v10 = v24 == v29;
        v24 = v29;
        v49 = v29;
        if ( !v10 )
        {
          goto LABEL_27;
        }
        _m_prefetchw(v23 + 1);
        v30 = v23[1];
        do
        {
          if ( v28 <= v30 )
          {
            break;
          }
          v31 = v30;
          v30 = _InterlockedCompareExchange64((volatile signed __int64 *)v23 + 1, v28, v30);
        }
        while ( v30 != v31 );
        v18 = (__int64)Object;
        if ( Object && (v44 & 4) != 0 )
        {
          if ( v19 )
          {
            v8 = 520LL;
          }
          v32 = v17 + _InterlockedExchangeAdd64((volatile signed __int64 *)((char *)Object + v8), v17);
          v33 = (unsigned __int64 *)(v18 + 8 * ((v19 != 0) + 66LL));
          _m_prefetchw(v33);
          v34 = *v33;
          do
          {
            if ( v32 <= v34 )
            {
              break;
            }
            v35 = v34;
            v34 = _InterlockedCompareExchange64((volatile signed __int64 *)v33, v32, v34);
          }
          while ( v34 != v35 );
        }
        goto LABEL_54;
      }
      if ( !v25 || !v23[10] )
      {
        break;
      }
      v42 = _InterlockedExchange64(v26, 0LL);
      if ( v42 )
      {
        v27 = v42 + _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, v42);
        goto LABEL_28;
      }
      if ( !PspExpandQuota(v48, (__int64)v23, v24, v17, (unsigned __int64 *)&v45[1]) )
      {
        break;
      }
      v27 = *(_QWORD *)&v45[1];
      v23 = v50;
      v26 = v51;
      v24 = v49;
      v25 = v59;
    }
    if ( *(int *)&PspResourceFlags[8 * v52 + 4] >= 0 )
    {
      v18 = (__int64)Object;
      goto LABEL_54;
    }
    ExFreePoolWithTag((PVOID)PoolWithTagFromNode, Tag);
    PoolWithTagFromNode = 0LL;
    goto LABEL_7;
  }
  if ( (_WORD)PoolWithTagFromNode )
  {
    v36 = 0;
LABEL_48:
    v59 = 0x100000;
    v60 = 0x1000000;
    v38 = (unsigned int)*(&v59 + v36);
    v39 = (RtlpHpHeapGlobals ^ *(_QWORD *)((PoolWithTagFromNode & ~(v38 - 1)) + 0x10) ^ PoolWithTagFromNode & ~(v38 - 1))
        - 192LL * v36
        - 320;
    goto LABEL_49;
  }
  v37 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((PoolWithTagFromNode - qword_140E68A48) >> 20));
  if ( v37 && (_DWORD)v37 != 3 )
  {
    v36 = v37 - 1;
    goto LABEL_48;
  }
  v56 = 0LL;
  v57 = 0LL;
  RtlpHpVaMgrCtxQuery((__int64)&unk_140E68A98, PoolWithTagFromNode, (__int64)&v56);
  v39 = *(_QWORD *)v57;
LABEL_49:
  if ( !v39 )
  {
    KeBugCheckEx(0xC2u, 0LL, 0LL, PoolWithTagFromNode, 0LL);
  }
  if ( !(unsigned int)ExpHpIsSpecialPoolHeap(v39) )
  {
    goto LABEL_20;
  }
LABEL_51:
  v10 = PoolWithTagFromNode == 0;
LABEL_6:
  if ( v10 )
  {
LABEL_7:
    v6 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_8;
  }
  return (PVOID)PoolWithTagFromNode;
}
