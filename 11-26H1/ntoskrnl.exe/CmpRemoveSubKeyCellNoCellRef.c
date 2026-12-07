/*
 * XREFs of CmpRemoveSubKeyCellNoCellRef
 * Callers:
 *     CmpCheckRegistry2
 * Callees:
 *     CmpFindCellInIndex
 *     CmpRemoveCellFromIndex
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpRemoveSubKeyCellNoCellRef(ULONG_PTR BugCheckParameter2, unsigned int a2, int a3)
{
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v7; // r14
  int v8; // edi
  unsigned int v9; // r13d
  _WORD *v10; // r15
  _WORD *CellPaged; // rax
  _WORD *v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // rdi
  unsigned int v15; // r12d
  _WORD *v16; // rax
  unsigned __int16 v17; // di
  unsigned __int16 v18; // r12
  unsigned int v21; // [rsp+20h] [rbp-20h]
  unsigned int v22[2]; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v23[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v24[2]; // [rsp+38h] [rbp-8h] BYREF
  unsigned __int16 v25; // [rsp+80h] [rbp+40h]
  unsigned __int16 CellInIndex; // [rsp+98h] [rbp+58h]

  v24[0] = -1;
  v24[1] = 0;
  v23[0] = -1;
  v23[1] = 0;
  v22[0] = -1;
  v22[1] = 0;
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, a2, v24);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, a2, v24);
  }
  v7 = CellFlat;
  v8 = HvpMarkCellDirty(BugCheckParameter2, a2, 0, 0);
  if ( v8 < 0 )
  {
    goto LABEL_54;
  }
  v9 = *(_DWORD *)(v7 + 28);
  v10 = 0LL;
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellPaged = (_WORD *)HvpGetCellFlat(BugCheckParameter2, v9, v23);
  }
  else
  {
    CellPaged = (_WORD *)HvpGetCellPaged(BugCheckParameter2, v9, v23);
  }
  v12 = CellPaged;
  if ( *CellPaged == 26994 )
  {
    v13 = (unsigned __int16)CellPaged[1];
    v14 = 0LL;
    v21 = (unsigned __int16)v12[1];
    while ( 1 )
    {
      if ( (unsigned int)v14 >= v13 )
      {
        goto LABEL_43;
      }
      if ( (_DWORD)v14 )
      {
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)v22);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, v22);
        }
      }
      v15 = *(_DWORD *)&v12[2 * v14 + 2];
      v16 = (_WORD *)((*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0
                    ? HvpGetCellFlat(BugCheckParameter2, v15, v22)
                    : HvpGetCellPaged(BugCheckParameter2, v15, v22));
      v10 = v16;
      CellInIndex = CmpFindCellInIndex(v16, a3);
      v25 = v10[1];
      if ( CellInIndex < v25 )
      {
        break;
      }
      v13 = v21;
      v14 = (unsigned int)(v14 + 1);
    }
    v8 = HvpMarkCellDirty(BugCheckParameter2, v15, 0, 0);
    if ( v8 < 0 )
    {
      goto LABEL_46;
    }
    if ( v25 == 1 )
    {
      v8 = HvpMarkCellDirty(BugCheckParameter2, v9, 0, 0);
      if ( v8 < 0 )
      {
        goto LABEL_46;
      }
      v17 = CmpFindCellInIndex(v12, v15);
      if ( v17 >= v12[1] )
      {
        v8 = -1073741492;
        goto LABEL_46;
      }
    }
    else
    {
      v17 = v21;
    }
    CmpRemoveCellFromIndex(v10, CellInIndex);
    if ( v25 != 1 )
    {
LABEL_43:
      v8 = 0;
      goto LABEL_44;
    }
    CmpRemoveCellFromIndex(v12, v17);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v22);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v22);
    }
    v8 = 0;
    v10 = 0LL;
    HvFreeCell(BugCheckParameter2, v15);
    if ( !v12[1] )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v23);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v23);
      }
      HvFreeCell(BugCheckParameter2, v9);
      v12 = 0LL;
    }
    goto LABEL_44;
  }
  v18 = CmpFindCellInIndex(CellPaged, a3);
  if ( v18 < v12[1] )
  {
    v8 = HvpMarkCellDirty(BugCheckParameter2, v9, 0, 0);
    if ( v8 >= 0 )
    {
      CmpRemoveCellFromIndex(v12, v18);
      v8 = 0;
      if ( !v12[1] )
      {
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)v23);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, v23);
        }
        v12 = 0LL;
        HvFreeCell(BugCheckParameter2, v9);
      }
LABEL_44:
      if ( (*(_DWORD *)(v7 + 20))-- == 1 )
      {
        *(_DWORD *)(v7 + 28) = -1;
        *(_WORD *)(v7 + 52) = 0;
        *(_DWORD *)(v7 + 56) = 0;
      }
LABEL_46:
      if ( v10 )
      {
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)v22);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, v22);
        }
      }
    }
  }
  else
  {
    v8 = -1073741492;
  }
  if ( v12 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v23);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v23);
    }
  }
LABEL_54:
  if ( v7 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v24);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v24);
    }
  }
  return (unsigned int)v8;
}
