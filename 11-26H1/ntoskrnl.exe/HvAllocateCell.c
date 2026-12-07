/*
 * XREFs of HvAllocateCell
 * Callers:
 *     CmpAddSubKeyEx
 *     CmpAddValueKeyNew
 *     CmpAddValueKeyTombstone
 *     CmpAddValueToListEx
 *     CmpConcatenateValueLists
 *     CmpCopyCell
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpCreateRootNode
 *     CmpCreateTombstone
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetValueDataExisting
 *     CmpSetValueDataNew
 *     CmpSetValueKeyExisting
 *     CmpSetValueKeyNew
 *     CmpSplitLeaf
 *     CmRenameKey
 *     HvDuplicateCell
 * Callees:
 *     ExfTryToWakePushLock
 *     HvLockHiveWriter
 *     HvpAddBin
 *     HvpDelistFreeCell
 *     HvpEnlistFreeCell
 *     HvpFindFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellContextMove
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvpRemoveFreeCellHint
 *     KeAbPostRelease
 */

__int64 __fastcall HvAllocateCell(
        ULONG_PTR BugCheckParameter2,
        int a2,
        int a3,
        unsigned int *a4,
        _QWORD *a5,
        __int64 a6)
{
  unsigned int v7; // edx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // r12d
  unsigned int v12; // edi
  unsigned int FreeCell; // r15d
  unsigned int *v14; // rsi
  unsigned int v15; // r8d
  unsigned int v16; // edi
  __int64 v17; // r8
  unsigned int v18; // eax
  unsigned int v19; // edx
  int v20; // r9d
  char v21; // bl
  _DWORD *v22; // rax
  int v23; // edi
  unsigned int v25; // edi
  unsigned int v26; // r8d
  unsigned int v27; // eax
  unsigned int v28; // r12d
  unsigned int v29; // edx
  unsigned __int64 CellFlat; // rax
  int v31; // [rsp+30h] [rbp-20h] BYREF
  __int64 v32; // [rsp+38h] [rbp-18h] BYREF
  __int64 v33[2]; // [rsp+40h] [rbp-10h] BYREF

  v7 = (a2 + 11) & 0xFFFFFFF8;
  v9 = 0x4000LL;
  v10 = 0;
  while ( v7 > (unsigned int)v9 )
  {
    v9 = (unsigned int)(2 * v9);
    ++v10;
  }
  if ( !v10 )
  {
    v9 = v7;
  }
  if ( (unsigned int)v9 > 0x100000 )
  {
    return (unsigned int)-1073741670;
  }
  v33[0] = 0LL;
  v31 = -1;
  v32 = 0LL;
  HvpGetCellContextInitialize((__int64)v33);
  v11 = 23;
  v12 = ((unsigned int)v9 >> 3) - 1;
  if ( v12 >= 0x10 )
  {
    v25 = v12 >> 4;
    if ( v25 > 0xFF )
    {
      v12 = 23;
    }
    else
    {
      _BitScanReverse(&v25, v25);
      v12 = v25 + 16;
    }
  }
  HvLockHiveWriter(BugCheckParameter2);
  FreeCell = HvpFindFreeCell(BugCheckParameter2, v12, v9, a3, &v32, (unsigned int *)v33);
  if ( FreeCell != -1 )
  {
    v14 = (unsigned int *)v32;
    goto LABEL_9;
  }
  FreeCell = 0;
  v23 = HvpAddBin(BugCheckParameter2, v9, a3, &v31);
  if ( v23 >= 0 )
  {
    FreeCell = v31 + 32;
    v29 = v31 + 32;
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v29, (unsigned int *)v33);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v29, v33);
    }
    v14 = (unsigned int *)((CellFlat - 4) & -(__int64)(CellFlat != 0));
LABEL_9:
    v15 = *v14;
    v16 = *v14 - v9;
    if ( v16 < 8 )
    {
      HvpDelistFreeCell(BugCheckParameter2, FreeCell, a3);
      *v14 = -*v14;
    }
    else
    {
      *(unsigned int *)((char *)v14 + v9) = v16;
      *v14 = -(int)v9;
      if ( v31 == -1 )
      {
        v17 = (v15 >> 3) - 1;
        LODWORD(v32) = 0;
        if ( (unsigned int)v17 >= 0x10 )
        {
          v26 = (unsigned int)v17 >> 4;
          if ( v26 > 0xFF )
          {
            v17 = 23LL;
          }
          else
          {
            _BitScanReverse(&v26, v26);
            v17 = v26 + 16;
          }
        }
        LODWORD(v32) = 0;
        v18 = (v16 >> 3) - 1;
        if ( v18 >= 0x10 )
        {
          v27 = v18 >> 4;
          if ( v27 <= 0xFF )
          {
            _BitScanReverse(&v28, v27);
            v11 = v28 + 16;
          }
        }
        else
        {
          v11 = (v16 >> 3) - 1;
        }
        if ( (_DWORD)v17 == v11 )
        {
          goto LABEL_17;
        }
        HvpRemoveFreeCellHint(BugCheckParameter2, FreeCell, v17, a3, 0);
        v19 = FreeCell + v9;
        v20 = a3;
      }
      else
      {
        v20 = a3;
        v19 = FreeCell + v9;
      }
      HvpEnlistFreeCell(BugCheckParameter2, v19, v16, v20);
    }
LABEL_17:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 + 80));
    }
    KeAbPostRelease(BugCheckParameter2 + 80);
    v21 = 0;
    if ( a5 )
    {
      v22 = v14 + 1;
      v14 = 0LL;
      *a5 = v22;
      HvpGetCellContextMove(a6, (__int64)v33);
    }
    v23 = 0;
    goto LABEL_22;
  }
  v14 = (unsigned int *)v32;
  v21 = 1;
LABEL_22:
  if ( v14 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v33);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)v33);
    }
  }
  if ( v21 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 + 80));
    }
    KeAbPostRelease(BugCheckParameter2 + 80);
  }
  if ( v23 >= 0 )
  {
    v23 = 0;
    *a4 = FreeCell;
  }
  return (unsigned int)v23;
}
