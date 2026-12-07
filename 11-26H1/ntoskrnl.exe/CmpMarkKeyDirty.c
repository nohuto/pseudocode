/*
 * XREFs of CmpMarkKeyDirty
 * Callers:
 *     CmDeleteLayeredKey
 *     CmpCreateChild
 *     CmpFreeKeyByCell
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmRenameKey
 * Callees:
 *     CmpMarkIndexDirty
 *     CmpMarkValueDataDirty
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpMarkKeyDirty(ULONG_PTR BugCheckParameter3, unsigned int a2, char a3)
{
  bool v3; // zf
  char v4; // r15
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v8; // rsi
  int v9; // edi
  int v10; // edx
  int v11; // edx
  unsigned int v12; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r14
  unsigned int v16; // edx
  unsigned __int64 v17; // rax
  __int64 i; // r12
  unsigned int v19; // edx
  __int64 v20; // rax
  __int64 v21; // r15
  unsigned int *v22; // rdx
  unsigned int v24[2]; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v25[2]; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v26[4]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v27; // [rsp+80h] [rbp+40h] BYREF
  int v28; // [rsp+84h] [rbp+44h]
  char v29; // [rsp+90h] [rbp+50h]

  v29 = a3;
  v3 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v4 = a3;
  v26[0] = -1;
  v26[1] = 0;
  v25[0] = -1;
  v25[1] = 0;
  v27 = -1;
  v28 = 0;
  v24[0] = -1;
  v24[1] = 0;
  if ( v3 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a2, v26);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a2, v26);
  }
  v8 = CellPaged;
  if ( (*(_BYTE *)(CellPaged + 2) & 2) != 0 )
  {
    v9 = 0;
    goto LABEL_37;
  }
  v9 = HvpMarkCellDirty(BugCheckParameter3, a2, 0, 0);
  if ( v9 < 0 )
  {
    goto LABEL_37;
  }
  v10 = *(_DWORD *)(v8 + 48);
  if ( v10 != -1 )
  {
    v9 = HvpMarkCellDirty(BugCheckParameter3, v10, 0, 0);
    if ( v9 < 0 )
    {
      goto LABEL_37;
    }
  }
  v11 = *(_DWORD *)(v8 + 44);
  if ( v11 != -1 )
  {
    v9 = HvpMarkCellDirty(BugCheckParameter3, v11, 0, 0);
    if ( v9 < 0 )
    {
      goto LABEL_37;
    }
    v12 = *(_DWORD *)(v8 + 44);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v12, &v27);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v12, &v27);
    }
    v14 = CellFlat;
    v9 = HvpMarkCellDirty(BugCheckParameter3, *(_DWORD *)(CellFlat + 4), 0, 0);
    if ( v9 < 0 || (v9 = HvpMarkCellDirty(BugCheckParameter3, *(_DWORD *)(v14 + 8), 0, 0), v9 < 0) )
    {
      if ( v14 )
      {
        v22 = &v27;
LABEL_35:
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v22);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v22);
        }
        goto LABEL_37;
      }
      goto LABEL_37;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v27);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v27);
    }
  }
  v15 = 0LL;
  if ( (*(_BYTE *)(v8 + 2) & 0x40) != 0 || !*(_DWORD *)(v8 + 36) )
  {
LABEL_29:
    if ( (*(_BYTE *)(v8 + 2) & 4) != 0
      || !v4
      || (v9 = CmpMarkIndexDirty(BugCheckParameter3, *(_DWORD *)(v8 + 16)), v9 >= 0)
      && (v9 = HvpMarkCellDirty(BugCheckParameter3, *(_DWORD *)(v8 + 16), 0, 0), v9 >= 0) )
    {
      v9 = 0;
    }
  }
  else
  {
    v9 = HvpMarkCellDirty(BugCheckParameter3, *(_DWORD *)(v8 + 40), 0, 0);
    if ( v9 < 0 )
    {
      goto LABEL_37;
    }
    v16 = *(_DWORD *)(v8 + 40);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      v17 = HvpGetCellFlat(BugCheckParameter3, v16, v25);
    }
    else
    {
      v17 = HvpGetCellPaged(BugCheckParameter3, v16, v25);
    }
    v15 = v17;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= *(_DWORD *)(v8 + 36) )
      {
        v4 = v29;
        goto LABEL_29;
      }
      v9 = HvpMarkCellDirty(BugCheckParameter3, *(_DWORD *)(v15 + 4 * i), 0, 0);
      if ( v9 < 0 )
      {
        goto LABEL_33;
      }
      v19 = *(_DWORD *)(v15 + 4 * i);
      v20 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
          ? HvpGetCellFlat(BugCheckParameter3, v19, v24)
          : HvpGetCellPaged(BugCheckParameter3, v19, v24);
      v21 = v20;
      v9 = CmpMarkValueDataDirty(BugCheckParameter3, v20);
      if ( v9 < 0 )
      {
        break;
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v24);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v24);
      }
    }
    if ( v21 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v24);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v24);
      }
    }
  }
LABEL_33:
  if ( v15 )
  {
    v22 = v25;
    goto LABEL_35;
  }
LABEL_37:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v26);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v26);
  }
  return (unsigned int)v9;
}
