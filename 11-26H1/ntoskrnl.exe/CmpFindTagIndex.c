/*
 * XREFs of CmpFindTagIndex
 * Callers:
 *     CmpAddDriverToList
 * Callees:
 *     CmpFindValueByName
 *     CmpGetValueData
 *     CmpValueToData
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpFindTagIndex(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 **a4)
{
  bool v6; // zf
  ULONG_PTR CellPaged; // rax
  unsigned int i; // ebx
  unsigned int *v11; // rsi
  __int64 CellFlat; // rax
  unsigned int ValueByName; // ebx
  __int64 v14; // rax
  unsigned int v16; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v17[2]; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v18[2]; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v19[2]; // [rsp+58h] [rbp-1h] BYREF
  __int64 v20; // [rsp+60h] [rbp+7h] BYREF
  __int64 v21; // [rsp+68h] [rbp+Fh] BYREF
  PVOID P[8]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+67h] BYREF

  v21 = 0xFFFFFFFFLL;
  v17[0] = -1;
  v6 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v18[0] = -1;
  v20 = 0xFFFFFFFFLL;
  v19[0] = -1;
  v17[1] = 0;
  v18[1] = 0;
  v16 = 0;
  v19[1] = 0;
  LOBYTE(v23) = 0;
  P[0] = 0LL;
  if ( v6 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a2, v17);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a2, v17);
  }
  if ( !CellPaged )
  {
    return (unsigned int)-2;
  }
  v11 = (unsigned int *)CmpValueToData(BugCheckParameter3, a2, CellPaged, &v16, (unsigned int *)&v21);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v17);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v17);
  }
  if ( !v11 )
  {
    return (unsigned int)-2;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, a3, v18);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, a3, v18);
  }
  if ( !CellFlat )
  {
LABEL_14:
    i = -2;
    goto LABEL_38;
  }
  ValueByName = CmpFindValueByName(BugCheckParameter3, CellFlat, a4);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v18);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v18);
  }
  if ( ValueByName != -1 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      v14 = HvpGetCellFlat(BugCheckParameter3, ValueByName, v19);
    }
    else
    {
      v14 = HvpGetCellPaged(BugCheckParameter3, ValueByName, v19);
    }
    if ( v14 )
    {
      CmpGetValueData(BugCheckParameter3, ValueByName, v14, &v16, (__int64)P, (__int64)&v23, (unsigned int *)&v20);
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v19);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v19);
      }
      if ( P[0] )
      {
        for ( i = 1; i <= *(_DWORD *)P[0]; ++i )
        {
          if ( *((_DWORD *)P[0] + i) == *v11 )
          {
            goto LABEL_33;
          }
        }
        i = -2;
LABEL_33:
        if ( (_BYTE)v23 )
        {
          ExFreePoolWithTag(P[0], 0);
        }
        else if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v20);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v20);
        }
        goto LABEL_38;
      }
    }
    goto LABEL_14;
  }
  i = *v11;
LABEL_38:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v21);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v21);
  }
  return i;
}
