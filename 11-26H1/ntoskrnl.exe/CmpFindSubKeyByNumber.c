/*
 * XREFs of CmpFindSubKeyByNumber
 * Callers:
 *     CmDeleteLayeredKey
 *     CmpClearKeyAccessBits
 *     CmpCopySyncTree2
 *     CmpDeleteTree
 *     CmpDoAccessCheckOnSubtree
 *     CmpEnumerateLayeredKey
 *     CmpFindDrivers
 *     CmpMarkAllChildrenDirty
 *     CmpPreserveSystemHiveData
 *     CmpSyncSubKeysAfterDelete
 *     CmpUpdateParentForEachSon
 *     CmSelectQualifiedInstallLanguage
 * Callees:
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpFindSubKeyByNumber(ULONG_PTR BugCheckParameter3, _DWORD *a2, unsigned int a3, int *a4)
{
  int v4; // r14d
  unsigned int v6; // eax
  unsigned int v7; // ebp
  unsigned int v9; // edx
  _WORD *CellFlat; // rax
  _WORD *v11; // rbx
  __int64 result; // rax
  __int64 i; // rsi
  unsigned int v14; // edx
  unsigned __int64 CellPaged; // rax
  _WORD *v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // [rsp+58h] [rbp+10h] BYREF
  int v19; // [rsp+5Ch] [rbp+14h]
  unsigned int v20; // [rsp+68h] [rbp+20h] BYREF
  int v21; // [rsp+6Ch] [rbp+24h]

  v4 = -1;
  v21 = 0;
  v6 = a2[5];
  v7 = a3;
  v20 = -1;
  *a4 = -1;
  if ( a3 >= v6 )
  {
    if ( *(_DWORD *)(BugCheckParameter3 + 216) <= 1u )
    {
      return 0LL;
    }
    v7 = a3 - v6;
    if ( a3 - v6 >= a2[6] )
    {
      return 0LL;
    }
    v9 = a2[8];
  }
  else
  {
    v9 = a2[7];
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = (_WORD *)HvpGetCellFlat(BugCheckParameter3, v9, &v20);
  }
  else
  {
    CellFlat = (_WORD *)HvpGetCellPaged(BugCheckParameter3, v9, &v20);
  }
  v11 = CellFlat;
  if ( !CellFlat )
  {
    return 3221225626LL;
  }
  v19 = 0;
  v18 = -1;
  if ( *CellFlat == 26994 )
  {
    for ( i = 0LL; (unsigned int)i < (unsigned __int16)v11[1]; i = (unsigned int)(i + 1) )
    {
      v14 = *(_DWORD *)&v11[2 * i + 2];
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(BugCheckParameter3, v14, &v18);
      }
      else
      {
        CellPaged = HvpGetCellPaged(BugCheckParameter3, v14, &v18);
      }
      v16 = (_WORD *)CellPaged;
      if ( !CellPaged )
      {
        goto LABEL_9;
      }
      v17 = *(unsigned __int16 *)(CellPaged + 2);
      if ( v7 < v17 )
      {
        if ( ((*v16 - 26220) & 0xFDFF) != 0 )
        {
          v4 = *(_DWORD *)&v16[2 * v7 + 2];
        }
        else
        {
          v4 = *(_DWORD *)&v16[4 * v7 + 2];
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, &v18);
        }
        goto LABEL_9;
      }
      v7 -= v17;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v18);
      }
    }
  }
  if ( ((*v11 - 26220) & 0xFDFF) != 0 )
  {
    v4 = *(_DWORD *)&v11[2 * v7 + 2];
  }
  else
  {
    v4 = *(_DWORD *)&v11[4 * v7 + 2];
  }
LABEL_9:
  *a4 = v4;
  result = 0LL;
  if ( v11 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v20);
      return 0LL;
    }
    HvpReleaseCellPaged(BugCheckParameter3, &v20);
    return 0LL;
  }
  return result;
}
