/*
 * XREFs of CmpConcatenateValueLists
 * Callers:
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 * Callees:
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpConcatenateValueLists(
        ULONG_PTR BugCheckParameter2,
        unsigned int *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int *a5)
{
  unsigned int v8; // edx
  int v9; // r10d
  unsigned int v10; // r15d
  int v11; // eax
  char *v12; // r12
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned int v15; // edx
  const void *CellPaged; // rax
  unsigned int *v17; // rcx
  unsigned int v18; // esi
  unsigned int v19; // eax
  unsigned int v21; // edx
  const void *CellFlat; // rax
  unsigned int *v23; // rax
  __int64 v24; // [rsp+30h] [rbp-10h] BYREF
  void *v25; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v26; // [rsp+78h] [rbp+38h] BYREF
  __int64 v27; // [rsp+80h] [rbp+40h] BYREF

  v27 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = -1;
  HvpGetCellContextInitialize((__int64)&v24);
  HvpGetCellContextInitialize((__int64)&v27);
  v10 = *a2 + *a3;
  if ( v10 < *a2 )
  {
    return (unsigned int)-1073741670;
  }
  else if ( v10 )
  {
    v11 = HvAllocateCell(BugCheckParameter2, 4 * v10, v9, &v26, &v25, (__int64)&v24);
    v12 = (char *)v25;
    v13 = v11;
    if ( v11 < 0 )
    {
      v18 = v26;
    }
    else
    {
      v14 = 0;
      if ( *a2 )
      {
        v21 = a2[1];
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          CellFlat = (const void *)HvpGetCellFlat(BugCheckParameter2, v21, (unsigned int *)&v27);
        }
        else
        {
          CellFlat = (const void *)HvpGetCellPaged(BugCheckParameter2, v21, &v27);
        }
        memmove(v12, CellFlat, 4LL * *a2);
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v27);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v27);
        }
        v14 = *a2;
      }
      if ( *a3 )
      {
        v15 = a3[1];
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          CellPaged = (const void *)HvpGetCellFlat(BugCheckParameter2, v15, (unsigned int *)&v27);
        }
        else
        {
          CellPaged = (const void *)HvpGetCellPaged(BugCheckParameter2, v15, &v27);
        }
        memmove(&v12[4 * v14], CellPaged, 4LL * *a3);
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v27);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v27);
        }
      }
      v17 = a5;
      v18 = -1;
      v19 = v26;
      v13 = 0;
      *a5 = v10;
      v17[1] = v19;
    }
    if ( v12 )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v24);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v24);
      }
    }
    if ( v18 != -1 )
    {
      HvFreeCell(BugCheckParameter2, v18);
    }
  }
  else
  {
    v23 = a5;
    v13 = 0;
    *a5 = 0;
    v23[1] = v8;
  }
  return v13;
}
