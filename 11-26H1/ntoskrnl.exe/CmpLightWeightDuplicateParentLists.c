/*
 * XREFs of CmpLightWeightDuplicateParentLists
 * Callers:
 *     CmpLightWeightCreateModificationData
 * Callees:
 *     CmpDuplicateIndex
 *     CmpMarkEntireIndexDirty
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpLightWeightDuplicateParentLists(ULONG_PTR BugCheckParameter3, __int64 a2, __int64 a3)
{
  unsigned int v5; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v7; // rbp
  int i; // esi
  unsigned int v9; // r15d
  int v10; // edi
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  HvpGetCellContextInitialize((__int64)&v12);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v5, (unsigned int *)&v12);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v5, &v12);
  }
  v7 = CellFlat;
  if ( CellFlat )
  {
    for ( i = 0; i < 2; ++i )
    {
      v9 = *(_DWORD *)(v7 + 4LL * i + 28);
      if ( v9 != -1 )
      {
        v10 = CmpMarkEntireIndexDirty(BugCheckParameter3, v9);
        if ( v10 < 0 )
        {
          goto LABEL_9;
        }
        v10 = CmpDuplicateIndex(BugCheckParameter3, v9, i, (unsigned int *)(a3 + 12 + 4LL * i));
        if ( v10 < 0 )
        {
          goto LABEL_9;
        }
        *(_DWORD *)(a3 + 4LL * i + 4) = *(_DWORD *)(v7 + 4LL * i + 20);
      }
    }
    v10 = 0;
LABEL_9:
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v12);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v12);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v10;
}
