/*
 * XREFs of CmpLightWeightSwapParentSubKeyList
 * Callers:
 *     CmpLightWeightCommitAddKeyUoW
 *     CmpLightWeightCommitDeleteKeyUoW
 * Callees:
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpLightWeightSwapParentSubKeyList(ULONG_PTR a1, unsigned int a2, __int64 a3)
{
  bool v3; // zf
  unsigned __int64 CellPaged; // rax
  __int64 i; // r9
  int v8; // edx
  int v9; // ecx
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+34h] [rbp+Ch]

  v11 = -1;
  v3 = (*(_BYTE *)(a1 + 140) & 1) == 0;
  v12 = 0;
  if ( v3 )
  {
    CellPaged = HvpGetCellPaged(a1, a2, &v11);
  }
  else
  {
    CellPaged = HvpGetCellFlat(a1, a2, &v11);
  }
  for ( i = 0LL; i != 2; ++i )
  {
    v8 = *(_DWORD *)(CellPaged + 4 * i + 28);
    v9 = *(_DWORD *)(CellPaged + 4 * i + 20);
    *(_DWORD *)(CellPaged + 4 * i + 28) = *(_DWORD *)(a3 + 4 * i + 12);
    *(_DWORD *)(CellPaged + 4 * i + 20) = *(_DWORD *)(a3 + 4 * i + 4);
    *(_DWORD *)(a3 + 4 * i + 12) = v8;
    *(_DWORD *)(a3 + 4 * i + 4) = v9;
  }
  if ( !(*(_DWORD *)(CellPaged + 20) + *(_DWORD *)(CellPaged + 24)) )
  {
    *(_WORD *)(CellPaged + 52) = 0;
    *(_DWORD *)(CellPaged + 56) = 0;
  }
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
  {
    return HvpReleaseCellFlat(a1, (__int64)&v11);
  }
  else
  {
    return HvpReleaseCellPaged(a1, &v11);
  }
}
