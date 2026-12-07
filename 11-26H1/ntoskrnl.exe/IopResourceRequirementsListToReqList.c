/*
 * XREFs of IopResourceRequirementsListToReqList
 * Callers:
 *     IopAllocateBootResourcesInternal
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpReleaseBootResourcesForFilteredRequirements
 *     PnpRestoreResourcesInternal
 * Callees:
 *     ExAllocatePool2
 *     IopFreeReqAlternative
 *     IopFreeReqList
 *     IopSetupArbiterAndTranslators
 *     memset_0
 *     RtlULongLongToULong
 */

__int64 __fastcall IopResourceRequirementsListToReqList(__int64 a1, _QWORD *a2)
{
  unsigned int *v2; // r13
  unsigned int v3; // edi
  unsigned int *v4; // rbp
  int v5; // edx
  unsigned __int64 v6; // rbx
  unsigned int *v7; // r9
  int v8; // esi
  unsigned int v9; // edx
  unsigned __int64 v10; // r12
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v14; // r15d
  _QWORD *Pool2; // rax
  _QWORD *v16; // rdi
  char *v17; // rbx
  int v18; // eax
  _QWORD *v19; // r12
  int v20; // r15d
  __int64 v21; // rsi
  __int64 v22; // r14
  int *v23; // rdx
  __int64 *v24; // rbx
  unsigned int *v25; // rsi
  int v26; // eax
  __int64 v27; // rcx
  __int64 *v28; // r9
  int v29; // r11d
  unsigned int *v30; // rbx
  __int64 *v31; // r12
  char *v32; // rdx
  char *v33; // r10
  __int64 v34; // rcx
  int v35; // r11d
  _BYTE *v36; // r9
  int v37; // r8d
  int v38; // ebp
  bool v39; // sf
  unsigned int v40; // esi
  bool v41; // r8
  int v42; // eax
  __int64 v43; // rsi
  unsigned __int64 v44; // r9
  unsigned int v45; // eax
  __int64 v46; // rbx
  size_t v47; // r14
  unsigned int v48; // ecx
  unsigned __int64 v49; // rcx
  int v50; // r11d
  unsigned int v51; // eax
  unsigned __int64 v52; // r8
  __int64 v53; // r14
  unsigned int *v54; // r14
  unsigned int *v55; // rcx
  char v56; // r11
  char v57; // r9
  int v58; // eax
  unsigned int v59; // [rsp+20h] [rbp-88h]
  int v60; // [rsp+24h] [rbp-84h]
  int v61; // [rsp+28h] [rbp-80h]
  int v62; // [rsp+2Ch] [rbp-7Ch]
  int v63; // [rsp+30h] [rbp-78h]
  __int64 *v64; // [rsp+38h] [rbp-70h]
  char *v65; // [rsp+40h] [rbp-68h]
  __int64 *v66; // [rsp+48h] [rbp-60h]
  _QWORD *v67; // [rsp+50h] [rbp-58h]
  _QWORD *v68; // [rsp+58h] [rbp-50h]
  size_t Size; // [rsp+C0h] [rbp+18h] BYREF
  int v72; // [rsp+C8h] [rbp+20h]

  *a2 = 0LL;
  v2 = *(unsigned int **)(a1 + 24);
  v3 = v2[7];
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = v2 + 8;
  v5 = 0;
  v6 = (unsigned __int64)v2 + *v2;
  v7 = v2 + 8;
  v8 = 0;
  while ( (--v3 & 0x80000000) == 0 )
  {
    v51 = v7[1];
    if ( !v51 )
    {
      return 0LL;
    }
    v52 = (unsigned __int64)v7 + ((32LL * v51) | 8);
    if ( (unsigned __int64)(v7 + 2) > v52 || (unsigned __int64)(v7 + 2) > v6 || v52 > v6 )
    {
      return 3221225485LL;
    }
    v53 = 10LL;
    if ( *((_BYTE *)v7 + 9) != 0x80 )
    {
      v53 = 2LL;
    }
    v54 = &v7[v53];
    v55 = v54;
LABEL_70:
    v56 = 1;
    while ( (unsigned __int64)v55 < v52 )
    {
      v57 = *((_BYTE *)v55 + 1);
      if ( (unsigned __int8)v57 == 128 )
      {
        return 3221225485LL;
      }
      if ( *((unsigned __int8 *)v55 + 1) == 129 )
      {
        while ( (unsigned __int64)v55 < v52 && *((_BYTE *)v55 + 1) == 0x81 )
        {
          if ( v55 == v54 )
          {
            return 3221225485LL;
          }
          ++v5;
          v55 += 8;
        }
        goto LABEL_70;
      }
      v58 = v5++;
      if ( v57 < 0 )
      {
        if ( v57 == -16 )
        {
          v5 = v58;
        }
LABEL_83:
        *(_BYTE *)v55 = 1;
        v55 += 8;
        goto LABEL_70;
      }
      if ( !v57 )
      {
        goto LABEL_83;
      }
      if ( (*(_BYTE *)v55 & 8) != 0 )
      {
        if ( v56 )
        {
          return 3221225485LL;
        }
        ++v8;
      }
      else
      {
        v56 = 0;
      }
      v55 += 8;
    }
    v7 = (unsigned int *)v52;
  }
  v9 = v5 - v8;
  v10 = 296LL * v9;
  if ( v10 > 0xFFFFFFFF )
  {
    return 2147483653LL;
  }
  if ( v9 <= 1 )
  {
    v11 = 0;
    v12 = 32LL;
  }
  else
  {
    v11 = 8 * (v9 - 1);
    if ( 8 * (unsigned __int64)(v9 - 1) > 0xFFFFFFFF )
    {
      return 2147483653LL;
    }
    v12 = v11 + 32;
    if ( (unsigned int)v12 < v11 )
    {
      return 2147483653LL;
    }
  }
  LODWORD(Size) = v12;
  if ( (unsigned int)v12 < v11 )
  {
    return 2147483653LL;
  }
  v43 = v2[7];
  if ( RtlULongLongToULong(v43 * v12, (ULONG *)&Size) < 0 )
  {
    return 2147483653LL;
  }
  if ( (unsigned int)v43 > 1 )
  {
    v49 = 8LL * (unsigned int)(v43 - 1);
    v45 = 8 * (v43 - 1);
    if ( v49 > v44 )
    {
      return 2147483653LL;
    }
    v46 = (unsigned int)(v49 + 48);
    if ( (unsigned int)v46 < v45 )
    {
      return 2147483653LL;
    }
  }
  else
  {
    v45 = 0;
    v46 = 48LL;
  }
  if ( (unsigned int)v46 < v45 )
  {
    return 2147483653LL;
  }
  v47 = (unsigned int)Size;
  v48 = Size + v46;
  if ( (int)Size + (int)v46 < (unsigned int)v46 || v48 + (unsigned int)v10 < v48 )
  {
    return 2147483653LL;
  }
  v14 = v48 + v10;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v48 + (unsigned int)v10, '  pP');
  v16 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  LODWORD(Size) = 0;
  v62 = -1073741823;
  memset_0(Pool2, 0, v14);
  v17 = (char *)v16 + v46;
  v65 = &v17[v47];
  memset_0(v17, 0, v47);
  memset_0(&v17[v47], 0, (unsigned int)v10);
  v18 = v2[1];
  v19 = v16 + 5;
  if ( v18 == -1 )
  {
    v18 = 1;
  }
  v59 = v2[2];
  v16[1] = a1;
  *((_DWORD *)v16 + 1) = v59;
  v72 = v18;
  *((_DWORD *)v16 + 8) = v43;
  *(_DWORD *)v16 = v18;
  v16[2] = 0LL;
  memset_0(v16 + 5, 0, 8 * v43);
  v20 = 0;
  v61 = v43 - 1;
  if ( (int)v43 - 1 < 0 )
  {
LABEL_43:
    v40 = v62;
    IopFreeReqList(v16);
    return v40;
  }
  do
  {
    v21 = v4[1];
    v22 = (__int64)v17;
    *v19 = v17;
    v23 = (int *)v17;
    v24 = (__int64 *)(v17 + 24);
    v68 = v19;
    *(_DWORD *)(v22 + 16) = v20;
    v63 = v20;
    v25 = (unsigned int *)((char *)v4 + ((32 * v21) | 8));
    ++v20;
    *(_QWORD *)(v22 + 8) = v16;
    *(_DWORD *)(v22 + 20) = 0;
    v64 = v24;
    v67 = v19 + 1;
    if ( *((_BYTE *)v4 + 9) == 0x80 )
    {
      v26 = v4[4];
      v27 = 10LL;
    }
    else
    {
      v26 = 12288;
      v27 = 2LL;
    }
    v28 = v24;
    *v23 = v26;
    v29 = 0;
    v30 = &v4[v27];
    v60 = 0;
    v31 = v28;
    while ( 1 )
    {
      if ( v30 >= v25 )
      {
LABEL_37:
        v19 = v67;
        goto LABEL_38;
      }
      if ( *((_BYTE *)v30 + 1) == 0xF0 )
      {
        v50 = v30[2];
        if ( v50 == -1 )
        {
          v50 = 1;
        }
        v59 = v30[3];
        v72 = v50;
        goto LABEL_48;
      }
      v32 = v65;
      v33 = v65;
      v34 = (__int64)v65;
      v65 += 296;
      ++*(_DWORD *)(v22 + 20);
      *v28 = v34;
      *(_DWORD *)(v34 + 24) = v29;
      v60 = v29 + 1;
      v35 = v72;
      *(_DWORD *)v34 = v72;
      *(_QWORD *)(v34 + 16) = v22;
      *(_QWORD *)(v34 + 32) = v34;
      *(_DWORD *)(v34 + 276) = 0;
      *(_QWORD *)(v34 + 280) = 0LL;
      *(_DWORD *)(v34 + 4) = v59;
      v66 = v28 + 1;
      v41 = *((_BYTE *)v30 + 1) > 0;
      *(_BYTE *)(v34 + 8) = v41;
      ++v31;
      *((_QWORD *)v32 + 6) = v33 + 40;
      *((_QWORD *)v33 + 5) = v33 + 40;
      *((_DWORD *)v32 + 14) = 0;
      *((_QWORD *)v32 + 8) = v30;
      *((_QWORD *)v32 + 9) = *(_QWORD *)a1;
      v36 = v33 + 136;
      *((_DWORD *)v32 + 20) = *(_DWORD *)(a1 + 12);
      *((_QWORD *)v32 + 11) = 0LL;
      *((_DWORD *)v32 + 24) = v35;
      *((_DWORD *)v32 + 25) = v2[3];
      *((_DWORD *)v32 + 26) = v2[2];
      *((_QWORD *)v32 + 14) = v33 + 136;
      *((_DWORD *)v32 + 32) = -1;
      *((_DWORD *)v32 + 21) = 0;
      v64 = v31;
      if ( v41 )
      {
        break;
      }
      *v36 = *((_BYTE *)v30 + 1);
      v28 = v66;
      *(_BYTE *)(v34 + 137) = *((_BYTE *)v30 + 2);
      *(_WORD *)(v34 + 138) = *((_WORD *)v30 + 2);
      *(_DWORD *)(v34 + 140) = v30[2];
      *(_DWORD *)(v34 + 144) = v30[3];
      *(_DWORD *)(v34 + 148) = v30[4];
      v42 = Size;
      if ( *((_BYTE *)v30 + 1) == 0x84 )
      {
        v42 = 1;
      }
      LODWORD(Size) = v42;
LABEL_48:
      v30 += 8;
LABEL_33:
      if ( v30 >= v25 )
      {
        goto LABEL_37;
      }
      v29 = v60;
    }
    *v36 = 8;
    LODWORD(Size) = 1;
    v37 = 1;
    for ( *((_DWORD *)v32 + 14) = 1; ; *((_DWORD *)v32 + 14) = v37 )
    {
      v30 += 8;
      if ( v30 >= v25 )
      {
        break;
      }
      if ( *((_BYTE *)v30 + 1) == 0x81 )
      {
        *(_QWORD *)(v34 + 280) = v30;
        do
        {
          if ( *((_BYTE *)v30 + 1) != 0x81 )
          {
            break;
          }
          ++*(_DWORD *)(v34 + 276);
          v30 += 8;
        }
        while ( v30 < v25 );
        break;
      }
      if ( (*(_BYTE *)v30 & 8) == 0 )
      {
        break;
      }
      ++v37;
    }
    v38 = IopSetupArbiterAndTranslators(v34);
    if ( v38 >= 0 )
    {
      v28 = v66;
      goto LABEL_33;
    }
    v20 = v63;
    --*((_DWORD *)v16 + 8);
    v19 = v68;
    IopFreeReqAlternative(v22);
    v62 = v38;
LABEL_38:
    v39 = --v61 < 0;
    v4 = v25;
    v17 = (char *)v64;
  }
  while ( !v39 );
  if ( !v20 )
  {
    goto LABEL_43;
  }
  v40 = 0;
  if ( (_DWORD)Size )
  {
    *a2 = v16;
  }
  else
  {
    IopFreeReqList(v16);
  }
  return v40;
}
