/*
 * XREFs of HalpQueryDeviceRelations
 * Callers:
 *     HalpDispatchPnp
 * Callees:
 *     ExAllocatePool2
 *     PsReferenceSiloContext
 */

__int64 __fastcall HalpQueryDeviceRelations(_QWORD *SiloContext, int a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rax
  _DWORD *Pool2; // rax
  _DWORD *v13; // rsi
  __int64 v14; // rdi
  void *v15; // rcx

  v3 = SiloContext[8];
  if ( *(_DWORD *)v3 == 193 )
  {
    v6 = *(_QWORD *)(v3 + 8);
  }
  else
  {
    v6 = 0LL;
  }
  if ( !a2 )
  {
    if ( !v6 )
    {
      return 3221225659LL;
    }
    v10 = 0;
    v11 = v6;
    do
    {
      v11 = *(_QWORD *)(v11 + 8);
      ++v10;
    }
    while ( v11 );
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v10, 'plaH');
    v13 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = v10;
      v14 = 0LL;
      do
      {
        v15 = *(void **)(v6 + 16);
        *(_QWORD *)&v13[2 * v14 + 2] = v15;
        PsReferenceSiloContext(v15);
        v6 = *(_QWORD *)(v6 + 8);
        v14 = (unsigned int)(v14 + 1);
      }
      while ( v6 );
      *a3 = v13;
      return 0LL;
    }
    return 3221225626LL;
  }
  if ( a2 != 4 )
  {
    return 3221225659LL;
  }
  v8 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'plaH');
  v9 = v8;
  if ( !v8 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v8 = 1;
  v8[1] = SiloContext;
  PsReferenceSiloContext(SiloContext);
  *a3 = v9;
  return 0LL;
}
