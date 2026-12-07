/*
 * XREFs of CmpSelectLeaf
 * Callers:
 *     CmpAddSubKeyToList
 * Callees:
 *     CmpDoCompareKeyName
 *     CmpFindSubKeyInRoot
 *     CmpSplitLeaf
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpSelectLeaf(
        ULONG_PTR BugCheckParameter3,
        unsigned int *a2,
        unsigned __int16 *a3,
        int a4,
        _QWORD *a5,
        unsigned int *a6)
{
  unsigned __int16 *v7; // rdi
  int v9; // edx
  int v10; // esi
  unsigned int v11; // edx
  unsigned __int64 CellFlat; // rax
  __int64 v13; // r15
  int SubKeyInRoot; // eax
  __int64 v15; // r13
  unsigned int v16; // esi
  __int64 v17; // r14
  unsigned int v18; // edx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdi
  int v21; // eax
  bool v22; // zf
  unsigned __int64 v23; // rax
  unsigned int v24; // edx
  unsigned __int64 v25; // rax
  unsigned __int64 CellPaged; // rax
  char v28; // al
  unsigned __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // rax
  __int64 v32; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v33[2]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v34[4]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v35; // [rsp+98h] [rbp+48h] BYREF
  unsigned __int16 *v36; // [rsp+A0h] [rbp+50h]
  int v37; // [rsp+A8h] [rbp+58h]

  v37 = a4;
  v36 = a3;
  LODWORD(v35) = 0;
  LODWORD(v32) = 0;
  v34[0] = -1;
  v33[0] = -1;
  v7 = a3;
  v34[1] = 0;
  v9 = *a2;
  v33[1] = 0;
  v10 = HvpMarkCellDirty(BugCheckParameter3, v9, 0, 0);
  if ( v10 < 0 )
  {
    return (unsigned int)v10;
  }
  v11 = *a2;
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v11, v34);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v11, v34);
  }
  v13 = CellFlat;
  while ( 1 )
  {
    SubKeyInRoot = CmpFindSubKeyInRoot(BugCheckParameter3, v13, v7, 0LL, (unsigned int *)&v35);
    v15 = (unsigned int)SubKeyInRoot;
    if ( SubKeyInRoot < 0 )
    {
      v10 = -1073741670;
      goto LABEL_33;
    }
    v16 = v35;
    if ( (_DWORD)v35 != -1 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(BugCheckParameter3, v35, v33);
      }
      else
      {
        CellPaged = HvpGetCellPaged(BugCheckParameter3, v35, v33);
      }
      v20 = CellPaged;
      if ( *(_WORD *)(CellPaged + 2) < 0x3F5u )
      {
        v17 = v13 + 4 * v15;
LABEL_29:
        *a5 = v17 + 4;
        *a6 = v16;
        v10 = 0;
        goto LABEL_30;
      }
      goto LABEL_17;
    }
    _mm_lfence();
    v17 = v13 + 4LL * (unsigned int)SubKeyInRoot;
    v18 = *(_DWORD *)(v17 + 4);
    v19 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
        ? HvpGetCellFlat(BugCheckParameter3, v18, v33)
        : HvpGetCellPaged(BugCheckParameter3, v18, v33);
    LODWORD(v32) = *(_DWORD *)(v19 + 4);
    v20 = v19;
    v21 = CmpDoCompareKeyName(BugCheckParameter3, v36, 0LL, v32);
    if ( v21 == 2 )
    {
      break;
    }
    if ( v21 < 0 )
    {
      v28 = *(_BYTE *)(BugCheckParameter3 + 140) & 1;
      if ( (_DWORD)v15 )
      {
        _mm_lfence();
        if ( v28 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v33);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v33);
        }
        v30 = (unsigned int)(v15 - 1);
LABEL_60:
        v22 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
        v17 = v13 + 4 * v30;
        v16 = *(_DWORD *)(v17 + 4);
        LODWORD(v35) = v16;
        if ( v22 )
        {
          v31 = HvpGetCellPaged(BugCheckParameter3, v16, v33);
        }
        else
        {
          v31 = HvpGetCellFlat(BugCheckParameter3, v16, v33);
        }
        v20 = v31;
        if ( *(_WORD *)(v31 + 2) < 0x3F5u )
        {
          goto LABEL_29;
        }
        goto LABEL_17;
      }
      if ( v28 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v33);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v33);
      }
      v22 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
      v16 = *(_DWORD *)(v13 + 4);
      LODWORD(v35) = v16;
      if ( v22 )
      {
        v29 = HvpGetCellPaged(BugCheckParameter3, v16, v33);
      }
      else
      {
        v29 = HvpGetCellFlat(BugCheckParameter3, v16, v33);
      }
      v20 = v29;
      if ( *(_WORD *)(v29 + 2) < 0x3F5u )
      {
        v17 = v13;
        goto LABEL_29;
      }
    }
    else
    {
      _mm_lfence();
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v33);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v33);
      }
      v22 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
      v16 = *(_DWORD *)(v17 + 4);
      LODWORD(v35) = v16;
      if ( v22 )
      {
        v23 = HvpGetCellPaged(BugCheckParameter3, v16, v33);
      }
      else
      {
        v23 = HvpGetCellFlat(BugCheckParameter3, v16, v33);
      }
      v20 = v23;
      if ( *(_WORD *)(v23 + 2) < 0x3F5u )
      {
        goto LABEL_29;
      }
      if ( (unsigned int)v15 < (unsigned int)*(unsigned __int16 *)(v13 + 2) - 1 )
      {
        _mm_lfence();
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v33);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v33);
        }
        v30 = (unsigned int)(v15 + 1);
        goto LABEL_60;
      }
    }
LABEL_17:
    v10 = CmpSplitLeaf(BugCheckParameter3, *a2, v15, v37, (unsigned int *)&v32);
    if ( v10 < 0 )
    {
      goto LABEL_30;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v34);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v34);
    }
    v24 = v32;
    *a2 = v32;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      v25 = HvpGetCellFlat(BugCheckParameter3, v24, v34);
    }
    else
    {
      v25 = HvpGetCellPaged(BugCheckParameter3, v24, v34);
    }
    v13 = v25;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v33);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v33);
    }
    v7 = v36;
  }
  v10 = -1073741670;
LABEL_30:
  if ( v20 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v33);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v33);
    }
  }
LABEL_33:
  if ( v13 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v34);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v34);
    }
  }
  return (unsigned int)v10;
}
