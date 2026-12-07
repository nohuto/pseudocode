/*
 * XREFs of CmpKeyEnumStackEntryAdvance
 * Callers:
 *     CmpKeyEnumStackAdvanceInternal
 * Callees:
 *     CmpCompareKeysByName
 *     CmpDoFindSubKeyByNumber
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

void __fastcall CmpKeyEnumStackEntryAdvance(__int64 a1)
{
  int i; // ecx
  __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned int *v5; // rdx
  unsigned int v6; // r8d
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int SubKeyByNumber; // eax
  unsigned int *v11; // r8
  ULONG_PTR v12; // rcx
  unsigned __int64 CellFlat; // rax

  for ( i = 0; i < 2; ++i )
  {
    v3 = i;
    if ( *(_QWORD *)(a1 + 8LL * i + 80) == *(_QWORD *)(a1 + 120) )
    {
      v4 = *(_QWORD *)a1;
      v5 = (unsigned int *)(a1 + 96 + 8 * v3);
      if ( (*(_BYTE *)(*(_QWORD *)a1 + 140LL) & 1) != 0 )
      {
        HvpReleaseCellFlat(v4, (__int64)v5);
      }
      else
      {
        HvpReleaseCellPaged(v4, v5);
      }
      *(_QWORD *)(a1 + 8 * v3 + 80) = 0LL;
      v6 = ++*(_DWORD *)(a1 + 4 * v3 + 24);
      *(_DWORD *)(a1 + 4 * v3 + 72) = -1;
      if ( v6 < *(_DWORD *)(a1 + 4 * v3 + 32) )
      {
        SubKeyByNumber = CmpDoFindSubKeyByNumber(*(_QWORD *)a1, *(_WORD **)(a1 + 8 * v3 + 40), v6);
        *(_DWORD *)(a1 + 4 * v3 + 72) = SubKeyByNumber;
        v11 = (unsigned int *)(a1 + 96 + 8 * v3);
        v12 = *(_QWORD *)a1;
        if ( (*(_BYTE *)(*(_QWORD *)a1 + 140LL) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v12, SubKeyByNumber, v11);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v12, SubKeyByNumber, v11);
        }
        *(_QWORD *)(a1 + 8 * v3 + 80) = CellFlat;
      }
      break;
    }
  }
  *(_QWORD *)(a1 + 120) = 0LL;
  v7 = 0LL;
  *(_DWORD *)(a1 + 112) = -1;
  do
  {
    v8 = *(_QWORD *)(a1 + 8 * v7 + 80);
    if ( v8 )
    {
      v9 = *(_QWORD *)(a1 + 120);
      if ( !v9 || (int)CmpCompareKeysByName(v8, v9) < 0 )
      {
        *(_QWORD *)(a1 + 120) = *(_QWORD *)(a1 + 8 * v7 + 80);
        *(_DWORD *)(a1 + 112) = *(_DWORD *)(a1 + 4 * v7 + 72);
      }
    }
    ++v7;
  }
  while ( v7 != 2 );
}
