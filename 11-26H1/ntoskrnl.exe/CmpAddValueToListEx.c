/*
 * XREFs of CmpAddValueToListEx
 * Callers:
 *     CmpCopyKeyPartial
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpMergeKeyValues
 *     CmpSetValueKeyNew
 *     CmpSetValueKeyTombstone
 *     CmpSyncKeyValues
 *     CmSetValueKey
 * Callees:
 *     HvAllocateCell
 *     HvpGetCellContextInitialize
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvReallocateCell
 */

__int64 __fastcall CmpAddValueToListEx(
        ULONG_PTR BugCheckParameter2,
        int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int *a5,
        int a6)
{
  __int64 v6; // r12
  int v9; // r10d
  unsigned int v10; // ebx
  unsigned int v11; // r15d
  int v12; // edx
  int Cell; // eax
  __int64 v14; // r8
  unsigned int v15; // esi
  unsigned int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h] BYREF
  __int64 v21[3]; // [rsp+50h] [rbp-18h] BYREF

  v6 = a3;
  LODWORD(v19) = 0;
  v20 = 0LL;
  v21[0] = 0LL;
  HvpGetCellContextInitialize((__int64)&v20);
  v10 = *a5;
  v11 = *a5 + 1;
  if ( v11 > 1 )
  {
    if ( v11 >= 0x64 )
    {
      v17 = 4 * ((v10 + 100) & 0xFFFFFF9C);
      if ( v17 > 0x1000 )
      {
        v17 = (v17 + 4095) & 0xFFFFF000;
      }
    }
    else
    {
      v17 = 4 * v10 + 4;
    }
    Cell = HvReallocateCell(
             BugCheckParameter2,
             a5[1],
             v17,
             1,
             (unsigned int *)&v19,
             (unsigned __int64 *)v21,
             (__int64)&v20);
  }
  else
  {
    v12 = 1;
    if ( a6 )
    {
      v12 = a6;
    }
    Cell = HvAllocateCell(BugCheckParameter2, 4 * v12, v9, (unsigned int *)&v19, v21, (__int64)&v20);
  }
  v14 = v21[0];
  v15 = Cell;
  if ( Cell >= 0 )
  {
    for ( a5[1] = v19; v10 > (unsigned int)v6; *(_DWORD *)(v14 + 4 * v18) = *(_DWORD *)(v14 + 4LL * v10) )
    {
      v18 = v10--;
    }
    *(_DWORD *)(v14 + 4 * v6) = a2;
    v15 = 0;
    *a5 = v11;
  }
  if ( v14 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v20);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v20);
    }
  }
  return v15;
}
