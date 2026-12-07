/*
 * XREFs of memmove
 * Callers:
 *     ??$copy@$$CBE$0?0E$0?0@gsl@@YAXV?$span@$$CBE$0?0@0@V?$span@E$0?0@0@@Z
 *     ??0CUmaFnEnt@@QEAA@AEBV0@@Z
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsert@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 *     ?BTreeMergeNodes@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeMergeNodes@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeMergeNodes@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@@Z
 *     ?BTreeRedistribute@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeRedistribute@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeRedistribute@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeWalkPostOrderInternal@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU_SINGLE_LIST_ENTRY@@P6AJPEAX3PEA_K@Z3PEAPEAU23@@Z
 *     ?GetStoragePropertyPost@SC_DISK@@MEAAJW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     ?MinCryptCopyAsn1IntToFixedBuffer@@YAJPEBEKPEAEK@Z
 *     ?PspCopyNtdllExport@@YAJPEBU_PS_SYSTEM_DLL_INFO@@KPEBDPEAX_K@Z
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?SaveStorageProperty@SC_DEVICE@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     ?ScTrimString@@YAXPEAD@Z
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     ?StCompactionFindEmptiest@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAPEAT_ST_REGION_STATE@1@KKK@Z
 *     ?StCompactionPickPriority@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAPEAT_ST_REGION_STATE@1@K1K@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 *     __asan_memcpy
 *     _CmGetDeviceSiblings
 *     _PnpCtxRegQueryValue
 *     _PnpMultiSzDeleteString
 *     _PnpRegQueryValueIndirect
 *     _RegRtlEnumKey
 *     _RegRtlEnumValue
 *     _RegRtlQueryKeyPathName
 *     _RegRtlQueryValue
 *     _RtlpMuiRegSerializeRegistryInfo
 *     _SafeReallocBlob
 *     _tr_stored_block
 *     AccelpSubmitWorkToCpu
 *     AccelpWriteCompressionHeaderFormat
 *     AdtpAppendString
 *     AdtpBuildAccessReasonAuditString
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildPrivilegeAuditString
 *     AdtpBuildRegistryValueString
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     AdtpBuildStagingReasonAuditStringInternal
 *     AdtpEtwBuildString
 *     AdtpSubstituteDriveLetter
 *     AlpcAddHandleTableEntry
 *     AlpcpCheckConnectionSecurity
 *     AlpcpLogWaitForNewMessage
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpQuerySidToken
 *     ApiSetComposeSchema
 *     ApiSetLoadSchemaEx
 *     ApiSetpInsertHashEntry
 *     ApiSetSchemaExpander_AllocateWString
 *     ApiSetSchemaExpander_MigrateSchemaData
 *     AppendCondition
 *     ArbAddOrdering
 *     ArbPruneOrdering
 *     ArbQueryConflict
 *     ArbRegReadMmConfigRanges
 *     AsiAddDataToSchema
 *     AslEnvVarQuery
 *     AslPathClean
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     AslpFileGetClrVersion
 *     AslpFileGetVersionBlock
 *     AslpFileGetVersionBlockImageOnly
 *     AslpFileQuery16BitDescription
 *     AslpFileQuery16BitModuleName
 *     AslRegistryEnumKey
 *     AuthzBasepAddSecurityAttributeValues
 *     AuthzBasepAllocateSecurityAttribute
 *     AuthzBasepCompareUnicodeStringOperands
 *     AuthzBasepConvertRelativeToAbsoluteTokenAttribute
 *     AuthzBasepCopyoutClaimAttributeValues
 *     AuthzBasepCopyoutInternalSecurityAttributeValues
 *     AuthzBasepCopyoutSecurityAttributes
 *     AuthzBasepCopyoutSecurityAttributeValues
 *     AuthzBasepDeviceMemberOf
 *     AuthzBasepDuplicateSecurityAttributes
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepMemberOf
 *     AuthzBasepUnicodeStringFromOperandValue
 *     BapdpQueryData
 *     BapdProcessOslRamdiskInformation
 *     BcpGetProgressMessages
 *     BgkSetVirtualFrameBuffer
 *     BgpFwLibraryInitialize
 *     BgpFwQueryBootGraphicsInformation
 *     BgpGxConvertRectangleEx
 *     BgpGxCopyBitmapToRectangle
 *     BgpGxCopyRectangle
 *     BgpGxFindSubRectangle
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiAddBootEntryToNvramDisplayOrder
 *     BiBuildIdentifierList
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertBootEnvironmentDeviceToUnknown
 *     BiConvertElementToRegistryData
 *     BiConvertNtDeviceToBootEnvironment
 *     BiConvertNtFilePathToBootEnvironment
 *     BiConvertRegistryDataToElement
 *     BiCreateBootEntry
 *     BiCreateFileDeviceElement
 *     BiCreateKeySecurityDescriptor
 *     BiCreateMergedBootEntry
 *     BiCreatePartitionDevice
 *     BiCreateVhdRamdiskBootDevice
 *     BiEnumerateSubKeys
 *     BiGetDeviceFromEfiPath
 *     BiGetFilePathFromEfiPath
 *     BiGetKeyName
 *     BiGetObjectReferenceFromEfiEntry
 *     BiGetRegistryValue
 *     BiHandleFirmwareDefaultEntry
 *     BiLoadSystemStore
 *     BiResolveLocate
 *     BiResolveLocatePartitionCallback
 *     BiTranslateSymbolicLinkFile
 *     BiUpdateObjectReferenceInEfiEntry
 *     BiVerifyBootPartition
 *     BootApplicationPersistentDataInitialize
 *     BvgaSaveResources
 *     CarAddUniqueViolation
 *     CarLoadFromDV
 *     CcCopyBytesToUserBuffer
 *     CcExtendVacbArray
 *     CcMapAndCopyInToCache
 *     CcPostVolumeTelemetry
 *     CmAddLogForAction
 *     CmDeleteValueKey
 *     CmFcManagerStartRuntimePhase
 *     CmFcpCreateAlpcSectionView
 *     CmFcpManagerCreateSectionFromBuffer
 *     CMFFlushHitsFile
 *     CMFReadCompressedSegment
 *     CmpAddDriverToList
 *     CmpAddSecurityCellToCache
 *     CmpAddStringToMapping
 *     CmpAddToLeaf
 *     CmpAddValueKeyNew
 *     CmpAdjustSecurityCacheSize
 *     CmpAdminSystemSecurityDescriptor
 *     CmpBuildRegMultiSz
 *     CmpCheckKeyBodyAccess
 *     CmpCheckLeaf
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCheckValueList
 *     CmpCmdRenameHive
 *     CmpConcatenateValueLists
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameFromKeyNodes
 *     CmpCopyCell
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCopyName
 *     CmpCopySyncTree2
 *     CmpCreateChild
 *     CmpCreateRegistryProcessToken
 *     CmpCreateTombstone
 *     CmpDoReadTxRBigLogRecord
 *     CmpDoTransWriteLogRecord
 *     CmpDumpOneKeyBody
 *     CmpFilterAcpiDockingState
 *     CmpGetAcpiProfileInformation
 *     CmpGetBootValueData
 *     CmpGetNodeName
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpGetValueData
 *     CmpGetValueForAudit
 *     CmpGetVirtualizationID
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitCmRM
 *     CmpInitHiveFromFile
 *     CmpInitializePreloadedHive
 *     CmpInitializeRegistryNode
 *     CmpLoadLayerVersion
 *     CmpLockIXLockIntent
 *     CmpLogHiveFileInaccessible
 *     CmpPopulateKeyBasicInformation
 *     CmpPopulateKeyFullInformation
 *     CmpPopulateKeyNodeInformation
 *     CmpPreserveSystemHiveData
 *     CmpQueryKeyDataFromNode
 *     CmpQueryKeyValueData
 *     CmpQueryLayerVersionString
 *     CmpReadBuildVersion
 *     CmpRecordUnloadEventForHive
 *     CmpRegisterCallbackInternal
 *     CmpRemoveCellFromIndex
 *     CmpRemoveFromSecurityCache
 *     CmpRemoveSubKeyFromList
 *     CmpReserveRollbackPacketSpace
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetSystemBiosInformation
 *     CmpSetValueDataExisting
 *     CmpSetValueDataNew
 *     CmpSetValueKeyExisting
 *     CmpSetValueKeyNew
 *     CmpSetVideoBiosInformation
 *     CmpSplitLeaf
 *     CmpVERemoveHiveFromSIDMappingTable
 *     CmQueryKey
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryMultipleValueKey
 *     CmRestoreKey
 *     CmSelectQualifiedInstallLanguage
 *     CmSetAcpiHwProfile
 *     CmSetValueKey
 *     ConstraintEval
 *     CreateNewEventEntry
 *     DbgkpTriageDumpSnapData
 *     DbgkpTriageDumpWrite
 *     DbgkWerAddSecondaryData
 *     deflate_stored
 *     DifPopThreadContextData
 *     DifPushThreadContextData
 *     DifRegisterPlugin
 *     DmrpRmrrTreeAddNewScope
 *     DrvDbGetConfigurationSubKeyCallback
 *     DrvDbGetDriverDatabaseMappedProperty
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetObjectDatabaseNodeName
 *     DrvDbGetRegValueMappedProperty
 *     DrvDbSetDriverPackageMappedProperty
 *     DsaSubmitWorkToCpu
 *     EmpParseTargetRules
 *     EmProviderRegisterEntry
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddEventToBuffer
 *     EtwpAddLastDroppedEvent
 *     EtwpAddLogHeader
 *     EtwpAllocateEventNameFilter
 *     EtwpAllocatePayloadFilterData
 *     EtwpAllocatePhysicalPages
 *     EtwpAllocatePidFilter
 *     EtwpAllocateSchematizedFilter
 *     EtwpAllocateStringFilterData
 *     EtwpAllocateTraceBuffer
 *     EtwpAllocDataBlock
 *     EtwpBugCheckMultiPartCallback
 *     EtwpBuildNotificationPacket
 *     EtwpCalculateUpdateNotification
 *     EtwpCaptureRegistryData
 *     EtwpCCSwapTrace
 *     EtwpCheckGuidAccessAndDoRundown
 *     EtwpCopyEventData
 *     EtwpCopySchematizedFilters
 *     EtwpCoverageResetCP
 *     EtwpCovSampCaptureBufferOptimizeIP
 *     EtwpCovSampCaptureBufferQueue
 *     EtwpCovSampProcessAddModule
 *     EtwpCovSampProcessRemoveModule
 *     EtwpEnableTrace
 *     EtwpEventWriteFull
 *     EtwpGetCrimsonStackKey
 *     EtwpGetDisallowList
 *     EtwpGetGuidSecurityDescriptor
 *     EtwpGetPmcSessions
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpInitLoggerContext
 *     EtwpLogKernelEvent
 *     EtwpLogMemInfoWs
 *     EtwpPreserveLogger
 *     EtwpQueryRegistryCallback
 *     EtwpQuerySiloRegistrySettings
 *     EtwpReceiveNotification
 *     EtwpReceiveReplyDataBlock
 *     EtwpSetProviderTraitsKm
 *     EtwpStartBootLogger
 *     EtwpTiAllocVadQueryEventWriteWorkItemContext
 *     EtwpTiSerializeTokenGroups
 *     EtwpTraceStackKey
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdateLoggerGroupMasks
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpWriteBufferCompressed
 *     EtwpWriteUserEvent
 *     EtwQueryProcessTelemetryInfo
 *     EtwStartAutoLogger
 *     ExCopyWakeTimerInfo
 *     ExEnumerateSystemFirmwareTables
 *     ExFetchLicenseData
 *     ExGetBigPoolInfo
 *     ExGetSystemFirmwareTable
 *     ExpAllocateAsid
 *     ExpCapturePoolTrackTables
 *     ExpCloudbookHardwareIDProvider
 *     ExpCloudbookHardwareLockedProvider
 *     ExpCreateOutputEFI
 *     ExpExpandResourceOwnerTable
 *     ExpGetPoolTagInfoTarget
 *     ExpGetProcessInformation
 *     ExpInsertPoolTrackerExpansion
 *     ExpKdPullRemoteFileForUser
 *     ExpOsProductCacheProviderHelper
 *     ExpParseAndUpdateLeapSecondData
 *     ExpParseEfiPath
 *     ExpQueryBootLoaderMetadata
 *     ExpQueryLegacyDriverInformation
 *     ExpQueryRegistryRoutine
 *     ExpQuerySystemInformation
 *     ExpQuerySystemMemoryNumaPerformanceInformation
 *     ExpRaiseHardError
 *     ExpSetBootEntry
 *     ExpSetBootLoaderMetadata
 *     ExpSetDriverEntry
 *     ExpSetPendingUILanguage
 *     ExpSystemErrorHandler2
 *     ExpUnicodeStringToNonpagedWStr
 *     ExpUpdateProductSuiteTypeInRegistry
 *     ExpWnfGetPermanentDataStore
 *     ExpWnfPopulateStateDataRemoteCallback
 *     ExpWnfRegisterPermanentName
 *     ExpWnfResolveScopeInstance
 *     ExRaiseHardError
 *     ExRegisterHost
 *     ExRngInitializeSystem
 *     ExtEnvRegisterIommu
 *     ExWnfHiveUnloaded
 *     fill_window
 *     FioFwReadBytesAtOffset
 *     flush_pending
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlAddEntry
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlCancelNotify
 *     FsRtlFindInTunnelCacheEx
 *     FsRtlKernelFsControlFile
 *     FsRtlLogCcFlushError
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     FsRtlNotifyUpdateBuffer
 *     FsRtlpRegisterProviderWithMUP
 *     FsRtlRegisterFileSystemFilterCallbacks
 *     FsRtlRemoveBaseMcbEntry
 *     FsRtlRemoveLargeEntry
 *     FsRtlTruncateBaseMcb
 *     GetAttributeName
 *     GetMicrocodePatchData
 *     GetOperandValue
 *     GetPrintableAttributeName
 *     GetPrintableOperandValue
 *     GetStringOperandValue
 *     GxpReadFrameBufferPixels
 *     GxpWriteFrameBufferPixels
 *     HalacpiIrqTranslateResourceRequirementsIsa
 *     HalInitializeBios
 *     HalMatchAcpiOemTableId
 *     HalpAcpiCacheOverrideTables
 *     HalpAcpiFindRsdp
 *     HalpAddMcaToProcessorSpecificSection
 *     HalpAuditAllocateRsdtArrayTable
 *     HalpBlkAllocateAndShadowMemory
 *     HalpBlkInitializeProcessorState
 *     HalpCopyDebugDescriptor
 *     HalpCreateMcaMemoryErrorRecord
 *     HalpCreateMcaProcessorErrorRecord
 *     HalpCreateNMIErrorRecord
 *     HalpDmaFinalizeDoubleBufferingDisposition
 *     HalpDmaSyncMapBuffers
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     HalpDpReplaceBegin
 *     HalpEnumerateEnvironmentVariablesWithFilter
 *     HalpErrorDeferredHandler
 *     HalpExtractGenericErrorData
 *     HalpGetPCIData
 *     HalpInitMemoryCachingRequirementsTable
 *     HalpInterruptBlockSmtSiblings
 *     HalpInterruptBuildStartupStub
 *     HalpInterruptRegisterController
 *     HalpInterruptSendIpi
 *     HalpInterruptSetProcessorStartContext
 *     HalpIommuProcessDeviceEntries
 *     HalpIumGetNextVariableName
 *     HalpIumGetVariable
 *     HalpIumSetVariable
 *     HalpIvtCreateReservedDevice
 *     HalpIvtProcessDrhdEntry
 *     HalpKdEnumerateDebuggingDevices
 *     HalpMceInitProcessor
 *     HalpMcExportAndChargeNeededData
 *     HalpNumaAddRangeProximity
 *     HalpNumaParseHmat
 *     HalpPmemErrorDeferredRecovery
 *     HalpQueryIdFdo
 *     HalpQueryIdPdo
 *     HalpQueryNumaRangeTableInformation
 *     HalpReadWriteWheaPhysicalMemory
 *     HalpRegisterDmaController
 *     HalpSetPCIData
 *     HalpSetupAcpiPhase0
 *     HalpTimerRegister
 *     HalpTranslateToLegacyMcaException
 *     HalRequestIpiSpecifyVector
 *     HalSocRequestApi
 *     HdlspAddLogEntry
 *     HdlspGetLine
 *     HdlspKernelAddLogEntry
 *     HeadlessTerminalAddResources
 *     HvDuplicateCell
 *     HvHiveStartEmptyClone
 *     HviCopyMemory
 *     HvlCollectLivedump
 *     HvlGetGpaPagesAccessState
 *     HvlGetSparseGpaPagesAccessState
 *     HvlMapDmaRanges
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     HvlpDepositPages
 *     HvlpDmaFastFlushDeviceDomainVaList
 *     HvlpDmaSlowFlushDeviceDomainVaList
 *     HvlpEndSecurePageListIteration
 *     HvlpFastFlushPasidAddressList
 *     HvlpGetEncryptedDataFromHypervisor
 *     HvlPhase2Initialize
 *     HvlpSecureFlushLargeRangeList
 *     HvlpSlowAcknowledgePageRequest
 *     HvlpSlowFlushListTbEx
 *     HvlpSlowFlushPasidAddressList
 *     HvlpSnapshotCrashArea
 *     HvlQueryBootZeroMemory
 *     HvlQueryMinrootInfo
 *     HvlQuerySetBootPagesInfo
 *     HvlUnmapDmaRanges
 *     HvpAdjustBitmap
 *     HvpBuildMapForMemoryBackedHive
 *     HvpCopyDataToOffsetArray
 *     HvpCopyModifiedData
 *     HvpDropPagedBins
 *     HvpFillFileName
 *     HvpFindNextDirtyBlock
 *     HvpGenerateLogEntryHeader
 *     HvpMapHiveImage
 *     HvpRemapAndEnlistHiveBins
 *     HvpViewMapMigrateCOWData
 *     HvReallocateCell
 *     HvSnapshotHiveToOffsetArray
 *     HvStoreModifiedData
 *     HvWriteExternal
 *     I_MincryptAddChainInfo
 *     I_MinCryptVerifyReturnSignerAuthenticatedAttributes
 *     IidCloneDeviceId
 *     IidCloneDeviceIdAcpi
 *     IidCloneDeviceIdPci
 *     inflate
 *     InitBootProcessor
 *     IoCreateDeviceSecure
 *     IoCreateDriver
 *     IoFillDumpHeader
 *     IoFillTriageDumpBuffer
 *     IoGetDeviceInterfaceAlias
 *     IoGetDeviceProperty
 *     IoGetDmaAdapter
 *     IoGetGenericIrpExtension
 *     IoOpenDeviceInterfaceRegistryKey
 *     IopAddCodeRegion
 *     IopAppendLegacyVeto
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopBuildGlobalSymbolicLinkString
 *     IopCaptureObjectName
 *     IopChangeInterfaceType
 *     IopCombineCmResourceList
 *     IopCombineLegacyResources
 *     IopCopyOverNewPath
 *     IopCreateArcNames
 *     IopCreateCmResourceList
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     IopCreateFile
 *     IopDeviceObjectFromSymbolicName
 *     IopEnumerateEnvironmentVariablesTrEE
 *     IopExecuteHardwareProfileChange
 *     IopFileUtilRename
 *     IopFillTriageDumpDataBlocks
 *     IopFormatBootDevice
 *     IopGetDeviceInterfaces
 *     IopGetEnvironmentVariableSysEnv
 *     IopGetEnvironmentVariableTrEE
 *     IopGetRelatedFileName
 *     IopGetRootDevices
 *     IopGraftName
 *     IopInitializeBuiltinDriver
 *     IopInitializeDeviceInstanceKey
 *     IopIoRingDispatchRegisterBuffers
 *     IopLegacyResourceAllocation
 *     IopLiveDumpGenerateIptSecondaryData
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     IopLoadDriver
 *     IopMarshalIds
 *     IopParseDevice
 *     IopProcessSetInterfaceState
 *     IopQueryDeviceResources
 *     IopQueryNameInternal
 *     IopReplaceSymlinkPath
 *     IopReportBootResources
 *     IopSendMessageToTrackService
 *     IopSetEaOrQuotaInformationFile
 *     IopSetEnvironmentVariableSysEnv
 *     IopSetEnvironmentVariableTrEE
 *     IopSetRemoteLink
 *     IopSymlinkApplyToOpenedName
 *     IopSymlinkCreateECP
 *     IopSymlinkInitializeSymlinkInfo
 *     IopSymlinkPropagateToExtensionIfNeeded
 *     IopSymlinkRememberJunction
 *     IopSymlinkUpdateECP
 *     IopTranslateAndAdjustReqDesc
 *     IopValidateJunctionTarget
 *     IopWheaSelLogCheckPointEx
 *     IopWriteDriverList
 *     IoQueryInformationByName
 *     IoRaiseInformationalHardError
 *     IoRegisterDeviceInterface
 *     IoReplaceFileObjectName
 *     IoReportDetectedDevice
 *     IoReportHalResourceUsage
 *     IoReportTargetDeviceChangeAsynchronous
 *     IoRequestDeviceEjectEx
 *     IoReserveKsrPersistentMemoryEx
 *     IoSetGenericIrpExtension
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IoWMIExecuteMethod
 *     IoWMIQuerySingleInstance
 *     IoWMISetSingleInstance
 *     IoWMISetSingleItem
 *     IoWMISystemControl
 *     IoWriteCrashDump
 *     IoWriteKsrPersistentMemory
 *     IpmiLibKcsIpmiMessageUnpack
 *     IpmiLibpAddSelRawData
 *     IpmiLibpKcsIpmiMessagePack
 *     IvtAllocateContextTable
 *     IvtAllocateScalableModePasidTables
 *     KdpPullRemoteFile
 *     KdSendTraceData
 *     KdSetDbgPrintBufferSize
 *     KeBugCheck2
 *     KeCapturePersistentThreadState
 *     KeCopyExceptionRecord
 *     KeCpuSetReportParkedProcessors
 *     KeQueryNumaCosts
 *     KeStartAllProcessors
 *     KiChooseTargetProcessor
 *     KiComputeCpuSetAffinity
 *     KiComputeThreadAffinity
 *     KiDispatchException
 *     KiFlushSoftwareInterruptBatch
 *     KiInitializeProcessorState
 *     KiInitializeReservedCpuSets
 *     KiInitializeUserApc
 *     KiOp_SGDTSIDT
 *     KiSendClockInterruptToTargetProcessor
 *     KiSendSoftwareInterruptAffinity
 *     KiSwInterruptDispatch
 *     KiTpReadImageData
 *     KsepCacheDeviceInsertData
 *     KsepDbCacheQueryDeviceData
 *     KsepDbCacheQueryDeviceDataList
 *     KsepDbGetDriverShims
 *     KsepDbQueryRegistryDeviceDataList
 *     KsepRegistryEnumValue
 *     KsepRegistryQuerySZ
 *     KsepRegistryQueryValue
 *     KsepSdbBootInitialize
 *     KsepStringConcatenate
 *     KsepStringDuplicate
 *     KsepStringDuplicateUnicode
 *     LdrpGetResourceFileName
 *     LdrpQueryValueKey
 *     LdrpResSearchResourceMappedFile
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrResSearchResource
 *     LdrUnloadAlternateResourceModuleEx
 *     LkmdTelInsertTriageDataBlock
 *     LocalGetAclForString
 *     LocalGetConditionForString
 *     LocalGetRelativeAttributeForString
 *     LocalGetStringForRelativeAttribute
 *     LocalpConvertStringSidToSid
 *     LookupSidInTable
 *     LZ4_compress_fast_extState_progress
 *     LZ4HC_compress_generic
 *     LZ4HC_compress_generic_dictCtx
 *     LZNT1CompressChunk
 *     memcpy_s
 *     memmove_s
 *     MiAddEntryToImportList
 *     MiAddRun
 *     MiAllocateHotPatchRecord
 *     MiBuildReservationCluster
 *     MiCaptureHotPatchInfo
 *     MiCaptureImageCfgContext
 *     MiCaptureImageOptionalHeader
 *     MiCaptureRetpolineRelocationTables
 *     MiCloneWriteWatch
 *     MiCompressImportList
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiComputeNumaCosts
 *     MiConstructLoaderEntry
 *     MiCopyDataPageToImagePage
 *     MiCopyMemoryPagefileData
 *     MiCopySinglePage
 *     MiCopyToUserVa
 *     MiCreateFixupVad
 *     MicrocodeLogRegistry
 *     MiDbgCompactPatchTable
 *     MiDbgReadWriteEnclaveUnaligned
 *     MiDeleteDebuggerPatches
 *     MiExpandFlushMdl
 *     MiExpandPartitionIds
 *     MiFillPageWithImageExtentContents
 *     MiFindBestLargePageStealCandidates
 *     MiFormDllRegistryPath
 *     MiFormFullImageName
 *     MiGatherSlabDemoteCandidates
 *     MiGetBestHugeRangeFromNode
 *     MiGetFileOnlyRanges
 *     MiGetPhysicalMemoryRanges
 *     MiInitializeApiSets
 *     MiInitializeChannelRangesPermanent
 *     MiInitializeEngineWorkAffinity
 *     MiInitializeMirroring
 *     MiInitializeNumaRangesPermanent
 *     MiInitializeZeroingDomains
 *     MiLogFailedDriverLoad
 *     MiLogStrongCodeDriverLoadFailure
 *     MiMakeSpaceForConductorListZeroThread
 *     MiMergeMemoryBlocks
 *     MiMergeNewProcessAffinity
 *     MinAsn1StringToOid
 *     MinCryptParseRevocationList
 *     MiParseImageLoadConfig
 *     MiPfIssueCoalescedSupport
 *     MiPrepareToHotPatchImage
 *     MiPreserveBootDecisions
 *     MiReadImageHeaders
 *     MiReAllocateWorkingSetSwapSupport
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiReferenceNonPagedMemoryProcessList
 *     MiRelocateValidateFixups
 *     MiRememberUnloadedDriver
 *     MiReserveBootDriverPtes
 *     MiReturnMdlExcess
 *     MiShutdownSystem
 *     MiSnapThunk
 *     MiUpdateEngineAffinities
 *     MmEnumerateBadPages
 *     MmGetChannelInformation
 *     MmGetFileNameForAddress
 *     MmGetModuleRoutineAddress
 *     MmInitializeMemoryLimits
 *     MmInitializeProcessAddressSpace
 *     MmKcsanGetIgnoredRangeList
 *     MmManagePartitionMemoryInformation
 *     MmProbeAndLockSelectedPages
 *     MmWriteUnloadedDriverInformation
 *     NtCreatePrivateNamespace
 *     NtDisplayString
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtFreeUserPhysicalPages
 *     NtNotifyChangeSession
 *     NtOpenObjectAuditAlarm
 *     NtPowerInformation
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     NtQueryDirectoryObject
 *     NtQueryEaFile
 *     NtQueryInformationCpuPartition
 *     NtQueryInformationToken
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtRaiseHardError
 *     NtSetEaFile
 *     NtSetInformationToken
 *     NtSetInformationWorkerFactory
 *     NtSetSystemInformation
 *     NtSystemDebugControl
 *     NtTranslateFilePath
 *     NtWaitForMultipleObjects
 *     ObAssignObjectSecurityDescriptor
 *     ObCheckObjectAccess
 *     ObCloseHandleWithResult
 *     ObCreateObjectTypeEx
 *     ObGetObjectInformation
 *     ObLogSecurityDescriptor
 *     ObpCaptureBoundaryDescriptor
 *     ObpGetObjectRefInfo
 *     ObpGrantAccess
 *     ObpInitStackTrace
 *     ObpInsertHandleCount
 *     ObpLookupObjectName
 *     ObpParseSymbolicLinkEx
 *     ObpSetObjectAuditInfo
 *     ObQueryNameStringMode
 *     ObQueryTypeInfo
 *     ObQueryTypeName
 *     ObRegisterCallbacks
 *     ObSetSecurityDescriptorInfo
 *     PerfDiagpUpdatePerfDiagLoggerEnableFlags
 *     PfLogEvent
 *     PfpCopyEvent
 *     PfpFlushBuffers
 *     PfpFlushEventBuffers
 *     PfpGetParameter
 *     PfpLogApplicationEvent
 *     PfpPrefetchFilesTrickle
 *     PfpQueryFileExtentsRequest
 *     PfpRpCHashAddEntries
 *     PfpRpCHashDeleteEntries
 *     PfpRpCHashGrow
 *     PfpVolumeOpenAndVerify
 *     PfSnArrayGrow
 *     PfSnBeginAppLaunch
 *     PfSnBuildDumpFromTrace
 *     PfSnCalculateScenarioNameAndHash
 *     PfSnLogIdentifier
 *     PfSnPrefetchFileMetadata
 *     PfTCreateTraceDump
 *     PfTFiNotifyFileStreamCreateCallback
 *     PfTFiNotifyVolumeCreateCallback
 *     PiCMGetDeviceInterfaceAlias
 *     PiCMGetRelatedDeviceInstance
 *     PiControlCopyUserModeCallersBuffer
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetDevicePowerData
 *     PiControlGetDeviceStack
 *     PiControlGetSetDeviceStatus
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgCopyVariableData
 *     PiDevCfgQueryObjectProperties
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
 *     PiDmCacheDataDecode
 *     PiDmCacheDataEncode
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDqGrowPropertyArray
 *     PiDqOpenUserObjectRegKey
 *     PiDqSameUserHive
 *     PiDqSerializationWrite
 *     PiDqTraceQueryCreate
 *     PiDrvDbResolveSystemFilePath
 *     PiGetDefaultMessageString
 *     PiGetDeviceRegistryProperty
 *     PiGetDeviceRegProperty
 *     PiGetRelatedDevice
 *     PiLastGoodRevertCopyCallback
 *     PiNormalizeDeviceText
 *     PiNotifyCiDriverBlocked
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipCreateComputerId
 *     PipCreateEntry
 *     PipDeviceObjectListRemove
 *     PipFindDeviceOverrideEntry
 *     PipGenerateContainerID
 *     PipGetPersistentMemory
 *     PipInitComputerIds
 *     PiPnpAddDeviceToPdoDeviceListEnumContext
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventWorker
 *     PiProcessDriverInstance
 *     PiProcessQueryAndCancelRemoval
 *     PiQueryDeviceRelations
 *     PiSwDeviceMakeCompatibleIds
 *     PiSwIrpStartCreateWorker
 *     PiSwQueuedCreateInfoCreate
 *     PiSwUpdateArrayProperties
 *     PiUEventCopyEventData
 *     PiUEventNotifyUserMode
 *     PiUpdateDriverDBCache
 *     PnpAllocateMultiSZ
 *     PnpBuildCmResourceList
 *     PnpBuildUnsafeRemovalDeviceList
 *     PnpBusTypeGuidGetIndex
 *     PnpCompileDeviceInstancePaths
 *     PnpCopyDevProperty
 *     PnpCopyResourceList
 *     PnpDeleteDeviceInterfaces
 *     PnpDisableDeviceInterfaces
 *     PnpDuplicateUnicodeString
 *     PnpFilterResourceRequirementsList
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PnpGetDeviceInterfacePropertyData
 *     PnpGetDeviceLocationStrings
 *     PnpGetDevicePropertyData
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpGetDriverNameFromString
 *     PnpInitializeTargetDeviceRemoveEvent
 *     PnpIsDeviceInstanceEnabled
 *     PnpLogDuplicateDevice
 *     PnpLogEvent
 *     PnpMergeFilteredResourceRequirementsList
 *     PnpNotifyUserModeDeviceRemoval
 *     PnpQueueQueryAndRemoveEvent
 *     PnprAddMemoryResources
 *     PnprAddProcessorResources
 *     PnprCopyReservedMapping
 *     PnpReadDeviceConfiguration
 *     PnpRebalance
 *     PnpRecordBlackboxPnpEventInformation
 *     PnpRegMultiSzToUnicodeStrings
 *     PnpRequestDeviceRemoval
 *     PnpResizeTargetDeviceBlock
 *     PnpSetCustomTargetEvent
 *     PnpSetDeviceClassChange
 *     PnpSetDeviceInstancePropertyChangeEventFromDeviceInstance
 *     PnpSetDeviceInstanceRemovalEvent
 *     PnpSetDeviceInstanceStartedEventFromDeviceInstance
 *     PnpSetDeviceInterfacePropertyData
 *     PnpSetDeviceRemovalSafe
 *     PnpSetInterruptInformation
 *     PnpSetInvalidIDEvent
 *     PnpSetPlugPlayEvent
 *     PnpSetPowerVetoEvent
 *     PnpUnicodeStringToWstr
 *     PnpWatchdogBugcheck
 *     PopAdaptiveStandbyPowerSettingCallback
 *     PopAddPagesToCompressedPageSet
 *     PopAssociatePowerLimitRequest
 *     PopBcdSetDefaultResumeObjectElements
 *     PopBcdSetupResumeObject
 *     PopBootLoaderTraceCopyPfnList
 *     PopBSDiagCaptureLiveDump
 *     PopCopyFirmwareRuntimeInformationPfnList
 *     PopCopyWakeSource
 *     PopCreateHiberFileSecurityDescriptor
 *     PopDirectedDripsUmCreateTestDevice
 *     PopExtendConnectionState
 *     PopFanReadFanNoiseInfo
 *     PopFxDuplicateUniqueId
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxRegisterComponentPerfStates
 *     PopGetPowerSettingValue
 *     PopHeteroCapabilityDeepCopy
 *     PopHiberReadChecksums
 *     PopHiberWriteBootFreePageMap
 *     PopLoadResumeContext
 *     PopLoggingInformation
 *     PopLogSleepDisabled
 *     PopPowerAggregatorSnapDiagnosticContext
 *     PopPowerRequestStatsIdConcat
 *     PopReadRegKeyValue
 *     PopRecordPoIrpBlackboxInformation
 *     PopSaveHiberContext
 *     PopScanIdleList
 *     PopSetHiberFileMcb
 *     PopSetPowerSettingValue
 *     PopUmpoSendPowerMessage
 *     PopWriteBsdPoInfo
 *     PopWriteHeaderPages
 *     PoQueryPowerLimitAttributes
 *     PoStoreDiagnosticContext
 *     PoStoreRequester
 *     PpBootDDBHelper
 *     PpForEachDeviceInstanceDriver
 *     PpmCheckSnapAllDeliveredPerformance
 *     PpmFireWmiEvent
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmIdleAllocateVetoReasons
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleInitializeConcurrency
 *     PpmIdleInstallNewVetoList
 *     PpmIdleSnapConcurrency
 *     PpmParkCompleteMakeup
 *     PpmParkFindSpecificTopologyMask
 *     PpmParkRegisterParking
 *     PpmParkSnapNodeStatistics
 *     PpmParkSteerInterrupts
 *     PpmPerfSnapDeliveredPerformance
 *     PpmPerfSnapUtility
 *     PpmResetPerfTimes
 *     ProducerConsumerCopyFromContextBuffer
 *     ProducerConsumerCopyToContextBuffer
 *     PsDispatchIumService
 *     PsGetAllocatedFullProcessImageName
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsInitializeBootCpuPartitions
 *     PsInitializeScpCfgPages
 *     PspAllocateProcess
 *     PspApiSetCopyToSystemSpace
 *     PspAssignSiloSystemRootPath
 *     PspCaptureSystemServiceInMemoryArgs
 *     PspCaptureUserProcessParameters
 *     PspCopyAttributeBuffer
 *     PspCopyAttributeBufferAligned
 *     PspGetNewSessionId
 *     PspInitializeCpuPartitionsDefaultSd
 *     PspInitializeFullProcessImageName
 *     PspInitializeProtectedProcessParameters
 *     PspIumAllocatePhysicalPages
 *     PspIumAllocateSecurePool
 *     PspIumFreePartitionPages
 *     PspIumFreePartitionState
 *     PspRecordCrashedProcessIntoBlackbox
 *     PspSetMinimalProcessName
 *     PspWow64ThunkProcessParameters
 *     RaiseException
 *     RaspInitializeCompositeGlyphData
 *     read_buf
 *     ReadString_0
 *     ResFwpPageInBackground
 *     ResFwpPageOutBackground
 *     RtlAddAccessAllowedAce
 *     RtlAddAccessAllowedAceEx
 *     RtlAddAccessFilterAce
 *     RtlAddAtomToAtomTableEx
 *     RtlAddMandatoryAce
 *     RtlAddProcessTrustLabelAce
 *     RtlAddResourceAttributeAce
 *     RtlAppendAsciizToString
 *     RtlAppendStringToString
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCompareExchangePropertyStore
 *     RtlCompressBufferLz4
 *     RtlCompressChunks
 *     RtlCopyBitMap
 *     RtlCopyBitMapEx
 *     RtlCopyKernelScpUnwindInfo
 *     RtlCopySid
 *     RtlCopySidAndAttributesArray
 *     RtlCopyString
 *     RtlCopyUnicodeString
 *     RtlCopyVolatileMemory
 *     RtlCopyXStateArea
 *     RtlCreateRetpolineRelocationInformation
 *     RtlCreateRvaList
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlCreateUnicodeString
 *     RtlCultureNameToLCID
 *     RtlDecompressBufferLz4
 *     RtlDecompressBufferLz4Progress
 *     RtlDecompressBufferLZNT1
 *     RtlDecompressChunks
 *     RtlDecompressFragmentLZNT1
 *     RtlDuplicateUnicodeString
 *     RtlExtractBitMap
 *     RtlExtractBitMapEx
 *     RtlFormatMessageEx
 *     RtlGenerate8dot3Name
 *     RtlGetPersistedStateLocation
 *     RtlInsertDynamicUserFunctionTable
 *     RtlInsertElementGenericTable
 *     RtlInsertElementGenericTableAvl
 *     RtlInsertElementGenericTableFull
 *     RtlInsertElementGenericTableFullAvl
 *     RtlIntegerToChar
 *     RtlIntegerToUnicode
 *     RtlIpv4AddressToStringExA
 *     RtlIpv4AddressToStringExW
 *     RtlIpv6AddressToStringExA
 *     RtlIpv6AddressToStringExW
 *     RtlIpv6StringToAddressA
 *     RtlIpv6StringToAddressW
 *     RtlLargeIntegerToChar
 *     RtlLargeIntegerToUnicode
 *     RtlMakeSelfRelativeSD
 *     RtlMoveMemory
 *     RtlMoveVolatileMemory
 *     RtlNormalizeSecurityDescriptor
 *     RtlpAddKnownAce
 *     RtlpCallQueryRegistryRoutine
 *     RtlpCombineAcls
 *     RtlpConvertAbsoluteToRelativeSecurityAttribute
 *     RtlpCopyAces
 *     RtlpCopyBitMapTailToHead
 *     RtlpCopyBitMapTailToHeadEx
 *     RtlpCopyContext
 *     RtlpCopyEffectiveAce
 *     RtlpCopyRetpolineRelocationBlockEntryArray
 *     RtlpCopyXStateChunk
 *     RtlpCreateServerAcl
 *     RtlpFcAddFeatureUsageDataToBuffer
 *     RtlpFcQueryAllGovernedFeaturesFromBufferSet
 *     RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet
 *     RtlpFcUpdateGovernedFeaturesEffectiveStates
 *     RtlpFilterSacl
 *     RtlpGenerateInheritedAce
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetSetBootStatusData
 *     RtlpIdnToUnicodeWorker
 *     RtlpInheritAcl2
 *     RtlpInsertInvertedFunctionTableEntry
 *     RtlpInternEntryCreate
 *     RtlpMuiRegGetOrAddStringToPool
 *     RtlpMuiRegLoadLicInformation
 *     RtlpMuiRegResizeStringPool
 *     RtlpNameprepAsciiRealWorker
 *     RtlpNewSecurityObject
 *     RtlpNormalizeAcl
 *     RtlpQueryRegistryDirect
 *     RtlpQueryRegistryDirectStringValue
 *     RtlpQueryTimeZoneKeyNameRoutine
 *     RtlpRemoveInvertedFunctionTableEntry
 *     RtlpSetSecurityObject
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpStdLogCapturedStackTrace
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpTraceDatabaseInternalAdd
 *     RtlQueryAtomInAtomTable
 *     RtlQueryImageFileKeyOption
 *     RtlQueryRegistryValueWithFallback
 *     RtlRemoveDynamicUserFunctionTable
 *     RtlRemovePropertyStore
 *     RtlReplaceSidInSd
 *     RtlReserveChunkLZNT1
 *     RtlSelfRelativeToAbsoluteSD
 *     RtlSelfRelativeToAbsoluteSD2
 *     RtlSparseArrayElementAllocate
 *     RtlUnicodeStringToInt64
 *     RtlWriteNonVolatileMemory
 *     SdbGetDatabaseID
 *     SdbpCheckMatchingRegistryValue
 *     SdbpCheckMatchingTextEntry
 *     SdbpGetProcessHistory
 *     SdbpInitializeSearchDBContext
 *     SdbpReadMappedData
 *     SdbpResolveMatchingFile
 *     SdbQueryDataExTagID
 *     SddlAddAccessFilterAce
 *     SddlFilterSacl
 *     SddlpReAlloc
 *     SdxiSubmitWorkToCpu
 *     SeAppendPrivileges
 *     SeCaptureSidAndAttributesArray
 *     SeCodeIntegritySetInformationProcess
 *     SeCopyClientToken
 *     SecureDump_ConvertParsedRSAPubKeyToBCryptPubKey
 *     SecureDump_Get_SecureDumpHeader
 *     SecureDump_ReadRegistry
 *     SeDefaultObjectMethod
 *     SeGetProcessAntiTamperUIPolicy
 *     SeLocateProcessImageName
 *     SeLogAccessFailure
 *     SendCaptureStateNotificationsWorker
 *     SepAddAgentIdClaimToToken
 *     SepAdtMarshallAuditRecord
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtStagingEvent
 *     SepAppendAceToTokenObjectAcl
 *     SepAppendDefaultDacl
 *     SepAppendPrimaryGroup
 *     SepCaptureFqbnArray
 *     SepCaptureOctetStringArray
 *     SepCaptureUnicodeStringArray
 *     SepConcatenatePrivileges
 *     SepCopyTokenAccessInformation
 *     SepCopyTokenLoggingInformation
 *     SepCreateImpersonationTokenDacl
 *     SepCreateTokenEx
 *     SepDuplicateToken
 *     SepExpandDynamic
 *     SepExpandSingletonArrays
 *     SepFilterToken
 *     SepFlattenAcl
 *     SepFreeDefaultDacl
 *     SepFreePrimaryGroup
 *     SepGetLearningModeObjectInformation
 *     SepGetLogonSessionAccountInfo
 *     SepGetMandatoryAccessControlList
 *     SepImageVerificationCallbackPreProcess
 *     SepLoadNgenLocations
 *     SepProbeAndCaptureString_U
 *     SepReadAndPopulateCapes
 *     SepReadSingleCap
 *     SepRegQueryValue
 *     SepRmDispatchDataToLsa
 *     SepRmFetchGlobalSacl
 *     SepRmGlobalSaclSetWrkr
 *     SepSetTokenPackage
 *     SepSetTokenTrust
 *     SepUpdateLogonSessionTrack
 *     SeQueryInformationToken
 *     SeQuerySecureBootPolicyValue
 *     SeQuerySecurityDescriptorInfo
 *     SeQueryUserSidToken
 *     SeReportSecurityEventWithSubCategory
 *     SeRmReferenceFindCapName
 *     SeSecureBootRegisterPolicy
 *     SfsFwpApplyPatch
 *     SiGetBootDeviceName
 *     SiGetEspFromFirmware
 *     SiGetRegistryValue
 *     SiQuerySystemInformationString
 *     SleepstudyHelperSetBlockerVerboseDescription
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmArrayGrow
 *     SmDecompressBuffer
 *     SmHpBufferProtectEx
 *     SmHpChunkUnprotect
 *     SmPrepareForFatalHeapCorruption
 *     SmProcessListRequestExtended
 *     SmRecordDecompressionFailureDumpPayload
 *     SPCallServerHandleGetCurrentHardwareID
 *     SPCallServerHandleGetLicenseChallenge
 *     SPCallServerHandleQueryPolicy
 *     SshpSessionManagerFlushControlEventBufferWorker
 *     SshpSessionManagerSendControlEvent
 *     sub_14043AE00
 *     sub_14043B170
 *     sub_140517EE4
 *     sub_1405699C0
 *     sub_14078C010
 *     sub_140846878
 *     sub_140881344
 *     sub_140A18530
 *     sub_140A22CC4
 *     sub_140A252E0
 *     sub_140A25494
 *     sub_140A262A8
 *     sub_140A26578
 *     sub_140A26790
 *     sub_140A2718C
 *     sub_140AB4BF0
 *     sub_140AD93D0
 *     sub_140AEC8C4
 *     sub_140B64D90
 *     sub_140B65874
 *     sub_140B65DD4
 *     sub_140B6C28C
 *     sub_140B6D658
 *     sub_140B6EE58
 *     sub_140B6F554
 *     sub_140C95040
 *     SymCryptEcDhSecretAgreement
 *     SymCryptEcpointCopy
 *     SymCryptFdef369ModInvMontgomery
 *     SymCryptFdef369ModPreGetMontgomery
 *     SymCryptFdefIntCopy
 *     SymCryptFdefIntCopyMixedSize
 *     SymCryptFdefModDivPow2
 *     SymCryptFdefModElementCopy
 *     SymCryptFdefModElementToIntGeneric
 *     SymCryptFdefModInvMontgomery
 *     SymCryptFdefModPreGetMontgomery
 *     SymCryptFdefRawDivMod
 *     SymCryptHashAppendInternal
 *     SymCryptMarvin32Append
 *     SymCryptMlDsaExpandA
 *     SymCryptMlDsaExpandS
 *     SymCryptMlDsaKeyGenerateEx
 *     SymCryptMlDsaPkEncode
 *     SymCryptMlDsaSigDecode
 *     SymCryptMlDsaSigEncode
 *     SymCryptMlDsaSkEncode
 *     SymCryptParallelHashSetNextWork
 *     SymCryptRsaPkcs1ApplySignaturePadding
 *     SymCryptSha256Append
 *     SymCryptSha512Append
 *     updatewindow
 *     vDbgPrintExWithPrefixInternalHelper
 *     VfBuildMdlFromScatterGatherList
 *     VfInitBootDriversLoaded
 *     VfInitSetVerifyDriverTargets
 *     VfIrpLogRetrieveWmiData
 *     VfProbeAndCaptureUnicodeStringBuffer
 *     VfPtAddStackInfoIfNotExist
 *     VfSuspectDriversAllocateEntry
 *     VfSuspectDriversAllocateEntryEx
 *     VfSuspectDriversGetVerifierInformation
 *     VfSuspectExcludedDriversAllocateEntry
 *     VfTargetDriversAllocateFullName
 *     VfVolatileSetDifRuleClass
 *     VhdiAutoAttachOneVhd
 *     VhdiMountVhdFile
 *     VhdInitialize
 *     ViCopyBackModifiedBuffer
 *     ViDdiBuildWmiRegInfoData
 *     ViFaultsAddAppNoDuplicates
 *     ViMapDoubleBuffer
 *     ViSpRtlReplaceStringBuffer
 *     ViThunkCreateThunkTable
 *     VmPrefetchVirtualAddresses
 *     VrpAddNamespaceNodeToList
 *     VrpAllocateDiffHiveEntry
 *     VrpCreateNamespaceNode
 *     VrpDestroyNamespaceNode
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpUpdateKeyInformation
 *     VslAccessPciDevice
 *     VslAllocateKernelShadowStack
 *     VslExchangeEntropy
 *     VslFastFlushSecureRangeList
 *     VslQueryPrivilegedAccessedState
 *     VslReportBugCheckProgress
 *     VslTransformDumpKey
 *     WbDispatchOperation
 *     wcscpy
 *     wcsncat
 *     wcsncpy
 *     WdipSemQueryValueFromRegistry
 *     WheaGetCurrentProcessName
 *     WheaHwErrorReportSubmitDeviceDriver
 *     WheaLogInternalEvent
 *     WheapAddSectionFromGenericErrorData
 *     WheapCheckForAndReportErrorsFromPreviousSession
 *     WheapCompressErrorRecord
 *     WheapInsertPageToList
 *     WheapLogIpmiSELEvent
 *     WheapSaveRecordForLiveDump
 *     WheapWmiExecuteErrorInjectionMethod
 *     WheapWmiExecutePluginCtlMethod
 *     WheaReportFatalHwErrorDeviceDriverEx
 *     WheaReportHwErrorDeviceDriverEx
 *     WmipCachePtrs
 *     WmipCopyFromEventQueues
 *     WmipCountedToSz
 *     WmipDereferenceEvent
 *     WmipFirmwareTableHandler
 *     WmipGenerateMofResourceNotification
 *     WmipGenerateRegistrationNotification
 *     WmipGetSMBiosEventlog
 *     WmipIncludeStaticNames
 *     WmipInsertMofResource
 *     WmipPrepareForWnodeAD
 *     WmipPrepareWnodeSI
 *     WmipQuerySingleMultiple
 *     WmipQueryWmiDataBlock
 *     WmipQueueNotification
 *     WmipSDRegistryQueryRoutine
 *     WmipTranslateFileHandle
 *     WmipTranslatePDOInstanceNames
 *     WmipWriteWnodeToObject
 *     WmiVerifierCopyEvent
 *     Xp10BitCopy
 *     Xp10ScatteredCopy
 *     Xp10ScatteredReadBytes
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
        {
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        }
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
        {
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        }
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
