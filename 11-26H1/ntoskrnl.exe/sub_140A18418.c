/*
 * XREFs of sub_140A18418
 * Callers:
 *     sub_140A18530
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall sub_140A18418(__int64 a1, int *a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  unsigned int v5; // eax
  unsigned int v6; // r10d
  _DWORD *v7; // rdx
  unsigned int i; // ecx
  unsigned int v9; // eax
  _DWORD *Pool2; // rax
  _DWORD *v11; // r8

  if ( !a2 )
  {
    return 3221225485LL;
  }
  v4 = *((_QWORD *)a2 + 1);
  if ( v4 )
  {
    v6 = *a2;
    v7 = (_DWORD *)*((_QWORD *)a2 + 1);
    for ( i = 0; i < v6; ++i )
    {
      v9 = *v7 + 4;
      if ( *v7 >= 0xFFFFFFFC || (_DWORD *)((char *)v7 + v9) < v7 )
      {
        return 3221225621LL;
      }
      v7 = (_DWORD *)((char *)v7 + v9);
    }
    if ( v7 + 1 < v7 )
    {
      return 3221225621LL;
    }
    if ( (unsigned __int64)(v7 + 2) > v4 + (unsigned __int64)(unsigned int)a2[1] )
    {
      return 3221225507LL;
    }
    *v7 = 4;
    v7[1] = -2147467263;
    ++*a2;
  }
  else
  {
    v5 = a2[1];
    if ( v5 + 8 < v5 )
    {
      a2[1] = -1;
      return 3221225621LL;
    }
    a2[1] = v5 + 8;
    ++*a2;
  }
  if ( !a2[1] )
  {
    return 3221225534LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)a2[1], ' SLS');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *((_QWORD *)a2 + 1) = Pool2;
  *a2 = 0;
  v11 = Pool2 + 1;
  if ( Pool2 + 1 < Pool2 )
  {
    return 3221225621LL;
  }
  if ( Pool2 + 2 > (_DWORD *)((char *)Pool2 + (unsigned int)a2[1]) )
  {
    return 3221225507LL;
  }
  *Pool2 = 4;
  result = 0LL;
  *v11 = -2147467263;
  ++*a2;
  return result;
}
