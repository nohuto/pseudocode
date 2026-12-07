/*
 * XREFs of CmpFreeKeyByCell
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpCleanupLightWeightUoWData
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCreateChild
 *     CmpCreateTombstone
 *     CmpDeleteTree
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpRemoveHiveFromNamespace
 *     CmpSyncSubKeysAfterDelete
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 *     CmRestoreKey
 * Callees:
 *     CmLockHiveSecurityExclusive
 *     CmpFreeKeyBody
 *     CmpFreeSecurityDescriptor
 *     CmpFreeValue
 *     CmpMarkKeyDirty
 *     CmpRemoveSubKey
 *     CmUnlockHiveSecurity
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpFreeKeyByCell(ULONG_PTR BugCheckParameter3, unsigned int a2, char a3)
{
  signed int v6; // edi
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v8; // rdi
  unsigned int v9; // edx
  unsigned __int64 v10; // rax
  unsigned int v12; // edx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v14; // r15
  __int64 i; // rsi
  unsigned int v16[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v17[4]; // [rsp+28h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+50h] BYREF
  int v19; // [rsp+8Ch] [rbp+54h]

  v19 = 0;
  v18 = -1;
  v16[0] = -1;
  v17[0] = -1;
  v16[1] = 0;
  v17[1] = 0;
  CmLockHiveSecurityExclusive(BugCheckParameter3);
  v6 = CmpMarkKeyDirty(BugCheckParameter3, a2, a3);
  if ( v6 < 0 )
  {
    goto LABEL_21;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, a2, &v18);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, a2, &v18);
  }
  v8 = CellFlat;
  if ( !CellFlat )
  {
    v6 = -1073741670;
    goto LABEL_21;
  }
  if ( a3 == 1 )
  {
    if ( !CmpRemoveSubKey(BugCheckParameter3, *(_DWORD *)(CellFlat + 16), a2) )
    {
      goto LABEL_32;
    }
    v9 = *(_DWORD *)(v8 + 16);
    v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
        ? HvpGetCellFlat(BugCheckParameter3, v9, v16)
        : HvpGetCellPaged(BugCheckParameter3, v9, v16);
    if ( !v10 )
    {
      goto LABEL_32;
    }
    if ( !(*(_DWORD *)(v10 + 20) + *(_DWORD *)(v10 + 24)) )
    {
      *(_WORD *)(v10 + 52) = 0;
      *(_DWORD *)(v10 + 56) = 0;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v16);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v16);
    }
  }
  if ( (*(_BYTE *)(v8 + 2) & 0x42) == 0 )
  {
    if ( !*(_DWORD *)(v8 + 36) )
    {
LABEL_16:
      if ( *(_DWORD *)(v8 + 44) != -1 )
      {
        CmpFreeSecurityDescriptor(BugCheckParameter3, a2);
      }
      goto LABEL_18;
    }
    v12 = *(_DWORD *)(v8 + 40);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter3, v12, v17);
    }
    else
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter3, v12, v17);
    }
    v14 = CellPaged;
    if ( CellPaged )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v8 + 36); i = (unsigned int)(i + 1) )
      {
        CmpFreeValue(BugCheckParameter3, *(unsigned int *)(v14 + 4 * i));
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v17);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v17);
      }
      HvFreeCell(BugCheckParameter3, *(unsigned int *)(v8 + 40));
      goto LABEL_16;
    }
LABEL_32:
    v6 = -1073741670;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v18);
    }
    goto LABEL_21;
  }
LABEL_18:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, &v18);
  }
  v6 = CmpFreeKeyBody(BugCheckParameter3, a2) == 0 ? 0xC000009A : 0;
LABEL_21:
  CmUnlockHiveSecurity(BugCheckParameter3);
  return (unsigned int)v6;
}
