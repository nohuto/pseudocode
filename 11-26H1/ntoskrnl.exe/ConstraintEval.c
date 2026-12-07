/*
 * XREFs of ConstraintEval
 * Callers:
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FilterEvalImpliedAnd
 *     FilterEvalStrict
 *     memcmp
 *     memmove
 *     SimplifyFilter
 */

__int64 __fastcall ConstraintEval(unsigned int a1, _DWORD *a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // r15
  _DWORD *Pool2; // rax
  _DWORD *v10; // rsi
  unsigned int i; // r14d
  __int64 v12; // r8
  int v13; // eax
  char *v14; // rdi
  __int64 v15; // rcx
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rcx
  int v18; // ebx
  int v19; // ebx
  unsigned int v20; // r12d
  __int64 v21; // rbx
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rcx
  const wchar_t *v25; // rdx
  const wchar_t *v26; // rcx
  int v27; // r14d
  unsigned int v28; // eax
  int v30; // ebx
  int v31; // eax
  void *v32; // rcx
  int v33; // [rsp+30h] [rbp-41h] BYREF
  __int64 v34; // [rsp+38h] [rbp-39h] BYREF
  __int128 v35; // [rsp+40h] [rbp-31h] BYREF
  __int128 v36; // [rsp+50h] [rbp-21h] BYREF
  __int128 v37; // [rsp+60h] [rbp-11h]
  __int128 v38; // [rsp+70h] [rbp-1h]

  v5 = a1;
  LODWORD(v34) = 0;
  v33 = 0;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v35 = 0LL;
  if ( (a4 & 0xFF00000) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a1 )
  {
    return (unsigned int)-1073741823;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 56LL * a1, 'RTLF');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  if ( (*a2 & 0xFF00000) != 0 )
  {
    SimplifyFilter(v5, (__int64)a2, &v34, (__int64)Pool2);
    LODWORD(v5) = v34;
  }
  else
  {
    memmove(Pool2, a2, 56 * v5);
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned int)v5 )
    {
      goto LABEL_39;
    }
    v12 = 56LL * i;
    v13 = *(_DWORD *)(a3 + 16);
    v34 = v12;
    v14 = (char *)v10 + v12;
    if ( *(_DWORD *)((char *)v10 + v12 + 24) == v13 )
    {
      v15 = *(_QWORD *)((char *)v10 + v12 + 8) - *(_QWORD *)a3;
      if ( !v15 )
      {
        v15 = *(_QWORD *)((char *)v10 + v12 + 16) - *(_QWORD *)(a3 + 8);
      }
      if ( !v15 && *((_DWORD *)v14 + 7) == *(_DWORD *)(a3 + 20) )
      {
        v16 = *(const wchar_t **)(a3 + 24);
        v17 = (const wchar_t *)*((_QWORD *)v14 + 4);
        if ( v17 == v16 )
        {
          goto LABEL_15;
        }
        if ( v17 && v16 && !wcsicmp(v17, v16) )
        {
          break;
        }
      }
    }
LABEL_9:
    ;
  }
  v12 = v34;
LABEL_15:
  if ( *(_DWORD *)v14 != a4 )
  {
    goto LABEL_9;
  }
  if ( !v14 )
  {
    goto LABEL_39;
  }
  v36 = *(_OWORD *)(v14 + 8);
  v37 = *(_OWORD *)(v14 + 24);
  v38 = *(_OWORD *)(v14 + 40);
  v18 = a4 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      v30 = v19 - 0x10000;
      if ( v30 )
      {
        if ( v30 != 0x10000 )
        {
          goto LABEL_39;
        }
        v31 = *((_DWORD *)v14 + 10);
        if ( v31 != 18 && v31 != 25 && v31 != 8210 )
        {
          goto LABEL_39;
        }
      }
      else
      {
        if ( (_DWORD)v38 != 17 )
        {
          goto LABEL_39;
        }
        v32 = &unk_140EF04F0;
        if ( **((_BYTE **)&v38 + 1) != 0xFF )
        {
          v32 = &unk_140E0F2F0;
        }
        *((_QWORD *)&v38 + 1) = v32;
      }
    }
  }
  else
  {
    *(_QWORD *)&v38 = 0x400000007LL;
    *((_QWORD *)&v38 + 1) = &unk_140EF04EC;
  }
  v20 = 0;
  while ( 2 )
  {
    if ( v20 < (unsigned int)v5 )
    {
      v21 = 56LL * v20;
      if ( v21 != v12 && v10[(unsigned __int64)v21 / 4 + 6] == *((_DWORD *)v14 + 6) )
      {
        v24 = *(_QWORD *)&v10[(unsigned __int64)v21 / 4 + 2] - *((_QWORD *)v14 + 1);
        if ( !v24 )
        {
          v24 = *(_QWORD *)&v10[(unsigned __int64)v21 / 4 + 4] - *((_QWORD *)v14 + 2);
        }
        if ( !v24 && v10[(unsigned __int64)v21 / 4 + 7] == *((_DWORD *)v14 + 7) )
        {
          v25 = (const wchar_t *)*((_QWORD *)v14 + 4);
          v26 = *(const wchar_t **)&v10[(unsigned __int64)v21 / 4 + 8];
          if ( v26 == v25 )
          {
LABEL_35:
            v27 = v10[(unsigned __int64)v21 / 4];
            if ( v27 != *(_DWORD *)v14 )
            {
              goto LABEL_39;
            }
            if ( v10[(unsigned __int64)v21 / 4 + 10] != *((_DWORD *)v14 + 10) )
            {
              goto LABEL_39;
            }
            v28 = v10[(unsigned __int64)v21 / 4 + 11];
            if ( v28 != *((_DWORD *)v14 + 11)
              || memcmp(*(const void **)&v10[(unsigned __int64)v21 / 4 + 12], *((const void **)v14 + 6), v28) )
            {
              goto LABEL_39;
            }
            v10[(unsigned __int64)v21 / 4] = v27 ^ 0x10000;
            goto LABEL_51;
          }
          if ( v26 && v25 )
          {
            if ( !wcsicmp(v26, v25) )
            {
              goto LABEL_35;
            }
LABEL_51:
            v12 = v34;
          }
        }
      }
      ++v20;
      continue;
    }
    break;
  }
  *(_DWORD *)v14 ^= 0x10000u;
  LODWORD(v35) = 1;
  *((_QWORD *)&v35 + 1) = &v36;
  if ( (_DWORD)v5 )
  {
    if ( (*v10 & 0xFF00000) != 0 )
    {
      v22 = FilterEvalStrict((int)GetPropertyFromPropArray, (__int64)&v35, v5, v10, &v33);
    }
    else
    {
      v22 = FilterEvalImpliedAnd((__int64)GetPropertyFromPropArray, (__int64)&v35, v5, (__int64)v10, &v33);
    }
    v23 = v22;
    if ( v22 >= 0 )
    {
      if ( !v33 )
      {
        *(_OWORD *)a5 = *(_OWORD *)v14;
        *(_OWORD *)(a5 + 16) = *((_OWORD *)v14 + 1);
        *(_OWORD *)(a5 + 32) = *((_OWORD *)v14 + 2);
        *(_QWORD *)(a5 + 48) = *((_QWORD *)v14 + 6);
        *(_DWORD *)a5 ^= 0x10000u;
        goto LABEL_40;
      }
LABEL_39:
      v23 = -1073741823;
    }
  }
  else
  {
    v23 = -1073741811;
  }
LABEL_40:
  ExFreePoolWithTag(v10, 'RTLF');
  return v23;
}
