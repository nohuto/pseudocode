/*
 * XREFs of CmpFreeIndexByCell
 * Callers:
 *     CmpLightWeightCleanupModifyKeyDataUoW
 *     CmRenameKey
 * Callees:
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpFreeIndexByCell(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  bool v2; // zf
  unsigned int v3; // ebp
  _WORD *CellPaged; // rax
  _WORD *v6; // rdi
  __int64 v8; // rsi
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+54h] [rbp+Ch]

  v9 = -1;
  v2 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
  v3 = BugCheckParameter3;
  v10 = 0;
  if ( v2 )
  {
    CellPaged = (_WORD *)HvpGetCellPaged(BugCheckParameter2, BugCheckParameter3, &v9);
  }
  else
  {
    CellPaged = (_WORD *)HvpGetCellFlat(BugCheckParameter2, BugCheckParameter3, &v9);
  }
  v6 = CellPaged;
  if ( *CellPaged == 26994 )
  {
    v8 = 0LL;
    if ( CellPaged[1] )
    {
      do
      {
        HvFreeCell(BugCheckParameter2, *(unsigned int *)&v6[2 * v8 + 2]);
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < (unsigned __int16)v6[1] );
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v9);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, &v9);
  }
  return HvFreeCell(BugCheckParameter2, v3);
}
