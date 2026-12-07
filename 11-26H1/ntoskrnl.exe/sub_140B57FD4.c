/*
 * XREFs of sub_140B57FD4
 * Callers:
 *     sub_140A18530
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall sub_140B57FD4(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v5; // ecx
  unsigned int v6; // edx
  unsigned __int64 v7; // rdi
  __int64 result; // rax
  _DWORD *Pool2; // rax
  _DWORD *v10; // r10
  _DWORD *v11; // rdx
  unsigned int i; // ecx
  unsigned int v13; // eax
  __int64 v14; // r9
  unsigned int v15; // eax
  unsigned __int64 v16; // rdx
  unsigned int j; // ecx
  unsigned int v18; // eax

  v5 = *(_DWORD *)(a2 + 16);
  if ( v5 >= 0xFFFFFFD0 )
  {
    return 3221225621LL;
  }
  if ( v5 + 52 < v5 + 48 )
  {
    return 3221225621LL;
  }
  v6 = v5 + *(_DWORD *)(a2 + 32) + 52;
  if ( v6 < v5 + 52 )
  {
    return 3221225621LL;
  }
  if ( a3 < v6 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = __rdtsc();
    qword_140FD7218 = v7;
  }
  if ( !a4 )
  {
    return 3221225485LL;
  }
  *(_DWORD *)(a4 + 4) = 20;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *(_QWORD *)(a4 + 8) = Pool2;
  *(_DWORD *)a4 = 0;
  v10 = Pool2;
  v11 = Pool2;
  for ( i = 0; i < *(_DWORD *)a4; ++i )
  {
    v13 = *v11 + 4;
    if ( *v11 >= 0xFFFFFFFC || (_DWORD *)((char *)v11 + v13) < v11 )
    {
      return 3221225621LL;
    }
    v11 = (_DWORD *)((char *)v11 + v13);
  }
  if ( v11 + 1 < v11 )
  {
    return 3221225621LL;
  }
  if ( v11 + 2 > (_DWORD *)((char *)v10 + *(unsigned int *)(a4 + 4)) )
  {
    return 3221225507LL;
  }
  *v11 = 4;
  v11[1] = 0;
  ++*(_DWORD *)a4;
  v14 = *(_QWORD *)(a4 + 8);
  if ( !v14 )
  {
    v15 = *(_DWORD *)(a4 + 4);
    if ( v15 + 12 >= v15 )
    {
      *(_DWORD *)(a4 + 4) = v15 + 12;
      ++*(_DWORD *)a4;
      return 0LL;
    }
    *(_DWORD *)(a4 + 4) = -1;
    return 3221225621LL;
  }
  v16 = *(_QWORD *)(a4 + 8);
  for ( j = 0; j < *(_DWORD *)a4; ++j )
  {
    v18 = *(_DWORD *)v16 + 4;
    if ( *(_DWORD *)v16 >= 0xFFFFFFFC || v16 + v18 < v16 )
    {
      return 3221225621LL;
    }
    v16 += v18;
  }
  if ( v16 + 4 < v16 )
  {
    return 3221225621LL;
  }
  if ( v16 + 12 > v14 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
  {
    return 3221225507LL;
  }
  *(_DWORD *)v16 = 8;
  result = 0LL;
  *(_QWORD *)(v16 + 4) = v7;
  ++*(_DWORD *)a4;
  return result;
}
