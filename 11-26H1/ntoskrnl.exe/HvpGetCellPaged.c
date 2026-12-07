/*
 * XREFs of HvpGetCellPaged
 * Callers:
 *     CmAddLogForAction
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmEnumerateValueFromLayeredKey
 *     CmEnumerateValueKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmGetVisibleMaxValueNameLenAndDataLen
 *     CmpAddDriverToList
 *     CmpAddSecurityCellToCache
 *     CmpAddSubKeyEx
 *     CmpAddSubKeyToList
 *     CmpAddToLeaf
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpCheckKey
 *     CmpCheckKeyAccess
 *     CmpCheckKeyNodeStackAccess
 *     CmpCheckLeaf
 *     CmpCheckRegistry2
 *     CmpCheckSecurityCellAccess
 *     CmpCheckValueList
 *     CmpCleanUpSubKeyInfo
 *     CmpClearKeyAccessBits
 *     CmpCloneHwProfile
 *     CmpCloneKCBValueListForTrans
 *     CmpCompareInIndex
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpConcatenateValueLists
 *     CmpConstructNameFromKeyNodes
 *     CmpCopyCell
 *     CmpCopyKeyPartial
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCopySaclToVirtualKey
 *     CmpCopySyncTree2
 *     CmpCopyValue
 *     CmpCreateChild
 *     CmpCreateKeyControlBlock
 *     CmpCreateTombstone
 *     CmpDeleteTree
 *     CmpDereferenceSecurityNode
 *     CmpDoAccessCheckOnSubtree
 *     CmpDoBuildVirtualStack
 *     CmpDoCompareKeyName
 *     CmpDoFindSubKeyByNumber
 *     CmpDoParseKey
 *     CmpDuplicateIndex
 *     CmpEnumerateLayeredKey
 *     CmpFindControlSet
 *     CmpFindGroupOrderList
 *     CmpFindHiveSubKey
 *     CmpFindNameInListCellWithStatus
 *     CmpFindNameInListWithStatus
 *     CmpFindPathByNameEx
 *     CmpFindStateSepKeysRedirectionMapNode
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindSubKeyByNumber
 *     CmpFindSubKeyByNumberEx
 *     CmpFindSubKeyByNumberFromMergedView
 *     CmpFindSubkeyInHashByChildCell
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpFindSubKeyInRoot
 *     CmpFindTagIndex
 *     CmpFreeIndexByCell
 *     CmpFreeKeyBody
 *     CmpFreeKeyByCell
 *     CmpFreeKeyValueList
 *     CmpFreeKeyValues
 *     CmpFreeSecurityDescriptor
 *     CmpFreeValue
 *     CmpFreeValueData
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetBootValueData
 *     CmpGetKeyNodeForKcb
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpGetStateSepKeysRedirectionPathValue
 *     CmpGetSymbolicLinkTarget
 *     CmpGetSystemControlValues
 *     CmpGetValueData
 *     CmpGetValueForAudit
 *     CmpInsertSecurityCellList
 *     CmpIsLoadType
 *     CmpKeyEnumStackAdvanceInternal
 *     CmpKeyEnumStackEntryAdvance
 *     CmpKeyEnumStackEntryBegin
 *     CmpKeyEnumStackEntryNotifyPromotion
 *     CmpKeyEnumStackNotifyPromotion
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpLightWeightCommitAddKeyUoW
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightCommitDeleteValueKeyUoW
 *     CmpLightWeightCommitRecreateKeyUoW
 *     CmpLightWeightCommitSetSecDescUoW
 *     CmpLightWeightCommitSetUserFlagsUoW
 *     CmpLightWeightCommitSetValueKeyUoW
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightDuplicateParentLists
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetKeyUserFlags
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpLightWeightSwapParentSubKeyList
 *     CmpLoadHiveVolatile
 *     CmpLoadManufacturingModeNode
 *     CmpLoadManufacturingProfileNode
 *     CmpLoadManufacturingProfileServicesNode
 *     CmpLoadServicesNode
 *     CmpMarkAllChildrenDirty
 *     CmpMarkCurrentProfileDirty
 *     CmpMarkCurrentValueDirty
 *     CmpMarkEntireIndexDirty
 *     CmpMarkIndexDirty
 *     CmpMarkIndexDirtyInStorageType
 *     CmpMarkKeyDirty
 *     CmpMarkKeyParentDirty
 *     CmpMarkKeyValuesDirty
 *     CmpMarkValueDataDirty
 *     CmpMergeKeyValues
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpPopulateKeyNodeStackFromKeyNodeStack
 *     CmpPreserveSystemHiveData
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpQueryKeyData
 *     CmpQueryKeyDataFromCache
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpQueryKeyDataFromNode
 *     CmpRebuildKcbCache
 *     CmpReferenceSecurityNode
 *     CmpRefreshHive
 *     CmpRemoveSecurityCellList
 *     CmpRemoveSubKey
 *     CmpRemoveSubKeyCellNoCellRef
 *     CmpRemoveSubKeyFromList
 *     CmpRemoveValueFromList
 *     CmpSelectLeaf
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetValueDataExisting
 *     CmpSetValueKeyExisting
 *     CmpSortDriverList
 *     CmpSortedValueEnumStackEntryStart
 *     CmpSplitLeaf
 *     CmpSwapValueInList
 *     CmpSyncKeyValues
 *     CmpSyncSubKeysAfterDelete
 *     CmpUndoDeleteKeyForTrans
 *     CmpUpdateHiveRootCellFlags
 *     CmpUpdateKeyNodeAccessBits
 *     CmpUpdateParentForEachSon
 *     CmpValidateHiveSecurityDescriptors
 *     CmpValueEnumStackAdvance
 *     CmpValueEnumStackEntryStart
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 *     CmpWalkOneLevel
 *     CmpWalkUnicodeStringPath
 *     CmQueryKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 *     CmSelectQualifiedInstallLanguage
 *     CmSetKeyFlags
 *     CmSetValueKey
 *     HvAllocateCell
 *     HvDuplicateCell
 *     HvIsCellAllocated
 *     HvMarkCellDirty
 *     HvpDelistFreeCell
 *     HvpDoAllocateCell
 *     HvpFindFreeCell
 *     HvpMarkCellDirty
 *     HvReallocateCell
 * Callees:
 *     HvpGetCellMap
 *     HvpMapEntryGetBlockAddress
 */

unsigned __int64 __fastcall HvpGetCellPaged(ULONG_PTR BugCheckParameter3, unsigned int a2, _DWORD *a3)
{
  __int64 CellMap; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r9
  unsigned __int64 BlockAddress; // rax
  unsigned int v9; // r11d
  unsigned __int64 result; // rax
  int v11; // r10d

  if ( a2 == -1 )
  {
    KeBugCheckEx(0x51u, 0x32uLL, 1uLL, BugCheckParameter3, 0xFFFFFFFFuLL);
  }
  if ( HvShutdownComplete == 1 )
  {
    return 0LL;
  }
  CellMap = HvpGetCellMap(BugCheckParameter3, a2);
  BlockAddress = HvpMapEntryGetBlockAddress(v6, CellMap, (_WORD *)(v5 + 4), v7);
  result = BlockAddress + v9 + 4;
  *a3 = v11;
  return result;
}
