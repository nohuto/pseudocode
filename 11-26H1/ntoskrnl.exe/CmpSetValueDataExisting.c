/*
 * XREFs of CmpSetValueDataExisting
 * Callers:
 *     CmpSetValueKeyExisting
 * Callees:
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvReallocateCell
 *     memmove
 */

__int64 __fastcall CmpSetValueDataExisting(
        ULONG_PTR BugCheckParameter2,
        char *Src,
        unsigned int a3,
        int a4,
        unsigned int a5)
{
  char *v7; // r12
  bool v8; // zf
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v10; // r15
  unsigned int v11; // edx
  unsigned __int64 CellFlat; // rax
  __int64 v13; // r14
  unsigned int v14; // esi
  unsigned int v15; // esi
  unsigned __int16 i; // di
  unsigned int v17; // edx
  void *v18; // rax
  size_t v19; // r8
  int Cell; // edi
  unsigned int v22; // edx
  unsigned __int16 v23; // di
  unsigned int v24; // edx
  int v25; // eax
  unsigned __int16 v26; // r12
  __int64 v27; // [rsp+40h] [rbp-20h] BYREF
  __int64 v28; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v29[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v30[2]; // [rsp+58h] [rbp-8h] BYREF
  __int64 v31; // [rsp+A0h] [rbp+40h] BYREF
  char *v32; // [rsp+A8h] [rbp+48h]
  int v33; // [rsp+B8h] [rbp+58h]

  v33 = a4;
  v32 = Src;
  v29[1] = 0;
  v29[0] = -1;
  v7 = Src;
  v30[0] = -1;
  v8 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
  v27 = 0xFFFFFFFFLL;
  v30[1] = 0;
  LODWORD(v31) = 0;
  if ( v8 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter2, a5, v30);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter2, a5, v30);
  }
  v10 = CellPaged;
  if ( !CellPaged )
  {
    return 3221225626LL;
  }
  v11 = *(_DWORD *)(CellPaged + 4);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, v11, (unsigned int *)&v27);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, v11, &v27);
  }
  v13 = CellFlat;
  if ( CellFlat )
  {
    v14 = a3 + 16343;
    if ( a3 + 16343 < a3 || v14 >= 0x3FD80000 )
    {
      Cell = -1073741675;
    }
    else
    {
      v15 = v14 / 0x3FD8;
      if ( (unsigned __int16)v15 <= *(_WORD *)(v10 + 2) )
      {
        if ( (unsigned __int16)v15 < *(_WORD *)(v10 + 2) )
        {
          v23 = v15;
          do
          {
            HvFreeCell(BugCheckParameter2, *(unsigned int *)(v13 + 4LL * v23++));
          }
          while ( v23 < *(_WORD *)(v10 + 2) );
          if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v27);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v27);
          }
          v22 = *(_DWORD *)(v10 + 4);
          v28 = 0LL;
          HvReallocateCell(
            BugCheckParameter2,
            v22,
            4 * (unsigned __int16)v15,
            1,
            (unsigned int *)&v31,
            (unsigned __int64 *)&v28,
            (__int64)&v27);
          v13 = v28;
          *(_DWORD *)(v10 + 4) = v31;
        }
LABEL_11:
        for ( i = 0; i < (unsigned __int16)v15; ++i )
        {
          v17 = *(_DWORD *)(v13 + 4LL * i);
          if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
          {
            v18 = (void *)HvpGetCellFlat(BugCheckParameter2, v17, v29);
          }
          else
          {
            v18 = (void *)HvpGetCellPaged(BugCheckParameter2, v17, v29);
          }
          if ( !v18 )
          {
            goto LABEL_35;
          }
          v19 = a3;
          if ( a3 > 0x3FD8 )
          {
            v19 = 16344LL;
          }
          memmove(v18, v7, v19);
          if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter2, (__int64)v29);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter2, v29);
          }
          v7 += 16344;
          a3 -= 16344;
        }
        *(_WORD *)(v10 + 2) = v15;
        Cell = 0;
        goto LABEL_22;
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v27);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v27);
      }
      v24 = *(_DWORD *)(v10 + 4);
      v28 = 0LL;
      v25 = HvReallocateCell(
              BugCheckParameter2,
              v24,
              4 * (unsigned int)(unsigned __int16)v15,
              1,
              (unsigned int *)&v31,
              (unsigned __int64 *)&v28,
              (__int64)&v27);
      v13 = v28;
      Cell = v25;
      if ( v25 >= 0 )
      {
        v26 = *(_WORD *)(v10 + 2);
        *(_DWORD *)(v10 + 4) = v31;
        while ( v26 < (unsigned __int16)v15 )
        {
          Cell = HvAllocateCell(BugCheckParameter2, 16344, v33, (unsigned int *)(v13 + 4LL * v26), 0LL, 0LL);
          if ( Cell < 0 )
          {
            goto LABEL_22;
          }
          ++v26;
        }
        v7 = v32;
        goto LABEL_11;
      }
    }
  }
  else
  {
LABEL_35:
    Cell = -1073741670;
  }
LABEL_22:
  if ( v13 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v27);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v27);
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)v30);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, v30);
  }
  return (unsigned int)Cell;
}
