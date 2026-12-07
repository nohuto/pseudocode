/*
 * XREFs of HvReallocateCell
 * Callers:
 *     CmpAddToLeaf
 *     CmpAddValueToListEx
 *     CmpRemoveValueFromList
 *     CmpSetValueDataExisting
 *     CmpSetValueKeyExisting
 *     CmpSplitLeaf
 *     CmRestoreKey
 * Callees:
 *     HvFreeCell
 *     HvpDoAllocateCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellContextMove
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall HvReallocateCell(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        int a3,
        char a4,
        unsigned int *a5,
        unsigned __int64 *a6,
        __int64 a7)
{
  void *v11; // r15
  unsigned int v12; // edx
  unsigned __int64 CellFlat; // rax
  const void *v14; // rsi
  unsigned int v15; // r13d
  __int64 v16; // rcx
  int v17; // edi
  unsigned int v19; // edx
  int v20; // ecx
  void *v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // [rsp+30h] [rbp-10h] BYREF
  void *v24; // [rsp+38h] [rbp-8h] BYREF
  __int64 v25; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+50h] BYREF

  v25 = 0LL;
  v23 = 0LL;
  v26 = -1;
  HvpGetCellContextInitialize((__int64)&v25);
  v11 = 0LL;
  v24 = 0LL;
  HvpGetCellContextInitialize((__int64)&v23);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, v12, (unsigned int *)&v25);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, v12, &v25);
  }
  v14 = (const void *)CellFlat;
  v15 = -4 - *(_DWORD *)(CellFlat - 4);
  if ( a3 + 4 <= (unsigned int)-*(_DWORD *)(CellFlat - 4) )
  {
    v16 = a7;
    *a5 = a2;
    *a6 = CellFlat;
    HvpGetCellContextMove(v16, (__int64)&v25);
    return 0;
  }
  v19 = 0x4000;
  v20 = 0;
  while ( ((a3 + 11) & 0xFFFFFFF8) > v19 )
  {
    v19 *= 2;
    ++v20;
  }
  if ( !v20 )
  {
    v19 = (a3 + 11) & 0xFFFFFFF8;
  }
  if ( v19 > 0x100000 )
  {
    v17 = -1073741670;
LABEL_19:
    if ( v14 )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v25);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v25);
      }
    }
    goto LABEL_20;
  }
  v17 = HvpDoAllocateCell(BugCheckParameter2, v19, a2 >> 31, &v26, &v24, (__int64)&v23);
  if ( v17 < 0 )
  {
    v11 = v24;
    goto LABEL_19;
  }
  v21 = v24;
  memmove(v24, v14, v15);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v25);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v25);
  }
  if ( a4 )
  {
    HvFreeCell(BugCheckParameter2, a2);
  }
  *a5 = v26;
  v22 = a7;
  *a6 = (unsigned __int64)v21;
  HvpGetCellContextMove(v22, (__int64)&v23);
  v17 = 0;
LABEL_20:
  if ( v11 )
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
  return (unsigned int)v17;
}
