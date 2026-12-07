/*
 * XREFs of sub_140B5729C
 * Callers:
 *     sub_140A18530
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 */

__int64 __fastcall sub_140B5729C(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v7; // ebx
  unsigned int *v8; // rcx
  unsigned int *v9; // rdx
  unsigned int i; // r10d
  __int64 v11; // rax
  unsigned int *v12; // r9
  __int64 *v13; // r10
  unsigned int j; // r8d
  __int64 v15; // rax
  unsigned int *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbp
  int v19; // esi
  unsigned int v20; // ecx
  unsigned int v21; // edx
  int v22; // eax
  unsigned int v23; // ecx
  _DWORD *Pool2; // rax
  __int64 v25; // r9
  unsigned int v26; // r10d
  unsigned int v27; // eax
  unsigned __int64 v28; // rdx
  unsigned int m; // ecx
  unsigned int v30; // eax
  __int64 v31; // r9
  unsigned int v32; // eax
  _DWORD *v33; // r8
  unsigned int k; // ecx
  unsigned int v35; // eax
  _OWORD *v36; // rdx
  _OWORD *v37; // rax
  __int64 v38; // rcx
  __int128 v39; // xmm1
  _BYTE v41[256]; // [rsp+30h] [rbp-138h] BYREF

  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *(unsigned int **)(a1 + 8);
  if ( !v8 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v9 = v8;
  for ( i = 0; ; ++i )
  {
    v11 = *v9;
    v12 = v9 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v12 < v9 )
    {
      return (unsigned int)-1073741675;
    }
    v9 = (unsigned int *)((char *)v9 + v11 + 4);
    if ( v9 < v12 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v12 < v9 )
  {
    return (unsigned int)-1073741675;
  }
  v13 = 0LL;
  if ( (_DWORD)v11 )
  {
    v13 = (__int64 *)(v9 + 1);
  }
  if ( (_DWORD)v11 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  for ( j = 0; ; ++j )
  {
    v15 = *v8;
    v16 = v8 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v16 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v8 + v15 + 4);
    if ( v8 < v16 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v16 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  v17 = 0LL;
  if ( (_DWORD)v15 )
  {
    v17 = (__int64)v16;
  }
  if ( !qword_140FD73B8 )
  {
    return (unsigned int)-1073741637;
  }
  v18 = *v13;
  v19 = guard_dispatch_icall_no_overrides(v17, (unsigned int)v15, v41, 256LL);
  if ( v19 < 0 )
  {
    return (unsigned int)v19;
  }
  v20 = *(_DWORD *)(a2 + 16);
  if ( v20 >= 0xFFFFFED0 )
  {
    return (unsigned int)-1073741675;
  }
  v21 = v20 + 308;
  if ( v20 + 308 < v20 + 304 )
  {
    return (unsigned int)-1073741675;
  }
  v22 = *(_DWORD *)(a2 + 32);
  v7 = -1073741675;
  v23 = v22 + 308 + v20;
  if ( v23 < v21 )
  {
    return v23 < v21 ? 0xC0000095 : 0;
  }
  a4[1] = 280;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x118uLL, ' SLS');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  *((_QWORD *)a4 + 1) = Pool2;
  *a4 = 0;
  if ( Pool2 + 1 >= Pool2 )
  {
    if ( Pool2 + 2 <= (_DWORD *)((char *)Pool2 + a4[1]) )
    {
      *Pool2 = 4;
      Pool2[1] = v19 | 0x10000000;
      ++*a4;
      v25 = *((_QWORD *)a4 + 1);
      v26 = *a4;
      if ( !v25 )
      {
        v27 = a4[1];
        if ( v27 + 12 < v27 )
        {
LABEL_48:
          a4[1] = -1;
          return v7;
        }
        a4[1] = v27 + 12;
        *a4 = v26 + 1;
LABEL_45:
        v31 = *((_QWORD *)a4 + 1);
        if ( !v31 )
        {
          v32 = a4[1];
          if ( v32 + 260 >= v32 )
          {
            a4[1] = v32 + 260;
            ++*a4;
            return 0;
          }
          goto LABEL_48;
        }
        v33 = (_DWORD *)*((_QWORD *)a4 + 1);
        for ( k = 0; k < *a4; ++k )
        {
          v35 = *v33 + 4;
          if ( *v33 >= 0xFFFFFFFC || (_DWORD *)((char *)v33 + v35) < v33 )
          {
            return v7;
          }
          v33 = (_DWORD *)((char *)v33 + v35);
        }
        v36 = v33 + 1;
        if ( v33 + 1 >= v33 )
        {
          if ( (unsigned __int64)(v33 + 65) > v31 + (unsigned __int64)a4[1] )
          {
            return (unsigned int)-1073741789;
          }
          v7 = 0;
          *v33 = 256;
          v37 = v41;
          v38 = 2LL;
          do
          {
            *v36 = *v37;
            v36[1] = v37[1];
            v36[2] = v37[2];
            v36[3] = v37[3];
            v36[4] = v37[4];
            v36[5] = v37[5];
            v36[6] = v37[6];
            v39 = v37[7];
            v37 += 8;
            v36[7] = v39;
            v36 += 8;
            --v38;
          }
          while ( v38 );
          ++*a4;
        }
        return v7;
      }
      v28 = *((_QWORD *)a4 + 1);
      for ( m = 0; m < v26; ++m )
      {
        v30 = *(_DWORD *)v28 + 4;
        if ( *(_DWORD *)v28 >= 0xFFFFFFFC || v28 + v30 < v28 )
        {
          return v7;
        }
        v28 += v30;
      }
      if ( v28 + 4 < v28 )
      {
        return v7;
      }
      if ( v28 + 12 <= v25 + (unsigned __int64)a4[1] )
      {
        *(_DWORD *)v28 = 8;
        *(_QWORD *)(v28 + 4) = v18;
        ++*a4;
        goto LABEL_45;
      }
    }
    return (unsigned int)-1073741789;
  }
  return v7;
}
