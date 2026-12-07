/*
 * XREFs of HvFreeCell
 * Callers:
 *     CmDeleteValueKey
 *     CmpAddSubKeyEx
 *     CmpAddToLeaf
 *     CmpAddValueKeyNew
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpConcatenateValueLists
 *     CmpCopyKeyPartial
 *     CmpCopyValue
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpDereferenceSecurityNode
 *     CmpDuplicateIndex
 *     CmpFreeIndexByCell
 *     CmpFreeKeyBody
 *     CmpFreeKeyByCell
 *     CmpFreeKeyValueList
 *     CmpFreeKeyValues
 *     CmpFreeValue
 *     CmpFreeValueData
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLightWeightCleanupSetValueKeyUoW
 *     CmpLightWeightCreateSetValueData
 *     CmpRemoveSubKeyCellNoCellRef
 *     CmpRemoveSubKeyFromList
 *     CmpRemoveValueFromList
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetValueDataExisting
 *     CmpSetValueDataNew
 *     CmpSetValueKeyExisting
 *     CmpSetValueKeyNew
 *     CmpSplitLeaf
 *     CmpSyncKeyValues
 *     CmpTransMgrFreeVolatileData
 *     CmpUndoDeleteKeyForTrans
 *     CmRenameKey
 *     CmSetValueKey
 *     HvReallocateCell
 * Callees:
 *     HvLockHiveWriter
 *     HvpEnlistFreeCell
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpIsFreeNeighbor
 *     HvpMapEntryGetBinAddress
 *     HvpMarkDirty
 *     HvpRemoveFreeCellHint
 *     HvUnlockHiveWriter
 *     memset_0
 */

__int64 __fastcall HvFreeCell(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  ULONG_PTR v2; // rbx
  __int64 CellMap; // rax
  __int64 v5; // rcx
  unsigned int v6; // r15d
  unsigned int v7; // r14d
  unsigned __int64 BinAddress; // rax
  _QWORD *v9; // r10
  __int64 v10; // rdx
  _DWORD *v11; // rbp
  int *v12; // rdi
  int *v13; // rdx
  unsigned int v14; // r9d
  int v15; // ecx
  __int64 v16; // r10
  int v17; // r8d
  int v18; // eax
  unsigned int v19; // ebx
  __int64 i; // rbp
  __int64 v22; // r8
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r11d
  __int64 v26; // rax
  int v27; // r8d
  _DWORD v28[14]; // [rsp+30h] [rbp-38h]
  int v29; // [rsp+80h] [rbp+18h] BYREF
  int *v30; // [rsp+88h] [rbp+20h] BYREF

  v2 = (unsigned int)BugCheckParameter3;
  LOWORD(v29) = 0;
  v30 = 0LL;
  HvpGetBinContextInitialize(&v29);
  HvLockHiveWriter(BugCheckParameter2);
  CellMap = HvpGetCellMap(BugCheckParameter2, v2);
  if ( !CellMap )
  {
    KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v2, 0x73BuLL);
  }
  v6 = (unsigned int)v2 >> 31;
  v7 = 0;
  BinAddress = HvpMapEntryGetBinAddress(v5, CellMap, &v29);
  v11 = (_DWORD *)BinAddress;
  if ( (*(_DWORD *)(v10 + 20) & 4) != 0 )
  {
    v24 = *(_DWORD *)(BinAddress + 4);
    v25 = v24 + *(_DWORD *)(BinAddress + 8);
    while ( v24 < v25 )
    {
      v26 = HvpGetCellMap(BugCheckParameter2, v24);
      *(_DWORD *)(v26 + 20) &= ~4u;
      v24 = v27 + 4096;
    }
  }
  v12 = (_DWORD *)((char *)v11 + *v9 + (v2 & 0xFFF));
  *v12 = -*v12;
  do
  {
    if ( HvpIsFreeNeighbor(BugCheckParameter2, v11, v12, &v30, (unsigned int)v2 >> 31) != 1 )
    {
      break;
    }
    v13 = v30;
    v14 = v7 + 1;
    v15 = *v12;
    v16 = v7;
    v17 = *v30;
    if ( v30 <= v12 )
    {
      *v30 = v17 + v15;
      v18 = v2 - v17;
      v12 = v13;
    }
    else
    {
      *v12 = v17 + v15;
      v18 = v15 + v2;
    }
    v28[v7++] = v17;
    v28[v16 + 2] = v18;
  }
  while ( v14 < 2 );
  v19 = (_DWORD)v12 + v11[1] + (v2 & 0x80000000) - (_DWORD)v11;
  if ( (int)HvpMarkDirty(BugCheckParameter2, v19, *v12, 0) >= 0 )
  {
    memset_0(v12 + 1, 252, *v12 - 4);
  }
  for ( i = 0LL; (unsigned int)i < v7; i = (unsigned int)(i + 1) )
  {
    v22 = (unsigned int)((v28[i] >> 3) - 1);
    v29 = 0;
    if ( (unsigned int)v22 >= 0x10 )
    {
      v23 = (unsigned int)v22 >> 4;
      if ( v23 > 0xFF )
      {
        v22 = 23LL;
      }
      else
      {
        _BitScanReverse(&v23, v23);
        v22 = v23 + 16;
      }
    }
    HvpRemoveFreeCellHint(BugCheckParameter2, (unsigned int)v28[i + 2], v22, v6, v19);
  }
  HvpEnlistFreeCell(BugCheckParameter2, v19, *v12, v6);
  return HvUnlockHiveWriter(BugCheckParameter2);
}
