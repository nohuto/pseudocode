/*
 * XREFs of CmpDoAccessCheckOnSubtree
 * Callers:
 *     CmDumpKeyToFile
 *     CmpDumpKeyToBuffer
 *     CmRestoreKey
 *     CmSaveMergedKeys
 * Callees:
 *     CmpAllocatePool
 *     CmpCheckKeyAccess
 *     CmpFindSubKeyByNumber
 *     CmpFreeTransientPoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpDoAccessCheckOnSubtree(ULONG_PTR BugCheckParameter3, int a2, char a3, ACCESS_MASK a4, int a5)
{
  _DWORD *Pool; // rax
  _BYTE *v10; // rdi
  int SubKeyByNumber; // ebx
  _BYTE *v13; // rsi
  int v14; // r12d
  unsigned int v15; // edx
  _DWORD *CellFlat; // rax
  unsigned int v17; // r8d
  int v18; // eax
  int v19; // edx
  __int64 v20; // rcx
  int v21; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v22[4]; // [rsp+38h] [rbp-10h] BYREF
  char v24; // [rsp+B0h] [rbp+68h]

  v22[0] = -1;
  v22[1] = 0;
  v24 = (a5 & 2) != 0;
  v21 = 0;
  if ( (a5 & 0xFFFFFFFC) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a3 )
  {
    return 0;
  }
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, 0x2800uLL, 0x74634D43u);
  v10 = Pool;
  if ( !Pool )
  {
    return (unsigned int)-1073741670;
  }
  *Pool = a2;
  Pool[3] = 0;
  *((_BYTE *)Pool + 16) = !(a5 & 1);
  v13 = (_BYTE *)(BugCheckParameter3 + 140);
  v14 = 0;
  while ( 1 )
  {
    if ( v14 < 0 )
    {
      SubKeyByNumber = 0;
      goto LABEL_25;
    }
    if ( !v10[20 * v14 + 16] )
    {
      v10[20 * v14 + 16] = 1;
      SubKeyByNumber = CmpCheckKeyAccess(BugCheckParameter3, *(_DWORD *)&v10[20 * v14], a3, a4, v24);
      if ( SubKeyByNumber < 0 )
      {
        goto LABEL_25;
      }
    }
    v15 = *(_DWORD *)&v10[20 * v14];
    if ( (*v13 & 1) != 0 )
    {
      CellFlat = (_DWORD *)HvpGetCellFlat(BugCheckParameter3, v15, v22);
    }
    else
    {
      CellFlat = (_DWORD *)HvpGetCellPaged(BugCheckParameter3, v15, v22);
    }
    if ( !CellFlat )
    {
      SubKeyByNumber = -1073741670;
      goto LABEL_25;
    }
    v17 = *(_DWORD *)&v10[20 * v14 + 12];
    if ( v17 < CellFlat[5] + CellFlat[6] )
    {
      break;
    }
    v18 = -1;
LABEL_16:
    v14 += v18;
    if ( (*v13 & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v22);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v22);
    }
  }
  SubKeyByNumber = CmpFindSubKeyByNumber(BugCheckParameter3, CellFlat, v17, &v21);
  if ( SubKeyByNumber < 0 )
  {
    goto LABEL_26;
  }
  v19 = v21;
  if ( v21 != -1 )
  {
    ++*(_DWORD *)&v10[20 * v14 + 12];
    if ( v14 != 511 )
    {
      v20 = 5 * (v14 + 1LL);
      v18 = 1;
      *(_DWORD *)&v10[4 * v20] = v19;
      *(_DWORD *)&v10[4 * v20 + 12] = 0;
      v10[4 * v20 + 16] = 0;
      goto LABEL_16;
    }
  }
  SubKeyByNumber = -1073741670;
LABEL_26:
  if ( (*v13 & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v22);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v22);
  }
LABEL_25:
  CmpFreeTransientPoolWithTag(v10, 0x74634D43u);
  return (unsigned int)SubKeyByNumber;
}
