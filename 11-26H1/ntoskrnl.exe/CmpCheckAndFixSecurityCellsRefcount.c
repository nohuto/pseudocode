/*
 * XREFs of CmpCheckAndFixSecurityCellsRefcount
 * Callers:
 *     CmpCheckRegistry2
 * Callees:
 *     CmpRemoveSecurityCellList
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpCheckAndFixSecurityCellsRefcount(ULONG_PTR BugCheckParameter2)
{
  int *v2; // rdi
  unsigned int i; // esi
  __int64 v4; // r15
  unsigned int v5; // r12d
  unsigned __int64 CellFlat; // rax
  int v7; // ebp
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0LL;
  v2 = 0LL;
  HvpGetCellContextInitialize((__int64)&v9);
  for ( i = 0; i < *(_DWORD *)(BugCheckParameter2 + 1880); ++i )
  {
    v4 = *(_QWORD *)(BugCheckParameter2 + 1896);
    v5 = *(_DWORD *)(v4 + 16LL * i);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v5, (unsigned int *)&v9);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v5, &v9);
    }
    v2 = (int *)CellFlat;
    if ( *(_DWORD *)(CellFlat + 12) != *(_DWORD *)(*(_QWORD *)(v4 + 16LL * i + 8) + 28LL) )
    {
      v7 = HvpMarkCellDirty(BugCheckParameter2, *(_DWORD *)(v4 + 16LL * i), 0, 0);
      if ( v7 < 0 )
      {
        goto LABEL_14;
      }
      v2[3] = *(_DWORD *)(*(_QWORD *)(v4 + 16LL * i + 8) + 28LL);
    }
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 16LL * i + 8) + 28LL) )
    {
      if ( v2 )
      {
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v9);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v9);
        }
        v2 = 0LL;
      }
    }
    else
    {
      v7 = HvpMarkCellDirty(BugCheckParameter2, v5, 0, 0);
      if ( v7 < 0 )
      {
        goto LABEL_14;
      }
      v7 = HvpMarkCellDirty(BugCheckParameter2, v2[1], 0, 0);
      if ( v7 < 0 )
      {
        goto LABEL_14;
      }
      v7 = HvpMarkCellDirty(BugCheckParameter2, v2[2], 0, 0);
      if ( v7 < 0 )
      {
        goto LABEL_14;
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v9);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v9);
      }
      v2 = 0LL;
      CmpRemoveSecurityCellList(BugCheckParameter2, v5);
      HvFreeCell(BugCheckParameter2, v5);
      --i;
    }
  }
  v7 = 0;
LABEL_14:
  if ( v2 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v9);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v9);
    }
  }
  return (unsigned int)v7;
}
