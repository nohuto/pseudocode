/*
 * XREFs of CmpAddSubKeyEx
 * Callers:
 *     CmpAddSubKey
 *     CmpCopySyncTree2
 *     CmpCreateChild
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 * Callees:
 *     CmpAddSubKeyToList
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpAddSubKeyEx(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int v5; // r12d
  unsigned int v8; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // r15
  unsigned __int64 v13; // r13
  unsigned int v14; // edx
  _WORD *CellPaged; // rax
  _WORD *v16; // rdi
  __int16 v17; // ax
  int v18; // esi
  int v20; // eax
  unsigned int v21; // ecx
  __int16 v22; // di
  int v23; // edx
  __int64 v24; // rcx
  unsigned int i; // edx
  __int64 v26; // rcx
  __int64 v27; // rcx
  unsigned int v28; // [rsp+30h] [rbp-20h] BYREF
  __int64 v29; // [rsp+38h] [rbp-18h] BYREF
  __int64 v30; // [rsp+40h] [rbp-10h] BYREF
  __int64 v31; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v32; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v33; // [rsp+A0h] [rbp+50h]

  v33 = a3;
  v32 = -1;
  v31 = 0LL;
  v29 = 0LL;
  v5 = -1;
  v28 = -1;
  HvpGetCellContextInitialize((__int64)&v31);
  v30 = 0LL;
  HvpGetCellContextInitialize((__int64)&v29);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, v8, (unsigned int *)&v31);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, v8, &v31);
  }
  v10 = CellFlat;
  v11 = a3 >> 31;
  v12 = v11;
  if ( !*(_DWORD *)(v10 + 4 * v11 + 20) )
  {
    if ( *(_DWORD *)(BugCheckParameter2 + 220) < 5u )
    {
      v23 = 12;
      v22 = 26220;
    }
    else
    {
      v20 = 1012;
      v21 = 1;
      if ( a4 )
      {
        v21 = a4;
      }
      v22 = 26732;
      if ( v21 < 0x3F4 )
      {
        v20 = v21;
      }
      v23 = (8 * v20) | 4;
    }
    v18 = HvAllocateCell(BugCheckParameter2, v23, v12, &v32, &v30, (__int64)&v29);
    if ( v18 >= 0 )
    {
      v24 = v30;
      *(_WORD *)v30 = v22;
      *(_WORD *)(v24 + 2) = 0;
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v29);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v29);
      }
      v16 = 0LL;
      v18 = CmpAddSubKeyToList(BugCheckParameter2, &v32, a3);
      if ( v18 >= 0 )
      {
        v5 = -1;
        *(_DWORD *)(v10 + 4 * v12 + 28) = v32;
LABEL_33:
        ++*(_DWORD *)(v10 + 4 * v12 + 20);
        v18 = 0;
        goto LABEL_10;
      }
    }
    else
    {
      v16 = (_WORD *)v30;
    }
    v5 = v32;
    goto LABEL_10;
  }
  v13 = v10 + 4 * v11;
  v14 = *(_DWORD *)(v13 + 28);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellPaged = (_WORD *)HvpGetCellFlat(BugCheckParameter2, v14, (unsigned int *)&v29);
  }
  else
  {
    CellPaged = (_WORD *)HvpGetCellPaged(BugCheckParameter2, v14, &v29);
  }
  v16 = CellPaged;
  v17 = *CellPaged;
  if ( v17 == 26220 )
  {
    if ( v16[1] < 0x1FBu )
    {
      goto LABEL_9;
    }
    v18 = HvpMarkCellDirty(BugCheckParameter2, *(_DWORD *)(v13 + 28), 0, 0);
    if ( v18 < 0 )
    {
      goto LABEL_10;
    }
    for ( i = 0; i < (unsigned __int16)v16[1]; *(_DWORD *)&v16[2 * v26 + 2] = *(_DWORD *)&v16[4 * v26 + 2] )
    {
      v26 = i++;
    }
    *v16 = 26988;
  }
  else if ( ((v17 - 26732) & 0xFEFF) != 0 )
  {
    goto LABEL_9;
  }
  if ( v16[1] < 0x3F5u )
  {
    goto LABEL_9;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v29);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v29);
  }
  v30 = 0LL;
  v18 = HvAllocateCell(BugCheckParameter2, 12, v12, &v28, &v30, (__int64)&v29);
  if ( v18 >= 0 )
  {
    v27 = v30;
    *(_DWORD *)v30 = 92530;
    *(_DWORD *)(v27 + 4) = *(_DWORD *)(v13 + 28);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v29);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v29);
    }
    v16 = 0LL;
    *(_DWORD *)(v13 + 28) = v28;
LABEL_9:
    v18 = CmpAddSubKeyToList(BugCheckParameter2, (unsigned int *)(v13 + 28), v33);
    if ( v18 < 0 )
    {
      goto LABEL_10;
    }
    goto LABEL_33;
  }
  v16 = (_WORD *)v30;
LABEL_10:
  if ( v10 )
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
  if ( v16 )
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
  if ( v5 != -1 )
  {
    HvFreeCell(BugCheckParameter2, v5);
  }
  return (unsigned int)v18;
}
