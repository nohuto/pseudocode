/*
 * XREFs of CmpSetValueKeyExisting
 * Callers:
 *     CmpPreserveSystemHiveData
 *     CmSetValueKey
 * Callees:
 *     CmpFreeValueData
 *     CmpMarkValueDataDirty
 *     CmpSetValueDataExisting
 *     CmpSetValueDataNew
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

__int64 __fastcall CmpSetValueKeyExisting(
        ULONG_PTR BugCheckParameter2,
        int a2,
        __int64 a3,
        int a4,
        void *Src,
        size_t Size,
        int a7)
{
  __int16 v7; // r15
  __int64 result; // rax
  unsigned int v12; // eax
  unsigned int v13; // r13d
  __int16 v14; // r12
  unsigned int v15; // esi
  unsigned __int64 CellFlat; // rax
  void *v17; // rcx
  int v18; // r15d
  __int64 v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h] BYREF
  __int64 v21[3]; // [rsp+50h] [rbp-18h] BYREF

  v7 = 0;
  v20 = 0xFFFFFFFFLL;
  v21[0] = 0LL;
  LODWORD(v19) = 0;
  result = HvpMarkCellDirty(BugCheckParameter2, a2, 0, 0);
  if ( (int)result < 0 )
  {
    return result;
  }
  v12 = *(_DWORD *)(a3 + 4);
  v13 = v12 + 0x80000000;
  if ( v12 >= 0x80000000 )
  {
    v14 = 0;
  }
  else
  {
    v13 = *(_DWORD *)(a3 + 4);
    if ( *(_DWORD *)(BugCheckParameter2 + 220) < 4u || (v14 = 2, v12 - 16345 > 0x7FFFC026) )
    {
      v14 = 1;
    }
  }
  if ( (unsigned int)Size > 4 )
  {
    if ( *(_DWORD *)(BugCheckParameter2 + 220) < 4u || (v7 = 2, (unsigned int)(Size - 16345) > 0x7FFFC026) )
    {
      v7 = 1;
    }
  }
  result = CmpMarkValueDataDirty(BugCheckParameter2, a3);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( !v7 )
  {
    if ( v14 == 1 && v13 || v14 == 2 )
    {
      CmpFreeValueData(BugCheckParameter2, *(_DWORD *)(a3 + 8), v13);
    }
    *(_DWORD *)(a3 + 8) = 0;
    *(_DWORD *)(a3 + 4) = Size + 0x80000000;
    memmove((void *)(a3 + 8), Src, (unsigned int)Size);
    *(_DWORD *)(a3 + 12) = a4;
    goto LABEL_30;
  }
  v15 = *(_DWORD *)(a3 + 8);
  if ( v7 != 1 )
  {
    if ( v14 == 2 )
    {
      result = CmpSetValueDataExisting(BugCheckParameter2, (char *)Src, Size, a7, *(_DWORD *)(a3 + 8));
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    else
    {
      result = CmpSetValueDataNew(BugCheckParameter2, (char *)Src, (unsigned int)Size, a7, (unsigned int *)&v19);
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( v14 && v13 )
      {
        HvFreeCell(BugCheckParameter2, *(unsigned int *)(a3 + 8));
      }
      v15 = v19;
    }
    *(_DWORD *)(a3 + 12) = a4;
    *(_DWORD *)(a3 + 4) = Size;
    *(_DWORD *)(a3 + 8) = v15;
LABEL_30:
    *(_WORD *)(a3 + 16) &= ~2u;
    return 0LL;
  }
  if ( v14 == 1 && v13 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v15, (unsigned int *)&v20);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v15, &v20);
    }
    v17 = (void *)CellFlat;
    if ( !CellFlat )
    {
      return 3221225626LL;
    }
    if ( (unsigned int)Size <= -4 - *(_DWORD *)(CellFlat - 4) )
    {
      v18 = v15;
LABEL_20:
      memmove(v17, Src, (unsigned int)Size);
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v20);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v20);
      }
      *(_DWORD *)(a3 + 12) = a4;
      *(_WORD *)(a3 + 16) &= ~2u;
      *(_DWORD *)(a3 + 8) = v18;
      *(_DWORD *)(a3 + 4) = Size;
      if ( v14 == 2 )
      {
        CmpFreeValueData(BugCheckParameter2, v15, v13);
      }
      return 0LL;
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v20);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v20);
    }
    v21[0] = 0LL;
    result = HvReallocateCell(
               BugCheckParameter2,
               v15,
               Size,
               1,
               (unsigned int *)&v19,
               (unsigned __int64 *)v21,
               (__int64)&v20);
    if ( (int)result >= 0 )
    {
      v18 = v19;
      *(_DWORD *)(a3 + 8) = v19;
      goto LABEL_39;
    }
  }
  else
  {
    result = HvAllocateCell(BugCheckParameter2, Size, a7, (unsigned int *)&v19, v21, (__int64)&v20);
    if ( (int)result >= 0 )
    {
      v18 = v19;
LABEL_39:
      v17 = (void *)v21[0];
      goto LABEL_20;
    }
  }
  return result;
}
