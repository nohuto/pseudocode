/*
 * XREFs of CmpReferenceSecurityNode
 * Callers:
 *     CmRenameKey
 * Callees:
 *     CmpKeySecurityIncrementReferenceCount
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpReferenceSecurityNode(ULONG_PTR BugCheckParameter3, unsigned int a2)
{
  unsigned int v4; // edx
  __int64 CellFlat; // rax
  __int64 v6; // rsi
  int v7; // edi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  HvpGetCellContextInitialize((__int64)&v9);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v4, (unsigned int *)&v9);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v4, &v9);
  }
  v6 = CellFlat;
  v7 = CmpKeySecurityIncrementReferenceCount(CellFlat, BugCheckParameter3, a2, 0);
  if ( v7 < 0 )
  {
    if ( v6 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v9);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v9);
      }
    }
  }
  else
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v9);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v9);
    }
    return 0;
  }
  return (unsigned int)v7;
}
