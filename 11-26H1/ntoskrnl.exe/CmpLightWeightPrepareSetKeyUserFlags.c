/*
 * XREFs of CmpLightWeightPrepareSetKeyUserFlags
 * Callers:
 *     CmpProcessLightWeightUOW
 * Callees:
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpLightWeightPrepareSetKeyUserFlags(__int64 a1)
{
  __int64 v1; // rax
  ULONG_PTR v2; // rdi
  unsigned int v3; // ebx
  unsigned __int64 CellFlat; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+34h] [rbp+Ch]

  v8 = -1;
  v9 = 0;
  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(_QWORD *)(v1 + 32);
  v3 = *(_DWORD *)(v1 + 40);
  if ( (*(_BYTE *)(v2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v2, v3, &v8);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v2, v3, &v8);
  }
  if ( CellFlat )
  {
    v5 = HvpMarkCellDirty(v2, v3, 0, 0);
    v6 = 0;
    if ( v5 < 0 )
    {
      v6 = v5;
    }
    if ( (*(_BYTE *)(v2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v2, (__int64)&v8);
    }
    else
    {
      HvpReleaseCellPaged(v2, &v8);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
