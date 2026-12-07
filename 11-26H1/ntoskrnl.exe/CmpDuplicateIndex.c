/*
 * XREFs of CmpDuplicateIndex
 * Callers:
 *     CmpLightWeightDuplicateParentLists
 *     CmRenameKey
 * Callees:
 *     HvDuplicateCell
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpDuplicateIndex(ULONG_PTR BugCheckParameter2, unsigned int a2, int a3, unsigned int *a4)
{
  unsigned int *v6; // r13
  _WORD *CellFlat; // rax
  _WORD *v9; // r14
  _DWORD *v10; // rsi
  int v11; // r12d
  unsigned int v12; // edi
  _DWORD *CellPaged; // rax
  __int64 i; // r15
  _WORD *v16; // rax
  _WORD *v17; // rdi
  __int64 v18; // rsi
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v20[2]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v21[4]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v22; // [rsp+90h] [rbp+40h] BYREF
  int v23; // [rsp+A0h] [rbp+50h]
  unsigned int *v24; // [rsp+A8h] [rbp+58h]

  v24 = a4;
  v23 = a3;
  v21[1] = 0;
  v21[0] = -1;
  v20[0] = -1;
  LODWORD(v22) = -1;
  v6 = a4;
  v20[1] = 0;
  LODWORD(v19) = 0;
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = (_WORD *)HvpGetCellFlat(BugCheckParameter2, a2, v21);
  }
  else
  {
    CellFlat = (_WORD *)HvpGetCellPaged(BugCheckParameter2, a2, v21);
  }
  v9 = CellFlat;
  if ( *CellFlat == 26994 )
  {
    v11 = HvDuplicateCell(BugCheckParameter2, a2, a3, 0, &v22);
    if ( v11 >= 0 )
    {
      v12 = v22;
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        CellPaged = (_DWORD *)HvpGetCellFlat(BugCheckParameter2, v22, v20);
      }
      else
      {
        CellPaged = (_DWORD *)HvpGetCellPaged(BugCheckParameter2, v22, v20);
      }
      v10 = CellPaged;
      *CellPaged = 26994;
      for ( i = 0LL; (unsigned int)i < (unsigned __int16)v9[1]; i = (unsigned int)(i + 1) )
      {
        v11 = HvDuplicateCell(BugCheckParameter2, *(unsigned int *)&v9[2 * i + 2], v23, 1, &v19);
        if ( v11 < 0 )
        {
          goto LABEL_7;
        }
        v10[i + 1] = v19;
        ++*((_WORD *)v10 + 1);
      }
      v6 = v24;
      goto LABEL_6;
    }
LABEL_20:
    v12 = v22;
    goto LABEL_8;
  }
  v10 = 0LL;
  v11 = HvDuplicateCell(BugCheckParameter2, a2, a3, 1, &v22);
  if ( v11 < 0 )
  {
    goto LABEL_20;
  }
  v12 = v22;
LABEL_6:
  *v6 = v12;
  v12 = -1;
LABEL_7:
  if ( v10 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v20);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v20);
    }
  }
LABEL_8:
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)v21);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, v21);
  }
  if ( v12 != -1 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      v16 = (_WORD *)HvpGetCellFlat(BugCheckParameter2, v12, v20);
    }
    else
    {
      v16 = (_WORD *)HvpGetCellPaged(BugCheckParameter2, v12, v20);
    }
    v17 = v16;
    if ( *v16 == 26994 )
    {
      v18 = 0LL;
      if ( v16[1] )
      {
        do
        {
          HvFreeCell(BugCheckParameter2, *(unsigned int *)&v17[2 * v18 + 2]);
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (unsigned int)v18 < (unsigned __int16)v17[1] );
      }
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v20);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v20);
    }
  }
  return (unsigned int)v11;
}
