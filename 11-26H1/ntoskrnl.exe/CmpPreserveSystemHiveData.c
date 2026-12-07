/*
 * XREFs of CmpPreserveSystemHiveData
 * Callers:
 *     CmReplaceKey
 * Callees:
 *     _strnicmp
 *     _wcsnicmp
 *     CmpCopySyncTree
 *     CmpFindSubKeyByNumber
 *     CmpFindValueByName
 *     CmpGetValueData
 *     CmpSetValueKeyExisting
 *     CmpWalkPath
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpPreserveSystemHiveData(ULONG_PTR BugCheckParameter3, ULONG_PTR a2)
{
  __int64 v4; // r13
  __int64 v5; // rax
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  unsigned __int64 CellFlat; // rax
  bool v9; // zf
  unsigned __int64 v10; // r14
  _DWORD *CellPaged; // rax
  int i; // r14d
  const WCHAR *v13; // rbx
  ULONG v14; // r12d
  ULONG v15; // eax
  int v16; // ebx
  _DWORD *v17; // r12
  __int64 n; // r15
  __int64 v19; // r14
  unsigned int *v20; // rdx
  unsigned int v21; // eax
  unsigned int v22; // r12d
  __int64 v23; // rax
  unsigned int ValueByName; // ebx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rbx
  unsigned int v27; // edx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // r15
  _WORD *v30; // r14
  size_t v31; // rbx
  PVOID Pool2; // rax
  const WCHAR *v33; // r15
  size_t v34; // rbx
  char v35; // al
  unsigned int j; // r15d
  __int64 v37; // rbx
  unsigned int v38; // eax
  unsigned int *v39; // r8
  unsigned __int64 v40; // rax
  __int64 v41; // r14
  unsigned int v42; // eax
  unsigned int *v43; // r8
  __int64 v44; // rax
  unsigned int k; // r14d
  unsigned __int64 v46; // rax
  const char *v47; // rcx
  int v48; // eax
  bool v49; // bl
  unsigned int m; // r15d
  ULONG v51; // r12d
  const WCHAR *v52; // r14
  unsigned int v53; // eax
  unsigned __int64 v54; // rax
  unsigned int v55; // r14d
  __int64 v56; // rax
  unsigned int *v57; // rdx
  void *v58; // rcx
  unsigned int *v59; // rdx
  size_t Size; // [rsp+28h] [rbp-D8h]
  unsigned int v62[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v63[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v64[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v65[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v66[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v67[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v68; // [rsp+70h] [rbp-90h]
  PVOID v69; // [rsp+78h] [rbp-88h]
  const wchar_t *v70; // [rsp+80h] [rbp-80h]
  PCWSTR SourceString; // [rsp+88h] [rbp-78h]
  _DWORD v72[2]; // [rsp+90h] [rbp-70h]
  __int64 v73; // [rsp+98h] [rbp-68h]
  _DWORD v74[2]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v75[2]; // [rsp+A8h] [rbp-58h]
  __int64 v76; // [rsp+B0h] [rbp-50h]
  _DWORD v77[2]; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P; // [rsp+C0h] [rbp-40h] BYREF
  int v79; // [rsp+C8h] [rbp-38h] BYREF
  size_t v80; // [rsp+CCh] [rbp-34h] BYREF
  _BYTE v81[4]; // [rsp+D4h] [rbp-2Ch] BYREF
  const wchar_t *v82; // [rsp+D8h] [rbp-28h]
  const wchar_t *v83; // [rsp+E0h] [rbp-20h]
  int v84; // [rsp+E8h] [rbp-18h]
  __int64 v85; // [rsp+F0h] [rbp-10h]
  int v86; // [rsp+F8h] [rbp-8h]
  int v87; // [rsp+FCh] [rbp-4h]
  int v88; // [rsp+100h] [rbp+0h]
  __int64 v89; // [rsp+108h] [rbp+8h]
  int v90; // [rsp+110h] [rbp+10h]
  int v91; // [rsp+114h] [rbp+14h]
  __int64 v92; // [rsp+118h] [rbp+18h]
  int v93; // [rsp+120h] [rbp+20h]
  __int64 v94; // [rsp+124h] [rbp+24h]
  char v95; // [rsp+12Ch] [rbp+2Ch]
  UNICODE_STRING DestinationString; // [rsp+130h] [rbp+30h] BYREF
  const WCHAR *v97; // [rsp+140h] [rbp+40h]
  unsigned int v98; // [rsp+1A0h] [rbp+A0h]
  char v99; // [rsp+1A0h] [rbp+A0h]
  unsigned int v100; // [rsp+1A0h] [rbp+A0h]
  unsigned int v101; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v102; // [rsp+1B0h] [rbp+B0h] BYREF
  int v103; // [rsp+1B4h] [rbp+B4h]
  _DWORD *v104; // [rsp+1B8h] [rbp+B8h]

  v97 = L"WPA";
  v101 = 0;
  v62[0] = -1;
  v70 = L"Control\\FastCache";
  v62[1] = 0;
  v82 = L"Control\\ProductOptions";
  v67[0] = -1;
  v83 = L"ProductPolicy";
  v4 = 0LL;
  v5 = *(_QWORD *)(BugCheckParameter3 + 64);
  v67[1] = 0;
  v65[0] = -1;
  v65[1] = 0;
  v6 = *(_DWORD *)(v5 + 36);
  v63[0] = -1;
  v63[1] = 0;
  v64[0] = -1;
  v64[1] = 0;
  v66[0] = -1;
  v66[1] = 0;
  v102 = -1;
  v103 = 0;
  SourceString = 0LL;
  v72[0] = -1;
  v73 = 0LL;
  v74[0] = -1;
  v74[1] = 0;
  v75[0] = -1;
  v76 = 0LL;
  v77[0] = -1;
  v77[1] = 0;
  P = 0LL;
  v79 = -1;
  v80 = 0LL;
  v81[0] = 0;
  v84 = -1;
  v85 = 0LL;
  v86 = -1;
  v87 = 0;
  v88 = -1;
  v89 = 0LL;
  v90 = -1;
  v91 = 0;
  v92 = 0LL;
  v93 = -1;
  v94 = 0LL;
  v95 = 0;
  v69 = 0LL;
  v98 = v6;
  DestinationString = 0LL;
  if ( v6 == -1 || (v7 = *(_DWORD *)(*(_QWORD *)(a2 + 64) + 36LL), v7 == -1) )
  {
    v68 = 0LL;
    v17 = 0LL;
    v16 = -1073741492;
    goto LABEL_19;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v6, v66);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v6, v66);
  }
  v9 = (*(_BYTE *)(a2 + 140) & 1) == 0;
  v10 = CellFlat;
  v68 = CellFlat;
  if ( v9 )
  {
    CellPaged = (_DWORD *)HvpGetCellPaged(a2, v7, v67);
  }
  else
  {
    CellPaged = (_DWORD *)HvpGetCellFlat(a2, v7, v67);
  }
  v104 = CellPaged;
  if ( !v10 || !CellPaged )
  {
    goto LABEL_29;
  }
  for ( i = 0; !i; i = 1 )
  {
    v13 = v97;
    v14 = CmpWalkPath(BugCheckParameter3, v6, v97);
    v15 = CmpWalkPath(a2, v7, v13);
    if ( v14 == -1 || v15 == -1 )
    {
LABEL_17:
      v16 = -1073741492;
      goto LABEL_18;
    }
    v16 = CmpCopySyncTree(BugCheckParameter3, v14, a2, v15, 2, 1);
    if ( v16 < 0 )
    {
      goto LABEL_18;
    }
    v6 = v98;
  }
  v21 = CmpWalkPath(BugCheckParameter3, v6, L"CurrentControlSet");
  v22 = v21;
  if ( v21 == -1 )
  {
    goto LABEL_24;
  }
  v23 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
      ? HvpGetCellFlat(BugCheckParameter3, v21, v64)
      : HvpGetCellPaged(BugCheckParameter3, v21, v64);
  if ( !v23 )
  {
LABEL_29:
    v16 = -1073741670;
    goto LABEL_18;
  }
  ValueByName = CmpFindValueByName(BugCheckParameter3, v23, (unsigned __int8 **)&CmSymbolicLinkValueName);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v64);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v64);
  }
  if ( ValueByName != -1 )
  {
    v25 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
        ? HvpGetCellFlat(BugCheckParameter3, ValueByName, &v102)
        : HvpGetCellPaged(BugCheckParameter3, ValueByName, &v102);
    v26 = v25;
    if ( v25 )
    {
      if ( *(_DWORD *)(v25 + 12) == 6 )
      {
        v27 = *(_DWORD *)(v25 + 8);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          v28 = HvpGetCellFlat(BugCheckParameter3, v27, v63);
        }
        else
        {
          v28 = HvpGetCellPaged(BugCheckParameter3, v27, v63);
        }
        v29 = v28;
        if ( !v28 )
        {
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v102);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, &v102);
          }
          goto LABEL_29;
        }
        v30 = (_WORD *)(v28 + *(unsigned int *)(v26 + 4) - 2LL);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v102);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, &v102);
        }
        v31 = 0LL;
        while ( *v30 != 92 && (unsigned __int64)v30 >= v29 )
        {
          v31 = (unsigned int)(v31 + 1);
          --v30;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (unsigned int)(v31 + 1), 'hPMC');
        v69 = Pool2;
        v33 = (const WCHAR *)Pool2;
        if ( !Pool2 )
        {
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v63);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, v63);
          }
          v16 = -1073741801;
          goto LABEL_18;
        }
        v34 = v31;
        memmove(Pool2, v30 + 1, v34 * 2);
        v33[v34] = 0;
        v22 = CmpWalkPath(BugCheckParameter3, v98, v33);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v63);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v63);
        }
        if ( v22 == -1 )
        {
LABEL_24:
          v16 = 0;
          goto LABEL_18;
        }
      }
      else if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v102);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v102);
      }
    }
  }
  v35 = 0;
  v99 = 0;
  for ( j = 0; j < 2; ++j )
  {
    v37 = 22LL * j;
    v38 = CmpWalkPath(BugCheckParameter3, v22, (&v70)[(unsigned __int64)v37 / 2]);
    v72[v37] = v38;
    if ( v38 != -1 )
    {
      if ( !*(_QWORD *)&v72[22 * j - 2] )
      {
        goto LABEL_80;
      }
      v39 = &v74[v37];
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        v40 = HvpGetCellFlat(BugCheckParameter3, v38, v39);
      }
      else
      {
        v40 = HvpGetCellPaged(BugCheckParameter3, v38, v39);
      }
      *(_QWORD *)&v74[22 * j - 2] = v40;
      v41 = v40;
      if ( !v40 )
      {
        goto LABEL_29;
      }
      RtlInitUnicodeString(&DestinationString, *(PCWSTR *)&v72[22 * j - 2]);
      v42 = CmpFindValueByName(BugCheckParameter3, v41, (unsigned __int8 **)&DestinationString);
      v75[22 * j] = v42;
      if ( v42 != -1 )
      {
        v43 = &v77[v37];
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          v44 = HvpGetCellFlat(BugCheckParameter3, v42, v43);
        }
        else
        {
          v44 = HvpGetCellPaged(BugCheckParameter3, v42, v43);
        }
        *(_QWORD *)&v77[22 * j - 2] = v44;
        if ( !v44 )
        {
          goto LABEL_29;
        }
        if ( !CmpGetValueData(
                BugCheckParameter3,
                v75[22 * j],
                v44,
                (unsigned int *)&v81[88 * j - 4],
                (__int64)(&P + 11 * j),
                (__int64)&v81[88 * j],
                (unsigned int *)&v79 + 22 * j) )
        {
          goto LABEL_17;
        }
LABEL_80:
        v35 = 1;
        v99 = 1;
        continue;
      }
    }
    v35 = v99;
  }
  if ( v35 )
  {
    for ( k = 0; ; ++k )
    {
      v100 = k;
      if ( k >= v104[5] )
      {
        break;
      }
      CmpFindSubKeyByNumber(a2, v104, k, (int *)&v101);
      if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
      {
        v46 = HvpGetCellFlat(a2, v101, v62);
      }
      else
      {
        v46 = HvpGetCellPaged(a2, v101, v62);
      }
      v4 = v46;
      if ( !v46 )
      {
        goto LABEL_29;
      }
      if ( *(_WORD *)(v46 + 72) == 13 )
      {
        v47 = (const char *)(v46 + 76);
        if ( (*(_BYTE *)(v46 + 2) & 0x20) != 0 )
        {
          v48 = strnicmp(v47, "ControlSet000", 0xAuLL);
        }
        else
        {
          v48 = wcsnicmp((const wchar_t *)v47, L"ControlSet000", 0xAuLL);
        }
        v49 = v48 == 0;
        if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(a2, (__int64)v62);
        }
        else
        {
          HvpReleaseCellPaged(a2, v62);
        }
        if ( v49 )
        {
          for ( m = 0; m < 2; ++m )
          {
            v51 = v72[22 * m];
            if ( v51 != -1 )
            {
              v52 = *(const WCHAR **)&v72[22 * m - 2];
              if ( !v52 || v75[22 * m] != -1 )
              {
                v53 = CmpWalkPath(a2, v101, (&v70)[11 * m]);
                if ( v53 != -1 )
                {
                  if ( v52 )
                  {
                    if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
                    {
                      v54 = HvpGetCellFlat(a2, v53, v62);
                    }
                    else
                    {
                      v54 = HvpGetCellPaged(a2, v53, v62);
                    }
                    v4 = v54;
                    if ( !v54 )
                    {
                      goto LABEL_29;
                    }
                    RtlInitUnicodeString(&DestinationString, v52);
                    v55 = CmpFindValueByName(a2, v4, (unsigned __int8 **)&DestinationString);
                    if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(a2, (__int64)v62);
                    }
                    else
                    {
                      HvpReleaseCellPaged(a2, v62);
                    }
                    if ( v55 != -1 )
                    {
                      v4 = 0LL;
                      if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
                      {
                        v56 = HvpGetCellFlat(a2, v55, v65);
                      }
                      else
                      {
                        v56 = HvpGetCellPaged(a2, v55, v65);
                      }
                      if ( !v56 )
                      {
                        goto LABEL_29;
                      }
                      LODWORD(Size) = *(_DWORD *)&v81[88 * m - 4];
                      v16 = CmpSetValueKeyExisting(
                              a2,
                              v55,
                              v56,
                              *(_DWORD *)(*(_QWORD *)&v77[22 * m - 2] + 12),
                              *(&P + 11 * m),
                              Size,
                              v55 >> 31);
                      if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(a2, (__int64)v65);
                      }
                      else
                      {
                        HvpReleaseCellPaged(a2, v65);
                      }
                      if ( v16 < 0 )
                      {
                        goto LABEL_18;
                      }
                    }
                  }
                  else
                  {
                    CmpCopySyncTree(BugCheckParameter3, v51, a2, v53, 2, 1);
                  }
                }
              }
            }
          }
          k = v100;
        }
      }
      else if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(a2, (__int64)v62);
      }
      else
      {
        HvpReleaseCellPaged(a2, v62);
      }
    }
  }
  v16 = 0;
  v4 = 0LL;
LABEL_18:
  v17 = v104;
LABEL_19:
  for ( n = 0LL; n != 2; ++n )
  {
    v19 = 22 * n;
    if ( *(_QWORD *)&v74[22 * n - 2] )
    {
      v20 = &v74[v19];
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v20);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v20);
      }
    }
    if ( *(_QWORD *)&v77[22 * n - 2] )
    {
      v57 = &v77[v19];
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v57);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v57);
      }
    }
    v58 = *(&P + 11 * n);
    if ( v58 )
    {
      if ( v81[88 * n] )
      {
        ExFreePoolWithTag(v58, 0);
      }
      else
      {
        v59 = (unsigned int *)((char *)&v79 + v19 * 4);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v59);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v59);
        }
      }
    }
  }
  if ( v4 )
  {
    if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a2, (__int64)v62);
    }
    else
    {
      HvpReleaseCellPaged(a2, v62);
    }
  }
  if ( v68 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v66);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v66);
    }
  }
  if ( v17 )
  {
    if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a2, (__int64)v67);
    }
    else
    {
      HvpReleaseCellPaged(a2, v67);
    }
  }
  if ( v69 )
  {
    ExFreePoolWithTag(v69, 0);
  }
  return (unsigned int)v16;
}
