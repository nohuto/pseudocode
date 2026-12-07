/*
 * XREFs of CmpRemoveSecurityCellList
 * Callers:
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpDereferenceSecurityNode
 *     CmpSetSecurityDescriptorInfo
 * Callees:
 *     CmpRemoveFromSecurityCache
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpRemoveSecurityCellList(ULONG_PTR BugCheckParameter3, unsigned int a2)
{
  bool v4; // zf
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v6; // rdi
  unsigned int v7; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v9; // rsi
  unsigned int v10; // edx
  unsigned __int64 v11; // rax
  unsigned int v13; // [rsp+50h] [rbp+30h] BYREF
  int v14; // [rsp+54h] [rbp+34h]
  unsigned int v15; // [rsp+60h] [rbp+40h] BYREF
  int v16; // [rsp+64h] [rbp+44h]
  unsigned int v17; // [rsp+68h] [rbp+48h] BYREF
  int v18; // [rsp+6Ch] [rbp+4Ch]

  v16 = 0;
  v18 = 0;
  v15 = -1;
  v17 = -1;
  v4 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v13 = -1;
  v14 = 0;
  if ( v4 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a2, &v13);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a2, &v13);
  }
  v6 = CellPaged;
  if ( CellPaged )
  {
    v7 = *(_DWORD *)(CellPaged + 4);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v7, &v15);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v7, &v15);
    }
    v9 = CellFlat;
    if ( CellFlat
      && ((v10 = *(_DWORD *)(v6 + 8), (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0)
        ? (v11 = HvpGetCellPaged(BugCheckParameter3, v10, &v17))
        : (v11 = HvpGetCellFlat(BugCheckParameter3, v10, &v17)),
          v11) )
    {
      *(_DWORD *)(v9 + 8) = *(_DWORD *)(v6 + 8);
      *(_DWORD *)(v11 + 4) = *(_DWORD *)(v6 + 4);
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v15);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v15);
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v17);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v17);
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v13);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v13);
      }
      LOBYTE(CellPaged) = CmpRemoveFromSecurityCache(BugCheckParameter3, a2);
    }
    else
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        LOBYTE(CellPaged) = HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v13);
      }
      else
      {
        LOBYTE(CellPaged) = HvpReleaseCellPaged(BugCheckParameter3, &v13);
      }
      if ( v9 )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          LOBYTE(CellPaged) = HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v15);
        }
        else
        {
          LOBYTE(CellPaged) = HvpReleaseCellPaged(BugCheckParameter3, &v15);
        }
      }
    }
  }
  return CellPaged;
}
