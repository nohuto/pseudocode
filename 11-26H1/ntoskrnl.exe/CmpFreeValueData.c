/*
 * XREFs of CmpFreeValueData
 * Callers:
 *     CmDeleteValueKey
 *     CmpCopyValue
 *     CmpFreeValue
 *     CmpSetValueKeyExisting
 * Callees:
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpFreeValueData(ULONG_PTR BugCheckParameter3, unsigned int a2, unsigned int a3)
{
  bool v6; // zf
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v8; // rdi
  unsigned int v9; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v11; // r15
  unsigned __int16 i; // si
  ULONG_PTR v13; // rdx
  unsigned int v14[4]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+48h] BYREF
  int v16; // [rsp+7Ch] [rbp+4Ch]

  if ( a3 >= 0x80000000 || a2 == -1 )
  {
    return 1;
  }
  if ( *(_DWORD *)(BugCheckParameter3 + 220) < 4u || a3 - 16345 > 0x7FFFC026 )
  {
LABEL_5:
    HvFreeCell(BugCheckParameter3, a2);
    return 1;
  }
  v15 = -1;
  v6 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v16 = 0;
  v14[0] = -1;
  v14[1] = 0;
  if ( v6 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a2, &v15);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a2, &v15);
  }
  v8 = CellPaged;
  if ( CellPaged )
  {
    v9 = *(_DWORD *)(CellPaged + 4);
    if ( v9 != -1 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(BugCheckParameter3, v9, v14);
      }
      else
      {
        CellFlat = HvpGetCellPaged(BugCheckParameter3, v9, v14);
      }
      v11 = CellFlat;
      if ( !CellFlat )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v15);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, &v15);
        }
        return 0;
      }
      for ( i = 0; i < *(_WORD *)(v8 + 2); ++i )
      {
        v13 = *(unsigned int *)(v11 + 4LL * i);
        if ( (_DWORD)v13 != -1 )
        {
          HvFreeCell(BugCheckParameter3, v13);
        }
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v14);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v14);
      }
      HvFreeCell(BugCheckParameter3, *(unsigned int *)(v8 + 4));
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v15);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v15);
    }
    goto LABEL_5;
  }
  return 0;
}
