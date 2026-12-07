/*
 * XREFs of CmpGetSecurityDescriptorNodeEx
 * Callers:
 *     CmpAssignKeySecurity
 *     CmpAssignSecurityDescriptor
 *     CmpCopyKeyPartial
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCopySaclToVirtualKey
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpSyncKeyValues
 *     CmpUndoDeleteKeyForTrans
 * Callees:
 *     CmpFindMatchingDescriptorCell
 *     CmpInsertSecurityCellList
 *     CmpKeySecurityIncrementReferenceCount
 *     CmpUpdateKeyNodeAccessBits
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     RtlLengthSecurityDescriptorStrict
 */

__int64 __fastcall CmpGetSecurityDescriptorNodeEx(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        __int64 a3,
        int a4,
        _DWORD *Src,
        char a6,
        unsigned int *a7)
{
  unsigned int v8; // esi
  int v12; // edx
  int inserted; // edi
  const void *v14; // r14
  unsigned int v15; // r15d
  int v17; // eax
  unsigned int v18; // eax
  _DWORD *v19; // rcx
  __int64 v20; // r14
  __int64 CellFlat; // rax
  ULONG_PTR v22; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+38h] [rbp-18h] BYREF
  __int64 v24; // [rsp+40h] [rbp-10h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+80h] [rbp+30h] BYREF

  LODWORD(v22) = 0;
  v8 = -1;
  v23 = 0LL;
  LODWORD(BugCheckParameter3) = -1;
  v24 = 0LL;
  HvpGetCellContextInitialize((__int64)&v23);
  inserted = HvpMarkCellDirty(BugCheckParameter2, v12, 0, 0);
  if ( inserted < 0 )
  {
    return (unsigned int)inserted;
  }
  CmpUpdateKeyNodeAccessBits(BugCheckParameter2, a3, a2);
  v14 = Src;
  if ( CmpFindMatchingDescriptorCell(BugCheckParameter2, Src, a4, (unsigned int *)&v22, 0LL) )
  {
    v15 = v22;
    inserted = HvpMarkCellDirty(BugCheckParameter2, v22, 0, 0);
    if ( inserted < 0 )
    {
      return (unsigned int)inserted;
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v15, (unsigned int *)&v23);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v15, &v23);
    }
    v20 = CellFlat;
    inserted = CmpKeySecurityIncrementReferenceCount(CellFlat, BugCheckParameter2, v15, 0);
    if ( inserted < 0 )
    {
      goto LABEL_17;
    }
    *a7 = v15;
    goto LABEL_16;
  }
  if ( KeGetCurrentThread()->PreviousMode
    && (*(_DWORD *)(BugCheckParameter2 + 4120) & 0x20) != 0
    && *(_DWORD *)(BugCheckParameter2 + 1880) > 1u )
  {
    return (unsigned int)-1073741790;
  }
  v17 = RtlLengthSecurityDescriptorStrict((__int64)v14);
  inserted = HvAllocateCell(BugCheckParameter2, v17 + 20, a4, (unsigned int *)&BugCheckParameter3, &v24, (__int64)&v23);
  if ( inserted < 0 )
  {
    v8 = BugCheckParameter3;
    v20 = v24;
LABEL_17:
    if ( v20 )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v23);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v23);
      }
    }
    goto LABEL_20;
  }
  v18 = RtlLengthSecurityDescriptorStrict((__int64)v14);
  v19 = (_DWORD *)v24;
  *(_WORD *)v24 = 27507;
  v19[3] = 1;
  v19[4] = v18;
  memmove(v19 + 5, v14, v18);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v23);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v23);
  }
  v8 = BugCheckParameter3;
  v20 = 0LL;
  inserted = CmpInsertSecurityCellList(BugCheckParameter2, a2, BugCheckParameter3, a6);
  if ( inserted >= 0 )
  {
    *a7 = v8;
    v8 = -1;
LABEL_16:
    inserted = 0;
    goto LABEL_17;
  }
LABEL_20:
  if ( v8 != -1 )
  {
    HvFreeCell(BugCheckParameter2, v8);
  }
  return (unsigned int)inserted;
}
