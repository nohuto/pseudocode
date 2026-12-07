/*
 * XREFs of CmpFindSubKeyByNumberFromMergedView
 * Callers:
 *     CmEnumerateKey
 *     CmQueryKey
 * Callees:
 *     CmpCompareKeysByName
 *     CmpDelayDerefKeyControlBlock
 *     CmpFindSubKeyByNumberEx
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpFindSubKeyByNumberFromMergedView(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        unsigned int *a7,
        ULONG_PTR *a8,
        _DWORD *a9)
{
  unsigned int v9; // r13d
  unsigned int v10; // ebx
  unsigned int v11; // r10d
  char v12; // r14
  unsigned int v13; // r12d
  ULONG_PTR v14; // rsi
  ULONG_PTR v15; // r15
  unsigned int v16; // edi
  __int64 v17; // r13
  int SubKeyByNumber; // eax
  int v19; // eax
  int v20; // eax
  __int64 v21; // r12
  int v22; // eax
  int v23; // r14d
  ULONG_PTR v24; // rcx
  unsigned __int64 v25; // rax
  ULONG_PTR v26; // rcx
  unsigned __int64 CellFlat; // rax
  __int64 v28; // r9
  __int64 v29; // rcx
  char v30; // r12
  int v31; // r14d
  unsigned int v32; // eax
  int v33; // eax
  bool v34; // sf
  bool v35; // cc
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  char v40; // [rsp+58h] [rbp-51h]
  unsigned int v41; // [rsp+5Ch] [rbp-4Dh] BYREF
  int v42; // [rsp+60h] [rbp-49h]
  unsigned int v43[2]; // [rsp+68h] [rbp-41h] BYREF
  unsigned int v44[2]; // [rsp+70h] [rbp-39h] BYREF
  BOOL v45; // [rsp+78h] [rbp-31h]
  unsigned int v46; // [rsp+7Ch] [rbp-2Dh] BYREF
  unsigned int v47; // [rsp+80h] [rbp-29h]
  unsigned int v48; // [rsp+84h] [rbp-25h]
  unsigned __int64 v49; // [rsp+88h] [rbp-21h]
  unsigned __int64 v50; // [rsp+90h] [rbp-19h]
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp-11h] BYREF
  ULONG_PTR v52; // [rsp+A0h] [rbp-9h] BYREF

  v9 = -1;
  v47 = 0;
  v10 = 0;
  v48 = 0;
  v11 = a3;
  v44[0] = -1;
  *a6 = 0LL;
  v12 = 0;
  v50 = 0LL;
  v13 = -1;
  v40 = 0;
  v14 = 0LL;
  v49 = 0LL;
  v15 = 0LL;
  *a7 = -1;
  v44[1] = 0;
  v43[0] = -1;
  v45 = a2 == 0;
  v16 = -1073741670;
  v43[1] = 0;
  v46 = -1;
  v41 = -1;
  LOBYTE(v42) = 0;
  BugCheckParameter2 = 0LL;
  v52 = 0LL;
  while ( 1 )
  {
    if ( v12 && v10 >= v11 )
    {
LABEL_84:
      v16 = -2147483622;
      goto LABEL_35;
    }
    if ( v14 )
    {
      CmpDelayDerefKeyControlBlock(v14, a5);
      v14 = 0LL;
      BugCheckParameter2 = 0LL;
    }
    if ( v15 )
    {
      CmpDelayDerefKeyControlBlock(v15, a5);
      v15 = 0LL;
      v52 = 0LL;
    }
    if ( !(_BYTE)v42 && v9 == -1 )
    {
      v17 = a1;
      SubKeyByNumber = CmpFindSubKeyByNumberEx(
                         *(_QWORD *)(a1 + 32),
                         *(_DWORD *)(a1 + 40),
                         v47,
                         (int *)&v46,
                         a1 & -(__int64)(a4 != 0),
                         (void *)(a2 & -(__int64)(a4 != 0)),
                         a4,
                         a5,
                         (ULONG_PTR *)((unsigned __int64)&BugCheckParameter2 & -(__int64)(a4 != 0)));
      v14 = BugCheckParameter2;
      v16 = SubKeyByNumber;
      if ( SubKeyByNumber < 0 )
      {
        goto LABEL_36;
      }
      v9 = v46;
      v19 = (unsigned __int8)v42;
      if ( v46 == -1 )
      {
        v19 = 1;
      }
      v42 = v19;
    }
    LOBYTE(v20) = v45;
    if ( !v45 && v13 == -1 )
    {
      v21 = a2;
      v22 = CmpFindSubKeyByNumberEx(
              *(_QWORD *)(a2 + 32),
              *(_DWORD *)(a2 + 40),
              v48,
              (int *)&v41,
              a2 & -(__int64)(a4 != 0),
              (void *)(a1 & -(__int64)(a4 != 0)),
              a4,
              a5,
              (ULONG_PTR *)((unsigned __int64)&v52 & -(__int64)(a4 != 0)));
      v15 = v52;
      v16 = v22;
      if ( v22 < 0 )
      {
        goto LABEL_55;
      }
      v13 = v41;
      v20 = v45;
      if ( v41 == -1 )
      {
        v20 = 1;
      }
      v45 = v20;
    }
    if ( (_BYTE)v42 )
    {
      if ( (_BYTE)v20 )
      {
        goto LABEL_84;
      }
      v23 = 2;
    }
    else
    {
      v23 = (_BYTE)v20 != 0;
    }
    if ( v13 != -1 )
    {
      v24 = *(_QWORD *)(a2 + 32);
      v25 = (*(_BYTE *)(v24 + 140) & 1) != 0 ? HvpGetCellFlat(v24, v13, v43) : HvpGetCellPaged(v24, v13, v43);
      v50 = v25;
      if ( !v25 )
      {
LABEL_34:
        v12 = v40;
LABEL_35:
        v17 = a1;
LABEL_36:
        v21 = a2;
        goto LABEL_37;
      }
    }
    if ( v9 == -1 )
    {
      v28 = v49;
    }
    else
    {
      v26 = *(_QWORD *)(a1 + 32);
      if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v26, v9, v44);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v26, v9, v44);
      }
      v49 = CellFlat;
      v28 = CellFlat;
      if ( !CellFlat )
      {
        goto LABEL_34;
      }
    }
    v30 = 0;
    if ( v23 )
    {
      break;
    }
    v33 = CmpCompareKeysByName(v28, v50);
    v34 = v33 < 0;
    v35 = v33 <= 0;
    v12 = 1;
    v32 = v10 + 1;
    if ( v34 )
    {
      goto LABEL_57;
    }
    if ( !v35 )
    {
      goto LABEL_49;
    }
    if ( !v40 )
    {
      v32 = v10;
    }
    v10 = v32;
    if ( v32 == a3 )
    {
LABEL_60:
      *a6 = *(_QWORD *)(a1 + 32);
      *a7 = v9;
      if ( a8 )
      {
        *a8 = v14;
        v14 = 0LL;
      }
      v16 = 0;
      goto LABEL_35;
    }
    v30 = 1;
LABEL_69:
    ++v47;
    v9 = -1;
    v46 = -1;
    v12 = 1;
    v40 = 1;
    if ( !v30 )
    {
      v13 = v41;
      goto LABEL_73;
    }
LABEL_70:
    v13 = -1;
    v40 = 1;
    ++v48;
    v12 = 1;
    v41 = -1;
LABEL_73:
    v28 = v49;
LABEL_74:
    if ( v28 )
    {
      v36 = *(_QWORD *)(a1 + 32);
      if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v36, (__int64)v44);
      }
      else
      {
        HvpReleaseCellPaged(v36, v44);
      }
      v49 = 0LL;
    }
    v11 = a3;
    if ( v50 )
    {
      v37 = *(_QWORD *)(a2 + 32);
      if ( (*(_BYTE *)(v37 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v37, (__int64)v43);
      }
      else
      {
        HvpReleaseCellPaged(v37, v43);
      }
      v11 = a3;
      v50 = 0LL;
    }
  }
  v31 = v23 - 1;
  if ( !v31 )
  {
    v32 = v10 + 1;
    v12 = 1;
LABEL_57:
    if ( !v40 )
    {
      v32 = v10;
    }
    v10 = v32;
    if ( v32 == a3 )
    {
      goto LABEL_60;
    }
    goto LABEL_69;
  }
  if ( v31 != 1 )
  {
    v12 = v40;
    v13 = v41;
    goto LABEL_74;
  }
  v32 = v10 + 1;
  v12 = 1;
LABEL_49:
  if ( !v40 )
  {
    v32 = v10;
  }
  v10 = v32;
  if ( v32 != a3 )
  {
    goto LABEL_70;
  }
  v21 = a2;
  *a6 = *(_QWORD *)(a2 + 32);
  *a7 = v41;
  if ( a8 )
  {
    *a8 = v15;
    v15 = 0LL;
  }
  v16 = 0;
LABEL_55:
  v17 = a1;
LABEL_37:
  if ( v14 )
  {
    CmpDelayDerefKeyControlBlock(v14, a5);
  }
  if ( v15 )
  {
    CmpDelayDerefKeyControlBlock(v15, a5);
  }
  if ( v50 )
  {
    v29 = *(_QWORD *)(v21 + 32);
    if ( (*(_BYTE *)(v29 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v29, (__int64)v43);
    }
    else
    {
      HvpReleaseCellPaged(v29, v43);
    }
  }
  if ( v49 )
  {
    v38 = *(_QWORD *)(v17 + 32);
    if ( (*(_BYTE *)(v38 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v38, (__int64)v44);
    }
    else
    {
      HvpReleaseCellPaged(v38, v44);
    }
  }
  *a9 = v12 != 0 ? v10 + 1 : 0;
  return v16;
}
