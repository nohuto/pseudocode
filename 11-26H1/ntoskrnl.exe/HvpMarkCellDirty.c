/*
 * XREFs of HvpMarkCellDirty
 * Callers:
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmpAddSubKeyEx
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpCheckKey
 *     CmpCheckLeaf
 *     CmpCheckValueList
 *     CmpClearKeyAccessBits
 *     CmpCopySaclToVirtualKey
 *     CmpCopySyncTree2
 *     CmpCreateChild
 *     CmpCreateKeyControlBlock
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetKeyNodeForKcb
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpInsertSecurityCellList
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetKeyUserFlags
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpMarkAllChildrenDirty
 *     CmpMarkCurrentProfileDirty
 *     CmpMarkCurrentValueDirty
 *     CmpMarkEntireIndexDirty
 *     CmpMarkIndexDirtyInStorageType
 *     CmpMarkKeyDirty
 *     CmpMarkKeyParentDirty
 *     CmpMarkKeyValuesDirty
 *     CmpMarkValueDataDirty
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpProcessLightWeightUOW
 *     CmpRefreshHive
 *     CmpRemoveSubKeyCellNoCellRef
 *     CmpSelectLeaf
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetValueKeyExisting
 *     CmpSetValueKeyNew
 *     CmpSetValueKeyTombstone
 *     CmpSplitLeaf
 *     CmpTransMgrFreeVolatileData
 *     CmpUpdateHiveRootCellFlags
 *     CmpValidateHiveSecurityDescriptors
 *     CmpVEExecuteOpenLogic
 *     CmpWalkOneLevel
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     HvpIsFreeNeighbor
 * Callees:
 *     HvLockHiveWriter
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMarkDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveWriter
 */

__int64 __fastcall HvpMarkCellDirty(ULONG_PTR BugCheckParameter3, int a2, char a3, int a4)
{
  ULONG_PTR v4; // rsi
  int v6; // eax
  unsigned __int64 CellFlat; // rax
  int *v10; // rdi
  int v11; // edi
  int v12; // edi
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+54h] [rbp+Ch]

  v4 = (unsigned int)a2;
  v15 = 0;
  v6 = *(_DWORD *)(BugCheckParameter3 + 160);
  v14 = -1;
  if ( (v6 & 1) != 0 || a2 < 0 )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    HvLockHiveWriter(BugCheckParameter3);
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v4, &v14);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v4, &v14);
  }
  v10 = (int *)((CellFlat - 4) & -(__int64)(CellFlat != 0));
  if ( v10 )
  {
    if ( !HvpGetCellMap(BugCheckParameter3, v4) )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter3, v4, 0x2A7uLL);
    }
    v11 = *v10;
    if ( v11 < 0 )
    {
      v11 = -v11;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v14);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v14);
    }
    v12 = HvpMarkDirty(BugCheckParameter3, (int)v4 - 4, v11, a4);
    if ( !a3 )
    {
      HvUnlockHiveWriter(BugCheckParameter3);
    }
    if ( v12 >= 0 )
    {
      *(_BYTE *)(BugCheckParameter3 + 141) = 1;
      return 0LL;
    }
    return (unsigned int)v12;
  }
  else
  {
    if ( !a3 )
    {
      HvUnlockHiveWriter(BugCheckParameter3);
    }
    return 3221225626LL;
  }
}
