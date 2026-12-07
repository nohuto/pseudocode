/*
 * XREFs of CmpSortedValueEnumStackEntryStart
 * Callers:
 *     CmpSortedValueEnumStackStartFromKeyNodeStack
 * Callees:
 *     CmpAllocatePool
 *     CmSiFreeMemory
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     qsort
 */

__int64 __fastcall CmpSortedValueEnumStackEntryStart(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  size_t v8; // rsi
  struct _PRIVILEGE_SET *Pool; // rdi
  PVOID v11; // r12
  unsigned int v12; // edx
  unsigned __int64 CellFlat; // rax
  __int64 v14; // rbp
  unsigned __int64 v15; // r13
  unsigned int *v16; // r8
  unsigned int v17; // edx
  unsigned __int64 CellPaged; // rax
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  v19 = 0LL;
  HvpGetCellContextInitialize((__int64)&v19);
  *(_QWORD *)a1 = v6;
  v8 = *(unsigned int *)(v7 + 36);
  if ( !(_DWORD)v8 )
  {
    return 0LL;
  }
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8 * v8, 0x38374D43u);
  if ( Pool )
  {
    v11 = CmpAllocatePool(POOL_FLAG_PAGED, 8 * v8, 0x38374D43u);
    if ( v11 )
    {
      v12 = *(_DWORD *)(a3 + 40);
      if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(a2, v12, (unsigned int *)&v19);
      }
      else
      {
        CellFlat = HvpGetCellPaged(a2, v12, &v19);
      }
      v14 = 0LL;
      v15 = CellFlat;
      do
      {
        HvpGetCellContextInitialize((__int64)v11 + 8 * v14);
        v17 = *(_DWORD *)(v15 + 4 * v14);
        if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
        {
          CellPaged = HvpGetCellFlat(a2, v17, v16);
        }
        else
        {
          CellPaged = HvpGetCellPaged(a2, v17, v16);
        }
        *((_QWORD *)&Pool->PrivilegeCount + v14) = CellPaged;
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v14 < (unsigned int)v8 );
      if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(a2, (__int64)&v19);
      }
      else
      {
        HvpReleaseCellPaged(a2, (unsigned int *)&v19);
      }
      qsort(Pool, v8, 8uLL, (int (__cdecl *)(const void *, const void *))CmpSortedValueEnumStackValueCompareFunction);
      *(_QWORD *)(a1 + 8) = Pool;
      *(_QWORD *)(a1 + 16) = v11;
      *(_DWORD *)(a1 + 24) = v8;
      return 0LL;
    }
    CmSiFreeMemory(Pool);
  }
  return 3221225626LL;
}
