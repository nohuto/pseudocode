/*
 * XREFs of PnpLookupArbitersNewResources
 * Callers:
 *     IopRetestConfiguration
 *     IopTestConfiguration
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PnpLookupArbitersNewResources(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        _DWORD *a6)
{
  unsigned int v7; // r10d
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 *v11; // rcx
  __int64 v12; // rdi
  unsigned int v13; // r8d
  _DWORD *Pool2; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  char v17; // cl

  if ( !a2 )
  {
    return 3221225473LL;
  }
  v7 = 0;
  while ( *(_QWORD *)(a1 + ((unsigned __int64)v7 << 6)) != *(_QWORD *)(a3 + 32) )
  {
    if ( ++v7 >= a2 )
    {
      return 3221225473LL;
    }
  }
  _mm_lfence();
  v9 = 0LL;
  v10 = 0LL;
  v11 = *(__int64 **)(*(_QWORD *)(((unsigned __int64)v7 << 6) + a1 + 32) + 16LL);
  v12 = *v11;
  v13 = *(_DWORD *)(*v11 + 20);
  if ( a4 == 3 )
  {
    if ( !v13 )
    {
      return 0LL;
    }
    do
    {
      if ( ((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v12 + 8 * v10 + 24) + 32LL) + 136LL) - 3) & 0xFB) == 0 )
      {
        v9 = (unsigned int)(v9 + 1);
      }
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < v13 );
  }
  else
  {
    if ( !v13 )
    {
      return 0LL;
    }
    do
    {
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v12 + 8 * v10 + 24) + 32LL) + 136LL) == a4 )
      {
        v9 = (unsigned int)(v9 + 1);
      }
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < v13 );
  }
  if ( (_DWORD)v9 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 20 * v9, '  pP');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v15 = 0LL;
    *a6 = v9;
    for ( *a5 = Pool2; (unsigned int)v15 < *(_DWORD *)(v12 + 20); v15 = (unsigned int)(v15 + 1) )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v12 + 8 * v15 + 24) + 32LL);
      v17 = *(_BYTE *)(v16 + 136);
      if ( v17 == a4 || v17 == 7 && a4 == 3 )
      {
        *(_OWORD *)Pool2 = *(_OWORD *)(v16 + 136);
        Pool2[4] = *(_DWORD *)(v16 + 152);
        Pool2 += 5;
      }
    }
  }
  return 0LL;
}
