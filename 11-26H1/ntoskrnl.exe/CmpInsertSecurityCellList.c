/*
 * XREFs of CmpInsertSecurityCellList
 * Callers:
 *     CmpGetSecurityDescriptorNodeEx
 * Callees:
 *     CmpAddSecurityCellToCache
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpInsertSecurityCellList(ULONG_PTR BugCheckParameter3, unsigned int a2, signed int a3, char a4)
{
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // r12
  bool v8; // zf
  unsigned __int64 CellPaged; // rax
  __int64 v12; // r9
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r14
  int v15; // r15d
  unsigned __int64 v16; // rcx
  unsigned __int64 CellFlat; // rax
  unsigned int v19; // edx
  unsigned __int64 v20; // rax
  unsigned int v21; // edx
  unsigned __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // edx
  unsigned __int64 v25; // rax
  unsigned int v26[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v27[2]; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v28[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v29[2]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v30[4]; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v31; // [rsp+90h] [rbp+40h]
  char v32; // [rsp+A0h] [rbp+50h]

  v31 = 0LL;
  v26[1] = 0;
  v27[1] = 0;
  v26[0] = -1;
  v6 = 0LL;
  v27[0] = -1;
  v7 = 0LL;
  v30[0] = -1;
  v8 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v29[0] = -1;
  v28[0] = -1;
  v30[1] = 0;
  v29[1] = 0;
  v28[1] = 0;
  v32 = 0;
  if ( v8 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a3, v30);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a3, v30);
  }
  v13 = CellPaged;
  if ( a3 < 0 )
  {
    v14 = 0LL;
LABEL_5:
    *(_DWORD *)(v13 + 8) = a3;
    *(_DWORD *)(v13 + 4) = a3;
    goto LABEL_6;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, a2, v29);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, a2, v29);
  }
  v14 = CellFlat;
  if ( a4 )
  {
    v7 = CellFlat;
  }
  else
  {
    if ( (*(_BYTE *)(CellFlat + 2) & 4) != 0 )
    {
      goto LABEL_5;
    }
    v24 = *(_DWORD *)(CellFlat + 16);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      v25 = HvpGetCellFlat(BugCheckParameter3, v24, v28);
    }
    else
    {
      v25 = HvpGetCellPaged(BugCheckParameter3, v24, v28);
    }
    v7 = v25;
  }
  v19 = *(_DWORD *)(v7 + 44);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    v20 = HvpGetCellFlat(BugCheckParameter3, v19, v27);
  }
  else
  {
    v20 = HvpGetCellPaged(BugCheckParameter3, v19, v27);
  }
  v21 = *(_DWORD *)(v20 + 4);
  v6 = v20;
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    v22 = HvpGetCellFlat(BugCheckParameter3, v21, v26);
  }
  else
  {
    v22 = HvpGetCellPaged(BugCheckParameter3, v21, v26);
  }
  v31 = v22;
  v15 = HvpMarkCellDirty(BugCheckParameter3, *(_DWORD *)(v7 + 44), 0, 0);
  if ( v15 < 0 )
  {
    goto LABEL_8;
  }
  v23 = HvpMarkCellDirty(BugCheckParameter3, *(_DWORD *)(v6 + 4), 0, 0);
  v16 = v31;
  v15 = v23;
  if ( v23 < 0 )
  {
    goto LABEL_9;
  }
  *(_DWORD *)(v13 + 4) = *(_DWORD *)(v6 + 4);
  *(_DWORD *)(v13 + 8) = *(_DWORD *)(v31 + 8);
  *(_DWORD *)(v6 + 4) = a3;
  *(_DWORD *)(v31 + 8) = a3;
  v32 = 1;
LABEL_6:
  v15 = CmpAddSecurityCellToCache(BugCheckParameter3, a3, 0, v12);
  if ( v15 >= 0 )
  {
    v15 = 0;
LABEL_8:
    v16 = v31;
    goto LABEL_9;
  }
  v16 = v31;
  if ( v32 )
  {
    *(_DWORD *)(v6 + 4) = *(_DWORD *)(v13 + 4);
    *(_DWORD *)(v31 + 8) = *(_DWORD *)(v13 + 8);
  }
LABEL_9:
  if ( v16 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v26);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v26);
    }
  }
  if ( v6 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v27);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v27);
    }
  }
  if ( v7 && v7 != v14 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v28);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v28);
    }
  }
  if ( v14 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v29);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v29);
    }
  }
  if ( v13 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v30);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v30);
    }
  }
  return (unsigned int)v15;
}
