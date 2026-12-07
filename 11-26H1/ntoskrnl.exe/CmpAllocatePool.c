/*
 * XREFs of CmpAllocatePool
 * Callers:
 *     CmAllocateExtraParameter
 *     CmCallbackGetKeyObjectID
 *     CmDeleteValueKey
 *     CmGetSystemDriverList
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmpAddToHiveFileList
 *     CmpAllocateParseContext
 *     CmpBuildAdminInformation
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpConstructName
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameFromKeyNodes
 *     CmpConstructNameWithStatus
 *     CmpCopySyncTree
 *     CmpCreateGlobalKeyLockEntry
 *     CmpCreateRegistryProcessToken
 *     CmpCreateSiloKeyLockEntry
 *     CmpDoAccessCheckOnSubtree
 *     CmpDoFileWrite
 *     CmpDoParseKey
 *     CmpDoReadTxRBigLogRecord
 *     CmpEnumerateLayeredKey
 *     CmpFinishSystemHivesLoad
 *     CmpGetNameControlBlock
 *     CmpGetValueForAudit
 *     CmpInitializeDriverStores
 *     CmpInitializeLoadOptions
 *     CmpInitializeSystemHive
 *     CmpIsKcbInvolvedInVirtualization
 *     CmpIsKeyDeleted
 *     CmpKeyEnumStackStart
 *     CmpLightWeightCreateModificationData
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpLoadHiveVolatile
 *     CmpLockKeyBodyIntoMemory
 *     CmpLogTransactionAbortedWithChildName
 *     CmpMarkIndexDirty
 *     CmpMergeKeyValues
 *     CmpParseKey
 *     CmpPromoteKey
 *     CmpQueryKeySecurity
 *     CmpReadBuildVersion
 *     CmpRecordShutdownStopTime
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpReserveRollbackPacketSpace
 *     CmpSaveBootControlSet
 *     CmpSetSecurityDescriptorInfo
 *     CmpSortedValueEnumStackEntryStart
 *     CmpSortedValueEnumStackStartFromKeyNodeStack
 *     CmpStartKcbStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpStartKeyNodeStack
 *     CmpSubtreeEnumeratorStart
 *     CmQueryValueKey
 *     CmReplaceKey
 *     CmSetValueKey
 *     HvpPerformLogFileRecovery
 *     HvpRecoverDataReadRoutine
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall CmpAllocatePool(POOL_FLAGS a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePool2(a1, a2, a3);
}
