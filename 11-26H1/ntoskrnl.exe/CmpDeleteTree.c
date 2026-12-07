/*
 * XREFs of CmpDeleteTree
 * Callers:
 *     CmpSyncSubKeysAfterDelete
 *     CmRestoreKey
 * Callees:
 *     CmpFindSubKeyByNumber
 *     CmpFreeKeyByCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpDeleteTree(ULONG_PTR BugCheckParameter3, unsigned int a2)
{
  unsigned int v4; // esi
  _DWORD *CellFlat; // rax
  int SubKeyByNumber; // edi
  unsigned int v7; // edi
  unsigned __int64 v8; // rax
  int v9; // r14d
  unsigned int v11; // [rsp+50h] [rbp+30h] BYREF
  int v12; // [rsp+54h] [rbp+34h]
  ULONG_PTR v13; // [rsp+58h] [rbp+38h] BYREF

  LODWORD(v13) = 0;
  v12 = 0;
  v11 = -1;
  v4 = a2;
  while ( 1 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = (_DWORD *)HvpGetCellFlat(BugCheckParameter3, v4, &v11);
    }
    else
    {
      CellFlat = (_DWORD *)HvpGetCellPaged(BugCheckParameter3, v4, &v11);
    }
    if ( !CellFlat )
    {
      return 0;
    }
    if ( !(CellFlat[5] + CellFlat[6]) )
    {
      break;
    }
    SubKeyByNumber = CmpFindSubKeyByNumber(BugCheckParameter3, CellFlat, 0, (int *)&v13);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v11);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v11);
    }
    if ( SubKeyByNumber < 0 )
    {
      return 0;
    }
    v7 = v13;
    if ( (_DWORD)v13 == -1 )
    {
      return 0;
    }
    v8 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
       ? HvpGetCellFlat(BugCheckParameter3, v13, &v11)
       : HvpGetCellPaged(BugCheckParameter3, v13, &v11);
    if ( !v8 )
    {
      return 0;
    }
    v9 = *(_DWORD *)(v8 + 20) + *(_DWORD *)(v8 + 24);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v11);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v11);
    }
    if ( v9 )
    {
LABEL_20:
      v4 = v7;
    }
    else if ( (int)CmpFreeKeyByCell(BugCheckParameter3, v7, 1) < 0 )
    {
      return 0;
    }
  }
  v7 = CellFlat[4];
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v11);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, &v11);
  }
  if ( v4 != a2 )
  {
    goto LABEL_20;
  }
  return 1;
}
