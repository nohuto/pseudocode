/*
 * XREFs of AuthzBasepConvertRelativeToAbsoluteTokenAttribute
 * Callers:
 *     AuthzBasepInitializeResourceClaimsFromSacl
 * Callees:
 *     memmove
 *     memset_0
 *     RtlStringCbLengthW
 *     RtlULongLongToULong
 */

__int64 __fastcall AuthzBasepConvertRelativeToAbsoluteTokenAttribute(
        unsigned int *a1,
        unsigned int a2,
        _WORD *a3,
        unsigned int *a4)
{
  size_t v4; // r13
  unsigned int *v5; // r10
  NTSTATUS v8; // ebx
  __int64 v9; // r9
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  _WORD *v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r8
  unsigned int v16; // r12d
  int v17; // r14d
  unsigned int v18; // r14d
  _WORD *v19; // rbx
  unsigned int v20; // r9d
  unsigned int v21; // r11d
  unsigned int v22; // ecx
  unsigned int j; // edx
  __int64 v24; // rcx
  int v25; // r8d
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // r11d
  unsigned int v29; // ecx
  unsigned int i; // r15d
  __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // r9d
  unsigned int v34; // r11d
  unsigned int k; // ecx
  unsigned int v36; // edx
  unsigned int v37; // eax
  __int64 v38; // r15
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // r9d
  __int64 v46; // r10
  unsigned int v47; // r14d
  char *v48; // r15
  __int64 v49; // r13
  unsigned int *v50; // rdx
  ULONG v51; // ecx
  unsigned int v52; // eax
  unsigned int v53; // r14d
  __int64 v54; // r12
  int v55; // r9d
  __int64 v56; // r10
  unsigned int v57; // r14d
  __int64 v58; // rax
  char *v59; // r15
  size_t v60; // rdx
  __int64 v61; // r13
  unsigned int v62; // r12d
  unsigned int v63; // eax
  unsigned int v64; // r14d
  __int64 v65; // r13
  __int64 v66; // rcx
  __int64 v67; // r8
  size_t pcbLength; // [rsp+20h] [rbp-10h] BYREF
  size_t v70; // [rsp+28h] [rbp-8h]
  ULONG pulResult; // [rsp+70h] [rbp+40h] BYREF
  unsigned int *v72; // [rsp+88h] [rbp+58h]

  v72 = a4;
  v4 = a2;
  v5 = a4;
  if ( !a1 || !a3 || !a4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a2 < 0x14 )
  {
    return (unsigned int)-1073741705;
  }
  v9 = a1[3];
  if ( !(_DWORD)v9 )
  {
    return (unsigned int)-1073741705;
  }
  v10 = *a1;
  if ( a2 < *a1 )
  {
    return (unsigned int)-1073741705;
  }
  v11 = a2 - v10;
  if ( (unsigned int)v11 < 4 )
  {
    return (unsigned int)-1073741705;
  }
  v12 = (_WORD *)((char *)a1 + v10);
  if ( !v12 )
  {
    return (unsigned int)-1073741811;
  }
  v13 = v11 >> 1;
  v14 = v13;
  do
  {
    if ( !*v12 )
    {
      break;
    }
    ++v12;
    --v13;
  }
  while ( v13 );
  v15 = v14 - v13;
  v8 = v13 == 0 ? 0xC000000D : 0;
  if ( !v13 )
  {
    return (unsigned int)v8;
  }
  pcbLength = 2 * (v15 & -(__int64)(v13 != 0));
  v16 = pcbLength + 2;
  if ( (int)pcbLength + 2 < (unsigned int)pcbLength )
  {
    return (unsigned int)-1073741675;
  }
  v17 = pcbLength + 5;
  if ( (int)pcbLength + 5 < (unsigned int)(pcbLength + 2) )
  {
    return (unsigned int)-1073741675;
  }
  pulResult = v17 & 0xFFFFFFFC;
  v18 = (v17 & 0xFFFFFFFC) + 40;
  if ( v18 < 0x28 || (unsigned __int64)(4 * v9) > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  if ( (int)v4 - 16 < (unsigned int)(4 * v9) )
  {
    return (unsigned int)-1073741705;
  }
  v19 = a1 + 1;
  if ( *((_WORD *)a1 + 2) != 1 && *((_WORD *)a1 + 2) != 2 )
  {
    if ( *((_WORD *)a1 + 2) == 3 )
    {
      v8 = RtlULongLongToULong(16 * v9, &pulResult);
      if ( v8 < 0 )
      {
        return (unsigned int)v8;
      }
      v29 = v18 + pulResult;
      if ( v18 + pulResult < v18 )
      {
        return (unsigned int)-1073741675;
      }
      for ( i = v28; ; ++i )
      {
        v18 = v29;
        if ( i >= a1[3] )
        {
          break;
        }
        v31 = a1[i + 4];
        if ( (unsigned int)v4 < (unsigned int)v31 || (unsigned int)(v4 - v31) < 2 )
        {
          return (unsigned int)-1073741705;
        }
        v8 = RtlStringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v31), (unsigned int)(v4 - v31), &pcbLength);
        if ( v8 < 0 )
        {
          return (unsigned int)v8;
        }
        if ( (int)pcbLength + 2 < (unsigned int)pcbLength )
        {
          return (unsigned int)-1073741675;
        }
        v32 = pcbLength + 5;
        if ( (int)pcbLength + 5 < (unsigned int)(pcbLength + 2) )
        {
          return (unsigned int)-1073741675;
        }
        pulResult = v32 & 0xFFFFFFFC;
        v29 = (v32 & 0xFFFFFFFC) + v18;
        if ( v29 < v18 )
        {
          return (unsigned int)-1073741675;
        }
      }
      v5 = v72;
      goto LABEL_55;
    }
    if ( *((_WORD *)a1 + 2) == 5 )
    {
LABEL_25:
      v8 = RtlULongLongToULong(16 * v9, &pulResult);
      if ( v8 < 0 )
      {
        return (unsigned int)v8;
      }
      v22 = v18 + pulResult;
      if ( v18 + pulResult < v18 )
      {
        return (unsigned int)-1073741675;
      }
      for ( j = v21; ; ++j )
      {
        v18 = v22;
        if ( j >= v20 )
        {
          break;
        }
        v24 = a1[j + 4];
        if ( (unsigned int)v4 < (unsigned int)v24 || (unsigned int)(v4 - v24) < 4 )
        {
          return (unsigned int)-1073741705;
        }
        v25 = v24 + 4;
        if ( (int)v24 + 4 < (unsigned int)v24 )
        {
          return (unsigned int)-1073741675;
        }
        v26 = *(unsigned int *)((char *)a1 + v24);
        if ( (int)v4 - v25 < v26 )
        {
          return (unsigned int)-1073741705;
        }
        v27 = v26 + 3;
        if ( v26 + 3 < v26 )
        {
          return (unsigned int)-1073741675;
        }
        pulResult = v27 & 0xFFFFFFFC;
        v22 = (v27 & 0xFFFFFFFC) + v18;
        if ( v22 < v18 )
        {
          return (unsigned int)-1073741675;
        }
      }
      goto LABEL_55;
    }
    if ( *((_WORD *)a1 + 2) != 6 )
    {
      if ( *((_WORD *)a1 + 2) != 16 )
      {
        goto LABEL_56;
      }
      goto LABEL_25;
    }
  }
  v8 = RtlULongLongToULong(8 * v9, &pulResult);
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  if ( v18 + pulResult < v18 )
  {
    return (unsigned int)-1073741675;
  }
  v18 += pulResult;
  for ( k = v34; k < v33; ++k )
  {
    v36 = a1[k + 4];
    if ( (unsigned int)v4 < v36 || (unsigned int)v4 - v36 < 8 )
    {
      return (unsigned int)-1073741705;
    }
  }
LABEL_55:
  v19 = a1 + 1;
LABEL_56:
  v37 = *v5;
  *v5 = v18;
  if ( v37 < v18 )
  {
    return (unsigned int)-1073741789;
  }
  memset_0(a3, 0, v18);
  a3[8] = *v19;
  a3[9] = *((_WORD *)a1 + 3);
  *((_DWORD *)a3 + 5) = a1[2];
  *((_DWORD *)a3 + 6) = a1[3];
  if ( v16 >= 0xFFFFFFD8 || v16 + 43 < v16 + 40 )
  {
    return (unsigned int)-1073741675;
  }
  v38 = (v16 + 43) & 0xFFFFFFFC;
  memmove(a3 + 20, (char *)a1 + *a1, v16);
  v39 = (unsigned __int16)a3[8];
  *((_QWORD *)a3 + 1) = a3 + 20;
  a3[1] = v16;
  *a3 = v16 - 2;
  v40 = v39 - 1;
  if ( v40 )
  {
    v41 = v40 - 1;
    if ( v41 )
    {
      v42 = v41 - 1;
      if ( !v42 )
      {
        v8 = RtlULongLongToULong(16LL * *((unsigned int *)a3 + 6), &pulResult);
        if ( v8 < 0 )
        {
          return (unsigned int)v8;
        }
        v57 = v38 + pulResult;
        if ( (unsigned int)v38 + pulResult < (unsigned int)v38 )
        {
          return (unsigned int)-1073741675;
        }
        v58 = 0LL;
        v59 = (char *)a3 + v57;
        *((_QWORD *)a3 + 4) = v56;
        v8 = 0;
        pulResult = 0;
        if ( v55 )
        {
          v60 = v4;
          v70 = v4;
          while ( 1 )
          {
            v61 = (unsigned int)v58;
            v8 = RtlStringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + a1[v58 + 4]), v60, &pcbLength);
            if ( v8 < 0 )
            {
              break;
            }
            v62 = pcbLength + 2;
            if ( (int)pcbLength + 2 < (unsigned int)pcbLength )
            {
              return (unsigned int)-1073741675;
            }
            v63 = v62 + v57;
            if ( v62 + v57 < v57 )
            {
              return (unsigned int)-1073741675;
            }
            v64 = v63 + 3;
            if ( v63 + 3 < v63 )
            {
              return (unsigned int)-1073741675;
            }
            v8 = 0;
            memmove(v59, (char *)a1 + a1[v61 + 4], v62);
            v65 = 2 * v61;
            *(_QWORD *)(*((_QWORD *)a3 + 4) + 8 * v65 + 8) = v59;
            *(_WORD *)(*((_QWORD *)a3 + 4) + 8 * v65) = v62 - 2;
            *(_WORD *)(*((_QWORD *)a3 + 4) + 8 * v65 + 2) = v62;
            v58 = pulResult + 1;
            pulResult = v58;
            if ( (unsigned int)v58 >= *((_DWORD *)a3 + 6) )
            {
              return (unsigned int)v8;
            }
            v60 = v70;
            v57 = v64 & 0xFFFFFFFC;
            v59 = (char *)a3 + v57;
          }
        }
        return (unsigned int)v8;
      }
      v43 = v42 - 2;
      if ( !v43 )
      {
LABEL_66:
        v8 = RtlULongLongToULong(16LL * *((unsigned int *)a3 + 6), &pulResult);
        if ( v8 < 0 )
        {
          return (unsigned int)v8;
        }
        v47 = v38 + pulResult;
        if ( (unsigned int)v38 + pulResult >= (unsigned int)v38 )
        {
          v8 = 0;
          v48 = (char *)a3 + v47;
          *((_QWORD *)a3 + 4) = v46;
          v49 = 0LL;
          if ( !v45 )
          {
            return (unsigned int)v8;
          }
          while ( 1 )
          {
            v50 = &a1[v49];
            v51 = *(unsigned int *)((char *)a1 + v50[4]);
            pulResult = v51;
            v52 = v51 + v47;
            if ( v51 + v47 < v47 )
            {
              break;
            }
            v53 = v52 + 3;
            if ( v52 + 3 < v52 )
            {
              break;
            }
            v54 = 2LL * (unsigned int)v49;
            v8 = 0;
            *(_QWORD *)(*((_QWORD *)a3 + 4) + 16LL * (unsigned int)v49) = 0LL;
            if ( v51 )
            {
              memmove(v48, (char *)a1 + v50[4] + 4, v51);
              v51 = pulResult;
              *(_QWORD *)(*((_QWORD *)a3 + 4) + 16LL * (unsigned int)v49) = v48;
            }
            v49 = (unsigned int)(v49 + 1);
            *(_DWORD *)(*((_QWORD *)a3 + 4) + 8 * v54 + 8) = v51;
            if ( (unsigned int)v49 >= *((_DWORD *)a3 + 6) )
            {
              return (unsigned int)v8;
            }
            v47 = v53 & 0xFFFFFFFC;
            v48 = (char *)a3 + v47;
          }
        }
        return (unsigned int)-1073741675;
      }
      v44 = v43 - 1;
      if ( v44 )
      {
        if ( v44 == 10 )
        {
          goto LABEL_66;
        }
        return (unsigned int)-1073741705;
      }
    }
  }
  v66 = *((unsigned int *)a3 + 6);
  if ( (unsigned __int64)(8 * v66) > 0xFFFFFFFF || (int)v38 + 8 * (int)v66 < (unsigned int)v38 )
  {
    return (unsigned int)-1073741675;
  }
  v8 = 0;
  *((_QWORD *)a3 + 4) = (char *)a3 + v38;
  v67 = 0LL;
  if ( (_DWORD)v66 )
  {
    do
    {
      *(_QWORD *)(*((_QWORD *)a3 + 4) + 8 * v67) = *(_QWORD *)((char *)a1 + a1[v67 + 4]);
      v67 = (unsigned int)(v67 + 1);
    }
    while ( (unsigned int)v67 < *((_DWORD *)a3 + 6) );
  }
  return (unsigned int)v8;
}
