/*
 * XREFs of CmpRemoveSubKeyFromList
 * Callers:
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpRemoveSubKey
 *     CmRenameKey
 * Callees:
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpFindSubKeyInRoot
 *     HvFreeCell
 *     HvpGetCellContextMove
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     RtlInitUnicodeString
 */

char __fastcall CmpRemoveSubKeyFromList(ULONG_PTR BugCheckParameter2, int *a2, unsigned int a3)
{
  __int16 *v3; // r14
  int v4; // r12d
  _WORD *CellFlat; // rax
  __int16 v9; // r13
  unsigned int v10; // edi
  unsigned int v11; // edx
  __int16 *v12; // rax
  __int16 *v13; // r15
  __int16 v14; // r13
  __int16 *v15; // rsi
  unsigned int v16; // r15d
  unsigned __int8 **v17; // r9
  UNICODE_STRING *v18; // r8
  unsigned int v19; // ecx
  bool v20; // zf
  unsigned int v21; // eax
  unsigned int v22; // edx
  __int64 v23; // r9
  size_t v24; // r8
  __int16 *v25; // rdx
  __int16 *v26; // rcx
  char v27; // di
  UNICODE_STRING *p_DestinationString; // r8
  unsigned __int64 CellPaged; // rax
  unsigned int v31; // eax
  int SubKeyInRoot; // [rsp+30h] [rbp-30h]
  unsigned int v33[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v34[2]; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF
  __int64 v36; // [rsp+A0h] [rbp+40h] BYREF
  int *v37; // [rsp+A8h] [rbp+48h]
  __int64 v38; // [rsp+B8h] [rbp+58h] BYREF

  v37 = a2;
  v3 = 0LL;
  v4 = -1;
  v38 = 0xFFFFFFFFLL;
  v33[0] = -1;
  v33[1] = 0;
  v34[0] = -1;
  v34[1] = 0;
  LODWORD(v36) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = (_WORD *)HvpGetCellFlat(BugCheckParameter2, a3, (unsigned int *)&v38);
  }
  else
  {
    CellFlat = (_WORD *)HvpGetCellPaged(BugCheckParameter2, a3, &v38);
  }
  if ( !CellFlat )
  {
    return 0;
  }
  v9 = CellFlat[1];
  DestinationString.Length = CellFlat[36];
  DestinationString.MaximumLength = DestinationString.Length;
  DestinationString.Buffer = CellFlat + 38;
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v38);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v38);
  }
  v10 = *a2;
  v11 = *a2;
  v12 = (__int16 *)((*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0
                  ? HvpGetCellFlat(BugCheckParameter2, v11, v33)
                  : HvpGetCellPaged(BugCheckParameter2, v11, v33));
  v13 = v12;
  if ( !v12 )
  {
    return 0;
  }
  v14 = v9 & 0x20;
  if ( *v12 != 26994 )
  {
    v15 = v12;
    SubKeyInRoot = 0x80000000;
    v16 = v10;
    goto LABEL_11;
  }
  p_DestinationString = &DestinationString;
  if ( v14 )
  {
    p_DestinationString = 0LL;
  }
  SubKeyInRoot = CmpFindSubKeyInRoot(
                   BugCheckParameter2,
                   (__int64)v12,
                   &p_DestinationString->Length,
                   (unsigned __int8 **)((unsigned __int64)&DestinationString & -(__int64)(v14 != 0)),
                   (unsigned int *)&v36);
  if ( SubKeyInRoot < 0 )
  {
    v27 = 0;
LABEL_22:
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v33);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v33);
    }
LABEL_24:
    if ( !v3 )
    {
      return v27;
    }
    goto LABEL_25;
  }
  HvpGetCellContextMove((__int64)v34, (__int64)v33);
  v20 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
  LODWORD(v38) = v36;
  if ( v20 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter2, v36, v33);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter2, v36, v33);
  }
  v15 = (__int16 *)CellPaged;
  if ( CellPaged )
  {
    v3 = v13;
    v16 = v38;
LABEL_11:
    if ( v14 )
    {
      v17 = (unsigned __int8 **)&DestinationString;
      v18 = 0LL;
    }
    else
    {
      v17 = 0LL;
      v18 = &DestinationString;
    }
    LODWORD(v38) = 0;
    CmpFindSubKeyInLeafWithStatus(BugCheckParameter2, v15, &v18->Length, v17, &v36, (unsigned int *)&v38);
    v19 = v38;
    if ( (int)v38 < 0 )
    {
      v27 = 0;
LABEL_21:
      if ( !v15 )
      {
        goto LABEL_24;
      }
      goto LABEL_22;
    }
    v20 = v15[1]-- == 1;
    v21 = (unsigned __int16)v15[1];
    if ( v20 )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v33);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v33);
      }
      v15 = 0LL;
      HvFreeCell(BugCheckParameter2, v16);
      if ( !v3 )
      {
        goto LABEL_20;
      }
      v20 = v3[1]-- == 1;
      v31 = (unsigned __int16)v3[1];
      if ( v20 )
      {
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)v34);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, v34);
        }
        v3 = 0LL;
        HvFreeCell(BugCheckParameter2, v10);
        goto LABEL_20;
      }
      if ( SubKeyInRoot < v31 )
      {
        v24 = 4LL * (v31 - SubKeyInRoot);
        v25 = &v3[2 * (SubKeyInRoot + 1) + 2];
        v26 = &v3[2 * SubKeyInRoot + 2];
LABEL_18:
        memmove(v26, v25, v24);
      }
    }
    else if ( v19 < v21 )
    {
      v22 = v21 - v19;
      v23 = v19 + 1;
      if ( *v15 == 26988 )
      {
        v24 = 4LL * v22;
        v25 = &v15[2 * v23 + 2];
        v26 = &v15[2 * v19 + 2];
      }
      else
      {
        v24 = 8LL * v22;
        v25 = (__int16 *)((char *)v15 + ((8 * v23) | 4));
        v26 = (__int16 *)((char *)v15 + ((8LL * v19) | 4));
      }
      goto LABEL_18;
    }
    v4 = v10;
LABEL_20:
    v27 = 1;
    *v37 = v4;
    goto LABEL_21;
  }
  v27 = 0;
LABEL_25:
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)v34);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, v34);
  }
  return v27;
}
