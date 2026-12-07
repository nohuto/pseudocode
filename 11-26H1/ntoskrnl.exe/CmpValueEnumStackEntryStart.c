/*
 * XREFs of CmpValueEnumStackEntryStart
 * Callers:
 *     CmpValueEnumStackStartFromKeyNodeStack
 * Callees:
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 */

void __fastcall CmpValueEnumStackEntryStart(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  unsigned int v5; // edx
  unsigned int *v6; // r8
  unsigned __int64 CellFlat; // rax

  if ( (*(_BYTE *)(a3 + 2) & 0x40) == 0 && *(_DWORD *)(a3 + 36) )
  {
    *(_QWORD *)a1 = a2;
    *(_DWORD *)(a1 + 24) = *(_DWORD *)(a3 + 36);
    v5 = *(_DWORD *)(a3 + 40);
    v6 = (unsigned int *)(a1 + 16);
    if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(a2, v5, v6);
    }
    else
    {
      CellFlat = HvpGetCellPaged(a2, v5, v6);
    }
    *(_QWORD *)(a1 + 8) = CellFlat;
  }
}
