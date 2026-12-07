/*
 * XREFs of RtlpConvertAbsoluteToRelativeSecurityAttribute
 * Callers:
 *     RtlAddResourceAttributeAce
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlStringCbLengthW
 */

__int64 __fastcall RtlpConvertAbsoluteToRelativeSecurityAttribute(
        unsigned __int64 a1,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned __int64 v5; // r14
  __int64 v6; // r9
  unsigned int v7; // r8d
  _WORD *v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // esi
  unsigned int v11; // r13d
  unsigned int v12; // ebx
  unsigned int j; // edx
  unsigned int v14; // eax
  unsigned int i; // edi
  int v16; // ecx
  unsigned int v17; // eax
  int v18; // edi
  unsigned int v19; // eax
  unsigned int v20; // ebp
  unsigned int v21; // ebp
  _DWORD *v22; // r9
  unsigned int k; // edi
  __int64 v24; // rbx
  __int64 v25; // rdx
  unsigned int v26; // eax
  unsigned int v27; // edi
  __int64 v28; // rax
  const void *v29; // rdx
  __int64 v30; // rcx
  _WORD *v31; // rax
  unsigned int v32; // ebx
  unsigned int m; // edx
  __int64 v34; // rcx
  __int64 v36; // [rsp+50h] [rbp+8h] BYREF

  v5 = a1;
  if ( !a1 || !a3 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = *(unsigned int *)(a1 + 16);
  LODWORD(a1) = 0;
  if ( (_DWORD)v6 )
  {
    a1 = 4LL * (unsigned int)(v6 - 1);
    if ( a1 > 0xFFFFFFFF )
    {
      return (unsigned int)-1073741675;
    }
  }
  v7 = a1 + 20;
  if ( (unsigned int)a1 >= 0xFFFFFFEC )
  {
    return (unsigned int)-1073741675;
  }
  v8 = *(_WORD **)v5;
  if ( !*(_QWORD *)v5 )
  {
    return (unsigned int)-1073741811;
  }
  v9 = 0x7FFFLL;
  do
  {
    if ( !*v8 )
    {
      break;
    }
    ++v8;
    --v9;
  }
  while ( v9 );
  v10 = v9 == 0 ? 0xC000000D : 0;
  if ( !v9 )
  {
    return v10;
  }
  v36 = 2 * ((0x7FFF - v9) & -(__int64)(v9 != 0));
  v11 = v36 + 2;
  if ( (int)v36 + 2 < (unsigned int)v36 )
  {
    return (unsigned int)-1073741675;
  }
  v12 = v7 + v11;
  if ( v7 + v11 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  if ( *(_WORD *)(v5 + 8) != 1 && *(_WORD *)(v5 + 8) != 2 )
  {
    if ( *(_WORD *)(v5 + 8) == 3 )
    {
      for ( i = 0; i < *(_DWORD *)(v5 + 16); ++i )
      {
        v10 = RtlStringCbLengthW(*(_WORD **)(*(_QWORD *)(v5 + 24) + 8LL * i), 0xFFFFuLL, &v36);
        if ( (v10 & 0x80000000) != 0 )
        {
          return v10;
        }
        v16 = v36 + 2;
        if ( (int)v36 + 2 < (unsigned int)v36 || v16 + v12 < v12 )
        {
          return (unsigned int)-1073741675;
        }
        v12 += v16;
      }
      goto LABEL_33;
    }
    if ( *(_WORD *)(v5 + 8) == 5 )
    {
LABEL_19:
      for ( j = 0; j < (unsigned int)v6; ++j )
      {
        v14 = v12 + *(_DWORD *)(*(_QWORD *)(v5 + 24) + 16LL * j + 8);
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
      goto LABEL_33;
    }
    if ( *(_WORD *)(v5 + 8) != 6 )
    {
      if ( *(_WORD *)(v5 + 8) != 16 )
      {
        goto LABEL_33;
      }
      goto LABEL_19;
    }
  }
  if ( (unsigned __int64)(8 * v6) > 0xFFFFFFFF || v12 + 8 * (_DWORD)v6 < v12 )
  {
    return (unsigned int)-1073741675;
  }
  v12 += 8 * v6;
LABEL_33:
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
  v10 = 0;
  memset_thunk_772440563353939046(a2, 0, v17);
  *((_WORD *)a2 + 2) = *(_WORD *)(v5 + 8);
  *((_WORD *)a2 + 3) = *(_WORD *)(v5 + 10);
  a2[2] = *(_DWORD *)(v5 + 12);
  a2[3] = *(_DWORD *)(v5 + 16);
  v18 = *(_DWORD *)(v5 + 16);
  v19 = 4 * v18 + 16;
  if ( !v18 )
  {
    v19 = 20;
  }
  *a2 = v19;
  memmove((char *)a2 + v19, *(const void **)v5, v11);
  v20 = v11 + 4 * v18 - 4;
  if ( !v18 )
  {
    v20 = v11;
  }
  v21 = v20 + 20;
  v22 = (unsigned int *)((char *)a2 + v21);
  if ( *(_WORD *)(v5 + 8) != 1 && *(_WORD *)(v5 + 8) != 2 )
  {
    if ( *(_WORD *)(v5 + 8) == 3 )
    {
      v27 = 0;
      if ( !*(_DWORD *)(v5 + 16) )
      {
        return v10;
      }
      while ( 1 )
      {
        a2[v27 + 4] = v21;
        v28 = *(_QWORD *)(v5 + 24);
        v29 = *(const void **)(v28 + 8LL * v27);
        if ( !v29 )
        {
          break;
        }
        v30 = 0x7FFFLL;
        v31 = *(_WORD **)(v28 + 8LL * v27);
        do
        {
          if ( !*v31 )
          {
            break;
          }
          ++v31;
          --v30;
        }
        while ( v30 );
        v10 = v30 == 0 ? 0xC000000D : 0;
        if ( v30 )
        {
          v32 = 2 * (v30 != 0 ? 0x7FFF - v30 : 0) + 2;
          memmove(v22, v29, v32);
          v21 += v32;
          ++v27;
          v22 = (unsigned int *)((char *)a2 + v21);
          if ( v27 < *(_DWORD *)(v5 + 16) )
          {
            continue;
          }
        }
        return v10;
      }
      return (unsigned int)-1073741811;
    }
    if ( *(_WORD *)(v5 + 8) == 5 )
    {
      goto LABEL_47;
    }
    if ( *(_WORD *)(v5 + 8) != 6 )
    {
      if ( *(_WORD *)(v5 + 8) == 16 )
      {
LABEL_47:
        for ( k = 0; k < *(_DWORD *)(v5 + 16); v22 = (unsigned int *)((char *)a2 + v21) )
        {
          a2[k + 4] = v21;
          v24 = 16LL * k;
          *v22 = *(_DWORD *)(*(_QWORD *)(v5 + 24) + v24 + 8);
          v25 = *(_QWORD *)(v5 + 24);
          v26 = *(_DWORD *)(v25 + v24 + 8);
          if ( v26 )
          {
            memmove((char *)a2 + v21 + 4, *(const void **)(v25 + 16LL * k), v26);
          }
          ++k;
          v21 += *(_DWORD *)(*(_QWORD *)(v5 + 24) + v24 + 8) + 4;
        }
        return v10;
      }
      return (unsigned int)-1073741811;
    }
  }
  for ( m = 0; m < *(_DWORD *)(v5 + 16); v22 = (unsigned int *)((char *)a2 + v21) )
  {
    v34 = m++;
    a2[v34 + 4] = v21;
    v21 += 8;
    *(_QWORD *)v22 = *(_QWORD *)(*(_QWORD *)(v5 + 24) + 8 * v34);
  }
  return v10;
}
