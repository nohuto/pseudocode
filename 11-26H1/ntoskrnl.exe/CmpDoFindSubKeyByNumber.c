/*
 * XREFs of CmpDoFindSubKeyByNumber
 * Callers:
 *     CmpFindSubKeyByNumberEx
 *     CmpKeyEnumStackEntryAdvance
 *     CmpKeyEnumStackEntryBegin
 *     CmpKeyEnumStackEntryNotifyPromotion
 * Callees:
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpDoFindSubKeyByNumber(ULONG_PTR BugCheckParameter3, _WORD *a2, unsigned int a3)
{
  __int64 i; // rdi
  unsigned int v8; // edx
  unsigned __int64 CellFlat; // rax
  _WORD *v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  int v14; // [rsp+5Ch] [rbp+14h]

  v13 = -1;
  v14 = 0;
  if ( *a2 == 26994 )
  {
    for ( i = 0LL; (unsigned int)i < (unsigned __int16)a2[1]; i = (unsigned int)(i + 1) )
    {
      v8 = *(_DWORD *)&a2[2 * i + 2];
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(BugCheckParameter3, v8, &v13);
      }
      else
      {
        CellFlat = HvpGetCellPaged(BugCheckParameter3, v8, &v13);
      }
      v10 = (_WORD *)CellFlat;
      if ( !CellFlat )
      {
        return 0xFFFFFFFFLL;
      }
      v11 = *(unsigned __int16 *)(CellFlat + 2);
      if ( a3 < v11 )
      {
        if ( ((*v10 - 26220) & 0xFDFF) != 0 )
        {
          v12 = *(_DWORD *)&v10[2 * a3 + 2];
        }
        else
        {
          v12 = *(_DWORD *)&v10[4 * a3 + 2];
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v13);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, &v13);
        }
        return v12;
      }
      a3 -= v11;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v13);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v13);
      }
    }
  }
  if ( ((*a2 - 26220) & 0xFDFF) != 0 )
  {
    return *(unsigned int *)&a2[2 * a3 + 2];
  }
  else
  {
    return *(unsigned int *)&a2[4 * a3 + 2];
  }
}
