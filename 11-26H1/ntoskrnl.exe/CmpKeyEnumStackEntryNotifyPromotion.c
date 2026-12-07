/*
 * XREFs of CmpKeyEnumStackEntryNotifyPromotion
 * Callers:
 *     CmpKeyEnumStackNotifyPromotion
 * Callees:
 *     CmpDoFindSubKeyByNumber
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

unsigned __int64 __fastcall CmpKeyEnumStackEntryNotifyPromotion(__int64 a1)
{
  int v2; // r8d
  int v3; // r9d
  __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned int *v6; // rdx
  __int64 v7; // rcx
  unsigned int *v8; // r8
  unsigned int v9; // edx
  ULONG_PTR v10; // rcx
  _WORD *CellFlat; // rax
  unsigned int SubKeyByNumber; // eax
  ULONG_PTR v13; // rcx
  unsigned int *v14; // r8
  unsigned int v15; // esi
  unsigned __int64 result; // rax
  __int64 v17; // rcx
  unsigned int *v18; // rdx

  v2 = 0;
  v3 = 2;
  while ( v2 < 2 )
  {
    if ( *(_DWORD *)(a1 + 4LL * v2 + 32) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL * v2 + 20) )
    {
      v3 = v2;
      break;
    }
    ++v2;
  }
  v4 = v3;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 112) = -1;
  if ( *(_QWORD *)(a1 + 8LL * v3 + 80) )
  {
    v17 = *(_QWORD *)a1;
    v18 = (unsigned int *)(a1 + 96 + 8LL * v3);
    if ( (*(_BYTE *)(*(_QWORD *)a1 + 140LL) & 1) != 0 )
    {
      HvpReleaseCellFlat(v17, (__int64)v18);
    }
    else
    {
      HvpReleaseCellPaged(v17, v18);
    }
    *(_QWORD *)(a1 + 8 * v4 + 80) = 0LL;
    *(_DWORD *)(a1 + 4 * v4 + 72) = -1;
  }
  if ( *(_QWORD *)(a1 + 8 * v4 + 40) )
  {
    v5 = *(_QWORD *)a1;
    v6 = (unsigned int *)(a1 + 56 + 8 * v4);
    if ( (*(_BYTE *)(*(_QWORD *)a1 + 140LL) & 1) != 0 )
    {
      HvpReleaseCellFlat(v5, (__int64)v6);
    }
    else
    {
      HvpReleaseCellPaged(v5, v6);
    }
    *(_QWORD *)(a1 + 8 * v4 + 40) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 8);
  v8 = (unsigned int *)(a1 + 56 + 8 * v4);
  *(_DWORD *)(a1 + 4 * v4 + 32) = *(_DWORD *)(v7 + 4 * v4 + 20);
  v9 = *(_DWORD *)(v7 + 4 * v4 + 28);
  v10 = *(_QWORD *)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 140LL) & 1) != 0 )
  {
    CellFlat = (_WORD *)HvpGetCellFlat(v10, v9, v8);
  }
  else
  {
    CellFlat = (_WORD *)HvpGetCellPaged(v10, v9, v8);
  }
  *(_QWORD *)(a1 + 8 * v4 + 40) = CellFlat;
  SubKeyByNumber = CmpDoFindSubKeyByNumber(*(_QWORD *)a1, CellFlat, *(_DWORD *)(a1 + 4 * v4 + 24));
  *(_DWORD *)(a1 + 4 * v4 + 72) = SubKeyByNumber;
  v13 = *(_QWORD *)a1;
  v14 = (unsigned int *)(a1 + 96 + 8 * v4);
  v15 = SubKeyByNumber;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 140LL) & 1) != 0 )
  {
    result = HvpGetCellFlat(v13, SubKeyByNumber, v14);
  }
  else
  {
    result = HvpGetCellPaged(v13, SubKeyByNumber, v14);
  }
  *(_QWORD *)(a1 + 8 * v4 + 80) = result;
  *(_DWORD *)(a1 + 112) = v15;
  *(_QWORD *)(a1 + 120) = result;
  return result;
}
