/*
 * XREFs of HvpGetCellContextInitialize
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmEnumerateValueFromLayeredKey
 *     CmEnumerateValueKey
 *     CmpAddSubKeyEx
 *     CmpAddSubKeyToList
 *     CmpAddToLeaf
 *     CmpAddValueKeyNew
 *     CmpAddValueKeyTombstone
 *     CmpAddValueToListEx
 *     CmpAssignKeySecurity
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpCheckKey
 *     CmpCheckKeyNodeStackAccess
 *     CmpCheckLeaf
 *     CmpCheckRegistry2
 *     CmpCheckSecurityCellAccess
 *     CmpCheckValueList
 *     CmpCloneKCBValueListForTrans
 *     CmpConcatenateValueLists
 *     CmpConstructNameFromKeyNodes
 *     CmpCopyCell
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCopyValue
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpCreateKeyControlBlock
 *     CmpCreateRootNode
 *     CmpCreateTombstone
 *     CmpDereferenceSecurityNode
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpEnumerateLayeredKey
 *     CmpFindNameInListCellWithStatus
 *     CmpFindNameInListWithStatus
 *     CmpFreeKeyValueList
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpGetSymbolicLinkTarget
 *     CmpGetValueForAudit
 *     CmpKeyEnumStackEntryInitialize
 *     CmpKeyNodeStackEntryInitialize
 *     CmpLightWeightDuplicateParentLists
 *     CmpLoadHiveVolatile
 *     CmpMarkAllChildrenDirty
 *     CmpMarkEntireIndexDirty
 *     CmpMarkIndexDirty
 *     CmpMarkIndexDirtyInStorageType
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpQueryKeyDataFromNode
 *     CmpReferenceSecurityNode
 *     CmpRefreshHive
 *     CmpSetKeySecurity
 *     CmpSetValueKeyNew
 *     CmpSortedValueEnumStackEntryStart
 *     CmpSyncKeyValues
 *     CmpUpdateHiveRootCellFlags
 *     CmpValidateHiveSecurityDescriptors
 *     CmpValueEnumStackAdvance
 *     CmpValueEnumStackEntryInitialize
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpWalkOneLevel
 *     CmQueryValueKey
 *     CmRenameKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     HvAllocateCell
 *     HvDuplicateCell
 *     HvIsCellAllocated
 *     HvpDoAllocateCell
 *     HvpGetCellContextReinitialize
 *     HvReallocateCell
 * Callees:
 *     HvpGetBinContextInitialize
 */

__int64 __fastcall HvpGetCellContextInitialize(__int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)a1 = -1;
  return HvpGetBinContextInitialize((_WORD *)(a1 + 4));
}
