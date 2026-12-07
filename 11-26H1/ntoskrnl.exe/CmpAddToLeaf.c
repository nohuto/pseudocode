/*
 * XREFs of CmpAddToLeaf
 * Callers:
 *     CmpAddSubKeyToList
 * Callees:
 *     CmpCompareInIndex
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpGenerateFastLeafHintForUnicodeString
 *     CmpHashUnicodeComponent
 *     HvFreeCell
 *     HvLockHiveWriter
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMarkDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvReallocateCell
 *     HvUnlockHiveWriter
 *     memmove
 */

__int64 __fastcall CmpAddToLeaf(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        int a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  ULONG_PTR v6; // r13
  __int64 v7; // rsi
  unsigned int v8; // r12d
  _BYTE *v9; // rdi
  unsigned __int64 CellFlat; // rax
  int *v11; // r14
  int v12; // r14d
  int SubKeyInLeafWithStatus; // r14d
  unsigned __int64 CellPaged; // rax
  int v15; // eax
  unsigned int v16; // r8d
  unsigned int v17; // r9d
  unsigned int v18; // ecx
  _WORD *v19; // r15
  __int64 v20; // r14
  int v21; // eax
  int v22; // eax
  int FastLeafHintForUnicodeString; // eax
  __int64 v25; // rcx
  int v26; // esi
  int v27; // eax
  __int64 v28; // [rsp+40h] [rbp-20h] BYREF
  __int64 v29; // [rsp+48h] [rbp-18h] BYREF
  __int64 v30; // [rsp+50h] [rbp-10h] BYREF
  __int64 v31; // [rsp+A0h] [rbp+40h] BYREF
  int v32; // [rsp+B0h] [rbp+50h]
  unsigned __int16 *v33; // [rsp+B8h] [rbp+58h]

  v33 = a4;
  v32 = a3;
  v6 = (unsigned int)BugCheckParameter3;
  v29 = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  HvpGetCellContextInitialize((__int64)&v29);
  v8 = -1;
  v31 = 0xFFFFFFFFLL;
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) != 0 || (v6 & 0x80000000) != 0LL )
  {
    v9 = (_BYTE *)(BugCheckParameter2 + 140);
  }
  else
  {
    HvLockHiveWriter(BugCheckParameter2);
    v9 = (_BYTE *)(BugCheckParameter2 + 140);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v6, (unsigned int *)&v31);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v6, &v31);
    }
    v11 = (int *)((CellFlat - 4) & -(__int64)(CellFlat != 0));
    if ( !v11 )
    {
      HvUnlockHiveWriter(BugCheckParameter2);
LABEL_65:
      SubKeyInLeafWithStatus = -1073741670;
      goto LABEL_42;
    }
    if ( !HvpGetCellMap(BugCheckParameter2, v6) )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v6, 0x2A7uLL);
    }
    v12 = *v11;
    if ( v12 < 0 )
    {
      v12 = -v12;
    }
    if ( (*v9 & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v31);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v31);
    }
    SubKeyInLeafWithStatus = HvpMarkDirty(BugCheckParameter2, (int)v6 - 4, v12, 0);
    HvUnlockHiveWriter(BugCheckParameter2);
    if ( SubKeyInLeafWithStatus < 0 )
    {
      goto LABEL_42;
    }
    *(_BYTE *)(BugCheckParameter2 + 141) = 1;
  }
  if ( (*v9 & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter2, v6, (unsigned int *)&v29);
  }
  else
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter2, v6, &v29);
  }
  v7 = CellPaged;
  v15 = *(unsigned __int16 *)(CellPaged + 2);
  if ( (_WORD)v15 == 0xFFFF )
  {
    goto LABEL_65;
  }
  v16 = -4 - *(_DWORD *)(v7 - 4);
  if ( *(_WORD *)v7 == 26988 )
  {
    v19 = 0LL;
    v18 = v16 - 4 * v15;
    v17 = 4;
  }
  else
  {
    v17 = 8;
    v18 = v16 - 8 * v15;
    v19 = (_WORD *)v7;
  }
  LODWORD(v31) = v6;
  v8 = v6;
  if ( v18 - 4 < v17 )
  {
    if ( (v16 >> 1) + v16 >= v17 + v16 )
    {
      v17 = v16 >> 1;
    }
    v26 = v16 + v17;
    if ( (*v9 & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v29);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v29);
    }
    v30 = 0LL;
    v27 = HvReallocateCell(
            BugCheckParameter2,
            v6,
            v26,
            0,
            (unsigned int *)&v31,
            (unsigned __int64 *)&v30,
            (__int64)&v29);
    v7 = v30;
    SubKeyInLeafWithStatus = v27;
    v8 = v31;
    if ( v27 < 0 )
    {
      goto LABEL_42;
    }
    if ( v19 )
    {
      v19 = (_WORD *)v30;
    }
  }
  SubKeyInLeafWithStatus = CmpFindSubKeyInLeafWithStatus(
                             BugCheckParameter2,
                             (__int16 *)v7,
                             v33,
                             0LL,
                             (_DWORD *)&v28 + 1,
                             (unsigned int *)&v28);
  if ( SubKeyInLeafWithStatus == -1073741772 )
  {
    v20 = (unsigned int)v28;
    if ( (_DWORD)v28 == *(unsigned __int16 *)(v7 + 2) )
    {
      goto LABEL_28;
    }
    v21 = CmpCompareInIndex(BugCheckParameter2, v33, 0LL, v28, v7, (_DWORD *)&v28 + 1);
    if ( v21 != 2 )
    {
      if ( v21 > 0 )
      {
        v20 = (unsigned int)(v20 + 1);
      }
      v22 = *(unsigned __int16 *)(v7 + 2);
      if ( (_DWORD)v20 != v22 )
      {
        v25 = (unsigned int)(v20 + 1);
        if ( v19 )
        {
          memmove(
            (char *)v19 + ((8 * v25) | 4),
            (char *)v19 + ((8LL * (unsigned int)v20) | 4),
            8LL * ((unsigned __int16)v19[1] - (unsigned int)v20));
          goto LABEL_29;
        }
        memmove(
          (void *)(v7 + 4 * (v25 + 1)),
          (const void *)(v7 + 4 * ((unsigned int)v20 + 1LL)),
          4LL * (unsigned int)(v22 - v20));
LABEL_47:
        *(_DWORD *)(v7 + 4 * v20 + 4) = v32;
LABEL_32:
        ++*(_WORD *)(v7 + 2);
        if ( (*v9 & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v29);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v29);
        }
        if ( v8 != (_DWORD)v6 )
        {
          HvFreeCell(BugCheckParameter2, (unsigned int)v6);
        }
        SubKeyInLeafWithStatus = 0;
        *a5 = v8;
        return (unsigned int)SubKeyInLeafWithStatus;
      }
LABEL_28:
      if ( v19 )
      {
LABEL_29:
        *(_DWORD *)&v19[4 * v20 + 2] = v32;
        if ( *v19 == 26732 )
        {
          FastLeafHintForUnicodeString = CmpHashUnicodeComponent(v33);
        }
        else
        {
          FastLeafHintForUnicodeString = CmpGenerateFastLeafHintForUnicodeString(v33);
        }
        *(_DWORD *)&v19[4 * v20 + 4] = FastLeafHintForUnicodeString;
        goto LABEL_32;
      }
      goto LABEL_47;
    }
    SubKeyInLeafWithStatus = -1073741670;
  }
LABEL_42:
  if ( v7 )
  {
    if ( (*v9 & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v29);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v29);
    }
  }
  if ( v8 != -1 && v8 != (_DWORD)v6 )
  {
    HvFreeCell(BugCheckParameter2, v8);
  }
  return (unsigned int)SubKeyInLeafWithStatus;
}
