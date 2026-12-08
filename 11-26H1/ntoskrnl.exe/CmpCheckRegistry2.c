/*
 * XREFs of CmpCheckRegistry2
 * Callers:
 *     CmCheckRegistry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpCheckAndFixSecurityCellsRefcount
 *     CmpCheckKey
 *     CmpCompareCompressedName
 *     CmpRemoveSubKeyCellNoCellRef
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 *     SetFailureLocation
 */

__int64 __fastcall CmpCheckRegistry2(
        ULONG_PTR BugCheckParameter2,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        RTL_BITMAP *BitMapHeader,
        __int64 a7,
        int *a8)
{
  ULONG_PTR v8; // r13
  __int64 v10; // r12
  __int64 v11; // r8
  int *v12; // rdx
  int v13; // r15d
  int v14; // r10d
  int v15; // esi
  bool v16; // zf
  __int64 v17; // r14
  int v18; // eax
  int v19; // eax
  int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // edx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r15
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // r12
  unsigned __int8 *v27; // rsi
  __int16 v28; // ax
  unsigned __int8 *v29; // r14
  unsigned __int16 v30; // di
  unsigned __int16 v31; // bx
  WCHAR v32; // ax
  WCHAR v33; // r15
  WCHAR v34; // r13
  WCHAR v35; // r12
  int v36; // ecx
  unsigned int v37; // edx
  unsigned __int64 CellFlat; // rax
  unsigned int v39; // ebx
  unsigned int v40; // edx
  _WORD *CellPaged; // rax
  _WORD *v42; // rsi
  int v43; // ebx
  __int64 v44; // rcx
  int v45; // eax
  __int64 i; // rdi
  unsigned int v47; // edx
  unsigned __int64 v48; // rax
  _WORD *v49; // rcx
  unsigned int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // r9d
  unsigned __int64 v55; // r9
  unsigned __int16 v56; // r8
  unsigned __int16 v57; // r8
  int v58; // ecx
  int v59; // eax
  int v60; // eax
  unsigned int v61[2]; // [rsp+40h] [rbp-69h] BYREF
  int v62; // [rsp+48h] [rbp-61h]
  __int64 v63; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v64[2]; // [rsp+58h] [rbp-51h] BYREF
  unsigned int v65[2]; // [rsp+60h] [rbp-49h] BYREF
  unsigned int v66[2]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v67; // [rsp+70h] [rbp-39h]
  int v68; // [rsp+78h] [rbp-31h]
  unsigned __int64 v69; // [rsp+80h] [rbp-29h]
  __int64 v70; // [rsp+88h] [rbp-21h]
  UNICODE_STRING v71; // [rsp+90h] [rbp-19h] BYREF
  UNICODE_STRING v72; // [rsp+A0h] [rbp-9h] BYREF
  char v75; // [rsp+108h] [rbp+5Fh]

  v8 = BugCheckParameter2;
  v63 = 0LL;
  HvpGetCellContextInitialize((__int64)&v63);
  v70 = guard_dispatch_icall_no_overrides(10240LL, 0LL, 1935887683LL);
  v10 = v70;
  if ( !v70 )
  {
    SetFailureLocation(a7, 0, 13, -1073741670, 0);
    return 3221225626LL;
  }
  v11 = a7;
  v75 = 0;
  if ( a7 )
  {
    *(_QWORD *)(a7 + 232) = v70;
  }
  v12 = a8;
  v13 = 0;
  v14 = a2;
  v15 = a2 & 0x100000;
  *(_DWORD *)v10 = a3;
  v68 = a2 & 0x100000;
  *a8 = 0;
  *(_QWORD *)(v10 + 4) = -1LL;
  *(_DWORD *)(v10 + 12) = 0;
  *(_BYTE *)(v10 + 16) = 0;
  v62 = 0;
  while ( 1 )
  {
    if ( v13 < 0 )
    {
      if ( (v14 & 0x20000) != 0 || (v51 = CmpCheckAndFixSecurityCellsRefcount(v8), v20 = v51, v51 >= 0) )
      {
        if ( v75 )
        {
          v20 = -2147483606;
        }
        else
        {
          v20 = 0;
        }
      }
      else
      {
        SetFailureLocation(a7, 0, 13, v51, 112);
      }
      goto LABEL_107;
    }
    v16 = *(_BYTE *)(v10 + 20LL * v13 + 16) == 0;
    v17 = v10 + 20LL * v13;
    v67 = v17;
    if ( v16 )
    {
      v18 = *v12;
      *(_BYTE *)(v17 + 16) = 1;
      if ( v18 != -1 )
      {
        *v12 = v18 + 1;
      }
      v19 = CmpCheckKey(v8, v14, *(_DWORD *)v17, *(_DWORD *)(v17 + 4), a5, BitMapHeader, v11);
      v20 = v19;
      if ( v19 == -2147483606 )
      {
        v75 = 1;
      }
      else
      {
        if ( (int)(v19 + 0x80000000) >= 0 && v19 != -1073741492 )
        {
          goto LABEL_107;
        }
        if ( v19 == -1073741492 )
        {
          if ( (a2 & 0x20000) != 0 )
          {
            goto LABEL_137;
          }
          if ( BYTE2(NlsMbOemCodePageTag) )
          {
            v58 = 1;
            goto LABEL_122;
          }
          if ( (CmpBootType & 6) == 0 )
          {
LABEL_137:
            v58 = 0;
          }
          else
          {
            v58 = 1;
          }
LABEL_122:
          v59 = 16;
LABEL_123:
          SetFailureLocation(a7, v58, 13, -1073741492, v59);
          if ( (a2 & 0x20000) == 0 && (BYTE2(NlsMbOemCodePageTag) || (CmpBootType & 6) != 0) && v13 )
          {
            v60 = CmpRemoveSubKeyCellNoCellRef(v8, *(_DWORD *)(v17 + 4), *(_DWORD *)v17);
            v20 = v60;
            if ( v60 < 0 )
            {
              SetFailureLocation(a7, 0, 13, v60, 32);
            }
            else
            {
              v20 = -1073741267;
              *(_DWORD *)(*(_QWORD *)(v8 + 64) + 4088LL) |= 4u;
            }
          }
          else
          {
            v20 = -1073741492;
            SetFailureLocation(a7, 0, 13, -1073741492, 24);
          }
LABEL_107:
          guard_dispatch_icall_no_overrides(v10, 10240LL);
          return (unsigned int)v20;
        }
      }
      if ( v15 && v13 > 0 )
      {
        break;
      }
    }
LABEL_42:
    v37 = *(_DWORD *)v17;
    if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v8, v37, (unsigned int *)&v63);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v8, v37, &v63);
    }
    if ( !CellFlat )
    {
      v20 = -1073741492;
      SetFailureLocation(a7, 0, 13, -1073741492, 64);
      goto LABEL_107;
    }
    v39 = *(_DWORD *)(v17 + 12);
    if ( v39 >= *(_DWORD *)(CellFlat + 20) )
    {
      v45 = -1;
    }
    else
    {
      v40 = *(_DWORD *)(CellFlat + 28);
      v66[0] = -1;
      v16 = (*(_BYTE *)(v8 + 140) & 1) == 0;
      v66[1] = 0;
      if ( v16 )
      {
        CellPaged = (_WORD *)HvpGetCellPaged(v8, v40, v66);
      }
      else
      {
        CellPaged = (_WORD *)HvpGetCellFlat(v8, v40, v66);
      }
      v42 = CellPaged;
      if ( !CellPaged )
      {
        v52 = 80;
        goto LABEL_104;
      }
      v61[0] = -1;
      v61[1] = 0;
      if ( *CellPaged == 26994 )
      {
        for ( i = 0LL; (unsigned int)i < (unsigned __int16)v42[1]; i = (unsigned int)(i + 1) )
        {
          v47 = *(_DWORD *)&v42[2 * i + 2];
          if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
          {
            v48 = HvpGetCellFlat(v8, v47, v61);
          }
          else
          {
            v48 = HvpGetCellPaged(v8, v47, v61);
          }
          v49 = (_WORD *)v48;
          if ( !v48 )
          {
            v43 = -1;
            goto LABEL_52;
          }
          v50 = *(unsigned __int16 *)(v48 + 2);
          if ( v39 < v50 )
          {
            if ( ((*v49 - 26220) & 0xFDFF) != 0 )
            {
              v43 = *(_DWORD *)&v49[2 * v39 + 2];
            }
            else
            {
              v43 = *(_DWORD *)&v49[4 * v39 + 2];
            }
            if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v8, (__int64)v61);
            }
            else
            {
              HvpReleaseCellPaged(v8, v61);
            }
            goto LABEL_52;
          }
          v39 -= v50;
          if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v8, (__int64)v61);
          }
          else
          {
            HvpReleaseCellPaged(v8, v61);
          }
        }
      }
      if ( ((*v42 - 26220) & 0xFDFF) != 0 )
      {
        v43 = *(_DWORD *)&v42[2 * v39 + 2];
      }
      else
      {
        v43 = *(_DWORD *)&v42[4 * v39 + 2];
      }
LABEL_52:
      if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v8, (__int64)v66);
      }
      else
      {
        HvpReleaseCellPaged(v8, v66);
      }
      if ( v43 == -1 )
      {
        v52 = 88;
LABEL_104:
        v20 = -1073741670;
        v53 = -1073741670;
LABEL_105:
        SetFailureLocation(a7, 0, 13, v53, v52);
        if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v8, (__int64)&v63);
        }
        else
        {
          HvpReleaseCellPaged(v8, (unsigned int *)&v63);
        }
        goto LABEL_107;
      }
      ++*(_DWORD *)(v17 + 12);
      if ( v13 == 511 )
      {
        v53 = -1073741492;
        v52 = 96;
        v20 = -1073741492;
        goto LABEL_105;
      }
      v44 = 5 * (v13 + 1LL);
      *(_DWORD *)(v10 + 4 * v44 + 4) = *(_DWORD *)v17;
      v45 = 1;
      *(_DWORD *)(v10 + 4 * v44) = v43;
      *(_DWORD *)(v10 + 4 * v44 + 8) = -1;
      *(_DWORD *)(v10 + 4 * v44 + 12) = 0;
      *(_BYTE *)(v10 + 4 * v44 + 16) = 0;
    }
    v13 += v45;
    v16 = (*(_BYTE *)(v8 + 140) & 1) == 0;
    v62 = v13;
    if ( v16 )
    {
      HvpReleaseCellPaged(v8, (unsigned int *)&v63);
    }
    else
    {
      HvpReleaseCellFlat(v8, (__int64)&v63);
    }
    v12 = a8;
    v11 = a7;
    v14 = a2;
    v15 = v68;
  }
  v21 = *(_DWORD *)(v17 - 12);
  if ( v21 == -1 )
  {
LABEL_41:
    *(_DWORD *)(v17 - 12) = *(_DWORD *)v17;
    goto LABEL_42;
  }
  v22 = *(_DWORD *)v17;
  v64[0] = -1;
  v16 = (*(_BYTE *)(v8 + 140) & 1) == 0;
  v64[1] = 0;
  v65[0] = -1;
  v65[1] = 0;
  v71 = 0LL;
  v72 = 0LL;
  if ( v16 )
  {
    v23 = HvpGetCellPaged(v8, v22, v64);
  }
  else
  {
    v23 = HvpGetCellFlat(v8, v22, v64);
  }
  v24 = v23;
  if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
  {
    v25 = HvpGetCellFlat(v8, v21, v65);
  }
  else
  {
    v25 = HvpGetCellPaged(v8, v21, v65);
  }
  v69 = v25;
  v26 = v25;
  if ( !v24 || !v25 )
  {
    v20 = -1073741670;
    if ( !v24 )
    {
      goto LABEL_36;
    }
    goto LABEL_34;
  }
  v27 = (unsigned __int8 *)(v25 + 76);
  v28 = *(_WORD *)(v25 + 2) & 0x20;
  v29 = (unsigned __int8 *)(v24 + 76);
  if ( (*(_BYTE *)(v24 + 2) & 0x20) == 0 )
  {
    if ( v28 )
    {
      v56 = *(_WORD *)(v26 + 72);
      v72.Length = *(_WORD *)(v24 + 72);
      v72.MaximumLength = v72.Length;
      v72.Buffer = (wchar_t *)(v24 + 76);
      if ( (int)CmpCompareCompressedName(&v72, v27, v56, 0) <= 0 )
      {
        v17 = v67;
        v20 = -1073741492;
        goto LABEL_34;
      }
    }
    else
    {
      v55 = *(unsigned __int16 *)(v24 + 72);
      v71.MaximumLength = *(_WORD *)(v26 + 72);
      v72.MaximumLength = v55;
      if ( RtlCompareUnicodeStrings(
             (PCWCH)v27,
             (unsigned __int64)v71.MaximumLength >> 1,
             (PCWCH)(v24 + 76),
             v55 >> 1,
             1u) >= 0 )
      {
        v17 = v67;
        v20 = -1073741492;
        goto LABEL_34;
      }
    }
LABEL_86:
    v17 = v67;
    v20 = 0;
    goto LABEL_34;
  }
  v30 = *(_WORD *)(v26 + 72);
  v31 = *(_WORD *)(v24 + 72);
  if ( v28 )
  {
    while ( v30 && v31 )
    {
      v32 = *v27;
      v33 = *v29;
      if ( (_BYTE)v32 != (_BYTE)v33 )
      {
        v34 = *v27;
        v35 = *v29;
        if ( (unsigned __int8)v32 >= 0x61u )
        {
          if ( (unsigned __int8)v32 > 0x7Au )
          {
            v34 = RtlUpcaseUnicodeChar(v32);
          }
          else
          {
            v34 = v32 - 32;
          }
        }
        if ( (unsigned __int8)v33 >= 0x61u )
        {
          if ( (unsigned __int8)v33 > 0x7Au )
          {
            v35 = RtlUpcaseUnicodeChar(v33);
          }
          else
          {
            v35 = v33 - 32;
          }
        }
        v36 = v34 - v35;
        if ( v34 != v35 )
        {
          goto LABEL_61;
        }
      }
      ++v27;
      --v30;
      ++v29;
      --v31;
    }
    v36 = v30 - v31;
LABEL_61:
    v8 = BugCheckParameter2;
    v26 = v69;
    if ( v36 >= 0 )
    {
      v17 = v67;
      v20 = -1073741492;
      goto LABEL_34;
    }
    goto LABEL_86;
  }
  v57 = *(_WORD *)(v24 + 72);
  v71.Buffer = (wchar_t *)v27;
  v71.Length = v30;
  v71.MaximumLength = v30;
  if ( (int)CmpCompareCompressedName(&v71, (unsigned __int8 *)(v24 + 76), v57, 0) < 0 )
  {
    goto LABEL_86;
  }
  v17 = v67;
  v20 = -1073741492;
LABEL_34:
  if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v8, (__int64)v64);
  }
  else
  {
    HvpReleaseCellPaged(v8, v64);
  }
LABEL_36:
  if ( v26 )
  {
    if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v8, (__int64)v65);
    }
    else
    {
      HvpReleaseCellPaged(v8, v65);
    }
  }
  if ( v20 >= 0 )
  {
    v13 = v62;
    v10 = v70;
    goto LABEL_41;
  }
  if ( v20 == -1073741492 )
  {
    v13 = v62;
    v58 = 0;
    v10 = v70;
    v59 = 48;
    goto LABEL_123;
  }
  SetFailureLocation(a7, 0, 13, v20, 37);
  guard_dispatch_icall_no_overrides(v70, 10240LL);
  return (unsigned int)v20;
}
