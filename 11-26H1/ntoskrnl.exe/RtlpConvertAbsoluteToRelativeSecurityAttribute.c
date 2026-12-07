/*
 * XREFs of RtlpConvertAbsoluteToRelativeSecurityAttribute
 * Callers:
 *     RtlAddResourceAttributeAce
 * Callees:
 *     memmove
 *     memset_0
 *     RtlStringCbLengthW
 *     RtlULongLongToULong
 */

__int64 __fastcall RtlpConvertAbsoluteToRelativeSecurityAttribute(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  ULONG v3; // eax
  int v7; // ecx
  NTSTATUS v8; // esi
  unsigned int v9; // edi
  size_t v10; // rdx
  unsigned int v11; // r13d
  unsigned int v12; // ebx
  unsigned int i; // edx
  unsigned int v14; // eax
  __int64 j; // rdi
  int v16; // ecx
  unsigned int v17; // eax
  int v18; // edi
  unsigned int v19; // eax
  int v20; // r15d
  unsigned int v21; // r15d
  _DWORD *v22; // rdi
  __int64 k; // r13
  __int64 v24; // rbx
  __int64 v25; // rdx
  unsigned int v26; // eax
  __int64 n; // r13
  int v28; // ebx
  __int64 m; // rdx
  __int64 v30; // rcx
  ULONG pulResult; // [rsp+60h] [rbp+40h] BYREF
  size_t pcbLength; // [rsp+78h] [rbp+58h] BYREF

  v3 = 0;
  pulResult = 0;
  pcbLength = 0LL;
  if ( !a1 || !a3 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *(_DWORD *)(a1 + 16);
  if ( v7 )
  {
    v8 = RtlULongLongToULong(4LL * (unsigned int)(v7 - 1), &pulResult);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
    v3 = pulResult;
  }
  v9 = v3 + 20;
  if ( v3 >= 0xFFFFFFEC )
  {
    return (unsigned int)-1073741675;
  }
  v8 = RtlStringCbLengthW(*(STRSAFE_PCNZWCH *)a1, 0xFFFFuLL, &pcbLength);
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  v11 = pcbLength + 2;
  if ( (int)pcbLength + 2 < (unsigned int)pcbLength )
  {
    return (unsigned int)-1073741675;
  }
  v12 = v9 + v11;
  if ( v9 + v11 < v9 )
  {
    return (unsigned int)-1073741675;
  }
  if ( *(_WORD *)(a1 + 8) == 1 || *(_WORD *)(a1 + 8) == 2 )
  {
LABEL_27:
    v8 = RtlULongLongToULong(8LL * *(unsigned int *)(a1 + 16), &pulResult);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
    if ( v12 + pulResult >= v12 )
    {
      v12 += pulResult;
      goto LABEL_30;
    }
    return (unsigned int)-1073741675;
  }
  if ( *(_WORD *)(a1 + 8) != 3 )
  {
    if ( *(_WORD *)(a1 + 8) == 5 )
    {
LABEL_16:
      for ( i = 0; i < *(_DWORD *)(a1 + 16); ++i )
      {
        v14 = v12 + *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16LL * i + 8);
        if ( v14 < v12 )
        {
          return (unsigned int)-1073741675;
        }
        v12 = v14 + 4;
        if ( v14 + 4 < v14 )
        {
          return (unsigned int)-1073741675;
        }
      }
      goto LABEL_30;
    }
    if ( *(_WORD *)(a1 + 8) != 6 )
    {
      if ( *(_WORD *)(a1 + 8) != 16 )
      {
        goto LABEL_30;
      }
      goto LABEL_16;
    }
    goto LABEL_27;
  }
  for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 16); j = (unsigned int)(j + 1) )
  {
    v8 = RtlStringCbLengthW(*(STRSAFE_PCNZWCH *)(*(_QWORD *)(a1 + 24) + 8 * j), v10, &pcbLength);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
    v16 = pcbLength + 2;
    if ( (int)pcbLength + 2 < (unsigned int)pcbLength || v16 + v12 < v12 )
    {
      return (unsigned int)-1073741675;
    }
    v12 += v16;
  }
LABEL_30:
  if ( v12 + 3 < v12 )
  {
    return (unsigned int)-1073741675;
  }
  v17 = (v12 + 3) & 0xFFFFFFFC;
  if ( *a3 < v17 )
  {
    *a3 = v17;
    return (unsigned int)-1073741789;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  *a3 = v17;
  v8 = 0;
  memset_0(a2, 0, v17);
  *((_WORD *)a2 + 2) = *(_WORD *)(a1 + 8);
  *((_WORD *)a2 + 3) = *(_WORD *)(a1 + 10);
  a2[2] = *(_DWORD *)(a1 + 12);
  a2[3] = *(_DWORD *)(a1 + 16);
  v18 = *(_DWORD *)(a1 + 16);
  v19 = 4 * v18 + 16;
  if ( !v18 )
  {
    v19 = 20;
  }
  *a2 = v19;
  memmove((char *)a2 + v19, *(const void **)a1, v11);
  v20 = 4 * v18 + v11 - 4;
  if ( !v18 )
  {
    v20 = v11;
  }
  v21 = v20 + 20;
  v22 = (unsigned int *)((char *)a2 + v21);
  if ( *(_WORD *)(a1 + 8) == 1 || *(_WORD *)(a1 + 8) == 2 )
  {
    goto LABEL_53;
  }
  if ( *(_WORD *)(a1 + 8) != 3 )
  {
    if ( *(_WORD *)(a1 + 8) == 5 )
    {
      goto LABEL_44;
    }
    if ( *(_WORD *)(a1 + 8) != 6 )
    {
      if ( *(_WORD *)(a1 + 8) == 16 )
      {
LABEL_44:
        for ( k = 0LL; (unsigned int)k < *(_DWORD *)(a1 + 16); v22 = (unsigned int *)((char *)a2 + v21) )
        {
          a2[k + 4] = v21;
          v24 = 16LL * (unsigned int)k;
          *v22 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + v24 + 8);
          v25 = *(_QWORD *)(a1 + 24);
          v26 = *(_DWORD *)(v25 + v24 + 8);
          if ( v26 )
          {
            memmove((char *)a2 + v21 + 4, *(const void **)(v25 + 16LL * (unsigned int)k), v26);
          }
          k = (unsigned int)(k + 1);
          v21 += *(_DWORD *)(v24 + *(_QWORD *)(a1 + 24) + 8) + 4;
        }
        return (unsigned int)v8;
      }
      return (unsigned int)-1073741811;
    }
LABEL_53:
    for ( m = 0LL; (unsigned int)m < *(_DWORD *)(a1 + 16); v22 = (unsigned int *)((char *)a2 + v21) )
    {
      a2[m + 4] = v21;
      v21 += 8;
      v30 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * m);
      m = (unsigned int)(m + 1);
      *(_QWORD *)v22 = v30;
    }
    return (unsigned int)v8;
  }
  for ( n = 0LL; (unsigned int)n < *(_DWORD *)(a1 + 16); v22 = (unsigned int *)((char *)a2 + v21) )
  {
    a2[n + 4] = v21;
    v8 = RtlStringCbLengthW(*(STRSAFE_PCNZWCH *)(*(_QWORD *)(a1 + 24) + 8 * n), 0xFFFFuLL, &pcbLength);
    if ( v8 < 0 )
    {
      break;
    }
    v28 = pcbLength + 2;
    memmove(v22, *(const void **)(*(_QWORD *)(a1 + 24) + 8 * n), (unsigned int)(pcbLength + 2));
    v21 += v28;
    n = (unsigned int)(n + 1);
  }
  return (unsigned int)v8;
}
