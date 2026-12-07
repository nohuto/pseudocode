/*
 * XREFs of CmpSplitLeaf
 * Callers:
 *     CmpSelectLeaf
 * Callees:
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvReallocateCell
 *     memmove
 */

__int64 __fastcall CmpSplitLeaf(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int *a5)
{
  __int64 v5; // r13
  __int64 v7; // r14
  unsigned int v8; // esi
  unsigned __int64 CellFlat; // rax
  __int64 v10; // rdi
  unsigned int v11; // r15d
  _WORD *CellPaged; // rax
  _WORD *v13; // r12
  int v14; // r15d
  unsigned __int16 v15; // cx
  int v16; // eax
  int v17; // esi
  unsigned int v18; // r15d
  char *v19; // rdx
  __int16 v20; // ax
  int v21; // ecx
  int v23; // esi
  int v24; // eax
  unsigned int v25; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v27; // [rsp+48h] [rbp-28h]
  int v28; // [rsp+4Ch] [rbp-24h]
  __int64 v29; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v30[2]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v31; // [rsp+60h] [rbp-10h] BYREF
  __int64 v32; // [rsp+68h] [rbp-8h] BYREF
  unsigned __int16 v33; // [rsp+B0h] [rbp+40h]
  unsigned __int16 v34; // [rsp+B0h] [rbp+40h]

  v5 = a3;
  v30[1] = 0;
  v7 = 0LL;
  v29 = 0xFFFFFFFFLL;
  v30[0] = -1;
  v31 = 0xFFFFFFFFLL;
  v8 = -1;
  v25 = -1;
  v26 = 0;
  v32 = 0LL;
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, a2, (unsigned int *)&v29);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, a2, &v29);
  }
  v10 = CellFlat;
  if ( *(_WORD *)(CellFlat + 2) == 0xFFFF )
  {
    v14 = -1073741670;
    goto LABEL_20;
  }
  v11 = *(_DWORD *)(CellFlat + 4 * v5 + 4);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellPaged = (_WORD *)HvpGetCellFlat(BugCheckParameter2, v11, v30);
  }
  else
  {
    CellPaged = (_WORD *)HvpGetCellPaged(BugCheckParameter2, v11, v30);
  }
  v13 = CellPaged;
  v33 = CellPaged[1];
  v27 = ((*CellPaged - 26220) & 0xFDFF) != 0 ? 4 : 8;
  v14 = HvpMarkCellDirty(BugCheckParameter2, v11, 0, 0);
  if ( v14 >= 0 )
  {
    v15 = v33 - (v33 >> 1);
    v34 = v33 >> 1;
    v28 = v15;
    v27 *= v15;
    v16 = HvAllocateCell(BugCheckParameter2, v27 + 5, a4, &v25, &v32, (__int64)&v31);
    v7 = v32;
    v14 = v16;
    if ( v16 >= 0 )
    {
      *(_WORD *)v32 = *v13;
      v17 = *(_DWORD *)(v10 - 4);
      if ( -8 - 4 * (unsigned int)*(unsigned __int16 *)(v10 + 2) - v17 >= 4 )
      {
        v18 = a2;
LABEL_10:
        if ( ((*v13 - 26220) & 0xFDFF) != 0 )
        {
          v19 = (char *)&v13[2 * v34 + 2];
        }
        else
        {
          v19 = (char *)v13 + ((8LL * v34) | 4);
        }
        memmove((void *)(v7 + 4), v19, v27);
        v20 = v28;
        v13[1] = v34;
        *(_WORD *)(v7 + 2) = v20;
        v21 = *(unsigned __int16 *)(v10 + 2);
        if ( (unsigned int)v5 < v21 - 1 )
        {
          memmove(
            (void *)(v10 + 4 * ((unsigned int)(v5 + 2) + 1LL)),
            (const void *)(v10 + 4 * ((unsigned int)(v5 + 1) + 1LL)),
            4LL * (unsigned int)(v21 - v5 - 1));
        }
        ++*(_WORD *)(v10 + 2);
        v8 = -1;
        *(_DWORD *)(v10 + 4LL * (unsigned int)(v5 + 1) + 4) = v25;
        *a5 = v18;
        v14 = 0;
        goto LABEL_15;
      }
      v23 = -v17;
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v29);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v29);
      }
      v32 = 0LL;
      v24 = HvReallocateCell(BugCheckParameter2, a2, v23, 1, &v26, (unsigned __int64 *)&v32, (__int64)&v29);
      v10 = v32;
      v14 = v24;
      if ( v24 >= 0 )
      {
        v18 = v26;
        goto LABEL_10;
      }
    }
    v8 = v25;
  }
LABEL_15:
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)v30);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, v30);
  }
  if ( v7 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v31);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v31);
    }
  }
LABEL_20:
  if ( v10 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v29);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v29);
    }
  }
  if ( v8 != -1 )
  {
    HvFreeCell(BugCheckParameter2, v8);
  }
  return (unsigned int)v14;
}
