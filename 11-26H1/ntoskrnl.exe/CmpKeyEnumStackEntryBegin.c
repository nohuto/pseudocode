/*
 * XREFs of CmpKeyEnumStackEntryBegin
 * Callers:
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpKeyEnumStackBeginEnumerationForKeyNodeStack
 *     CmpSubtreeEnumeratorAdvance
 * Callees:
 *     CmpCompareKeysByName
 *     CmpDoFindSubKeyByNumber
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 */

__int64 __fastcall CmpKeyEnumStackEntryBegin(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int *v4; // r8
  ULONG_PTR v6; // rcx
  unsigned int v7; // edx
  unsigned __int64 CellFlat; // rax
  __int64 i; // rdi
  unsigned int v10; // ecx
  __int64 result; // rax
  ULONG_PTR v12; // rcx
  unsigned int *v13; // r8
  unsigned int v14; // edx
  _WORD *CellPaged; // rax
  unsigned int SubKeyByNumber; // eax
  ULONG_PTR v17; // rcx
  unsigned int *v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx

  *a1 = *(_QWORD *)a2;
  v4 = (unsigned int *)(a1 + 2);
  v6 = *(_QWORD *)a2;
  v7 = *(_DWORD *)(a2 + 8);
  if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v6, v7, v4);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v6, v7, v4);
  }
  a1[1] = CellFlat;
  for ( i = 0LL; i != 2; ++i )
  {
    v10 = *(_DWORD *)(a1[1] + 4 * i + 20);
    *((_DWORD *)a1 + i + 8) = v10;
    if ( a3 )
    {
      result = *(unsigned int *)(a3 + 4 * i + 16);
    }
    else
    {
      result = 0LL;
    }
    *((_DWORD *)a1 + i + 6) = result;
    if ( v10 > (unsigned int)result )
    {
      v12 = *a1;
      v13 = (unsigned int *)&a1[i + 7];
      v14 = *(_DWORD *)(a1[1] + 4 * i + 28);
      if ( (*(_BYTE *)(*a1 + 140LL) & 1) != 0 )
      {
        CellPaged = (_WORD *)HvpGetCellFlat(v12, v14, v13);
      }
      else
      {
        CellPaged = (_WORD *)HvpGetCellPaged(v12, v14, v13);
      }
      a1[i + 5] = CellPaged;
      SubKeyByNumber = CmpDoFindSubKeyByNumber(*a1, CellPaged, *((_DWORD *)a1 + i + 6));
      *((_DWORD *)a1 + i + 18) = SubKeyByNumber;
      v17 = *a1;
      v18 = (unsigned int *)&a1[i + 12];
      if ( (*(_BYTE *)(*a1 + 140LL) & 1) != 0 )
      {
        v19 = HvpGetCellFlat(v17, SubKeyByNumber, v18);
      }
      else
      {
        v19 = HvpGetCellPaged(v17, SubKeyByNumber, v18);
      }
      a1[i + 10] = v19;
      v20 = a1[15];
      if ( !v20 || (result = CmpCompareKeysByName(v19, v20), (int)result < 0) )
      {
        a1[15] = a1[i + 10];
        result = *((unsigned int *)a1 + i + 18);
        *((_DWORD *)a1 + 28) = result;
      }
    }
  }
  return result;
}
