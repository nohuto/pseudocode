/*
 * XREFs of CmpCopyValue
 * Callers:
 *     CmpCopyKeyPartial
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpMergeKeyValues
 *     CmpSyncKeyValues
 * Callees:
 *     CmpCopyCell
 *     CmpFreeValueData
 *     CmpGetValueData
 *     CmpSetValueDataNew
 *     ExFreePoolWithTag
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpCopyValue(ULONG_PTR BugCheckParameter3, unsigned int a2, ULONG_PTR a3, int a4, unsigned int *a5)
{
  unsigned int v6; // r12d
  unsigned int v10; // edx
  unsigned __int64 CellFlat; // rax
  __int64 v12; // r13
  unsigned int v13; // eax
  unsigned int v14; // r15d
  int v15; // eax
  unsigned int v16; // esi
  int v17; // r14d
  bool v18; // sf
  unsigned __int64 v19; // rax
  bool v20; // zf
  int *CellPaged; // rax
  int v23; // r14d
  unsigned __int64 v24; // rax
  bool ValueData; // al
  unsigned int v26; // r14d
  ULONG_PTR BugCheckParameter3a; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-28h] BYREF
  __int64 v29; // [rsp+50h] [rbp-20h] BYREF
  __int64 v30; // [rsp+58h] [rbp-18h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v32; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v33; // [rsp+B8h] [rbp+48h]
  int v34; // [rsp+C8h] [rbp+58h]

  v34 = a4;
  v33 = a2;
  v30 = 0LL;
  BugCheckParameter3a = -1LL;
  v6 = -1;
  HvpGetCellContextInitialize((__int64)&v30);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v10, (unsigned int *)&v30);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v10, &v30);
  }
  v12 = CellFlat;
  v13 = *(_DWORD *)(CellFlat + 4);
  LODWORD(v29) = v13;
  v14 = v13 + 0x80000000;
  if ( v13 < 0x80000000 )
  {
    v14 = v13;
  }
  P[0] = (PVOID)(v12 + 8);
  LODWORD(v32) = *(_DWORD *)(v12 + 8);
  v28 = v14;
  v15 = CmpCopyCell(BugCheckParameter3, a2, a3, a4, (_DWORD *)&BugCheckParameter3a + 1);
  v16 = HIDWORD(BugCheckParameter3a);
  v17 = v15;
  if ( v15 >= 0 )
  {
    if ( !v14 )
    {
LABEL_22:
      *a5 = v16;
      v16 = -1;
      v6 = -1;
      v17 = 0;
      goto LABEL_23;
    }
    if ( v14 <= 4 )
    {
      CellPaged = (int *)P[0];
      if ( (unsigned int)v29 < 0x80000000 )
      {
        v26 = *(_DWORD *)P[0];
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v30);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v30);
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          CellPaged = (int *)HvpGetCellFlat(BugCheckParameter3, v26, (unsigned int *)&v30);
        }
        else
        {
          CellPaged = (int *)HvpGetCellPaged(BugCheckParameter3, v26, &v30);
        }
      }
      v23 = *CellPaged;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v30);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v30);
      }
      if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
      {
        v24 = HvpGetCellFlat(a3, v16, (unsigned int *)&v30);
      }
      else
      {
        v24 = HvpGetCellPaged(a3, v16, &v30);
      }
      *(_DWORD *)(v24 + 8) = v23;
      *(_DWORD *)(v24 + 4) = v14 + 0x80000000;
      v20 = (*(_BYTE *)(a3 + 140) & 1) == 0;
      goto LABEL_19;
    }
    if ( *(_DWORD *)(BugCheckParameter3 + 220) >= 4u && v14 - 16345 <= 0x7FFFC026
      || *(_DWORD *)(a3 + 220) >= 4u && v14 - 16345 <= 0x7FFFC026 )
    {
      P[0] = 0LL;
      LOBYTE(v32) = 0;
      v29 = 0xFFFFFFFFLL;
      ValueData = CmpGetValueData(BugCheckParameter3, v33, v12, &v28, (__int64)P, (__int64)&v32, (unsigned int *)&v29);
      v14 = v28;
      if ( !ValueData )
      {
        v16 = HIDWORD(BugCheckParameter3a);
        v17 = -1073741670;
        goto LABEL_23;
      }
      v17 = CmpSetValueDataNew(a3, (char *)P[0], v28, v34, (unsigned int *)&BugCheckParameter3a);
      if ( (_BYTE)v32 )
      {
        ExFreePoolWithTag(P[0], 0);
      }
      else if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v29);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v29);
      }
      v18 = v17 < 0;
    }
    else
    {
      v17 = CmpCopyCell(BugCheckParameter3, (unsigned int)v32, a3, v34, &BugCheckParameter3a);
      v18 = v17 < 0;
    }
    if ( !v18 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v30);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v30);
      }
      if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
      {
        v19 = HvpGetCellFlat(a3, v16, (unsigned int *)&v30);
      }
      else
      {
        v19 = HvpGetCellPaged(a3, v16, &v30);
      }
      *(_DWORD *)(v19 + 8) = BugCheckParameter3a;
      *(_DWORD *)(v19 + 4) = v14;
      v20 = (*(_BYTE *)(a3 + 140) & 1) == 0;
LABEL_19:
      if ( v20 )
      {
        HvpReleaseCellPaged(a3, (unsigned int *)&v30);
      }
      else
      {
        HvpReleaseCellFlat(a3, (__int64)&v30);
      }
      v12 = 0LL;
      goto LABEL_22;
    }
    v6 = BugCheckParameter3a;
  }
LABEL_23:
  if ( v12 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v30);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v30);
    }
  }
  if ( v6 != -1 )
  {
    CmpFreeValueData(a3, v6, v14);
  }
  if ( v16 != -1 )
  {
    HvFreeCell(a3, v16);
  }
  return (unsigned int)v17;
}
