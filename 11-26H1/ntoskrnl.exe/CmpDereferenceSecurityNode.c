/*
 * XREFs of CmpDereferenceSecurityNode
 * Callers:
 *     CmpCopySaclToVirtualKey
 *     CmpFreeSecurityDescriptor
 *     CmpLightWeightCleanupSetSecDescUoW
 *     CmpLightWeightCommitSetSecDescUoW
 *     CmpSyncKeyValues
 *     CmpTransMgrFreeVolatileData
 *     CmpUndoDeleteKeyForTrans
 *     CmRenameKey
 * Callees:
 *     CmpKeySecurityDecrementReferenceCount
 *     CmpRemoveSecurityCellList
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpDereferenceSecurityNode(ULONG_PTR BugCheckParameter3, unsigned int a2)
{
  unsigned int v4; // edx
  __int64 CellFlat; // rax
  __int64 v6; // rsi
  char result; // al
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  HvpGetCellContextInitialize((__int64)&v8);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v4, (unsigned int *)&v8);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v4, &v8);
  }
  v6 = CellFlat;
  result = CmpKeySecurityDecrementReferenceCount(CellFlat, BugCheckParameter3, a2);
  if ( result )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v8);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v8);
    }
    CmpRemoveSecurityCellList(BugCheckParameter3, a2);
    return HvFreeCell(BugCheckParameter3, a2);
  }
  else if ( v6 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      return HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v8);
    }
    else
    {
      return HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v8);
    }
  }
  return result;
}
