/*
 * XREFs of EtwpPreInitializeSiloState
 * Callers:
 *     EtwpInitialize
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     EtwpCleanupSiloState
 *     ExAllocateCacheAwareRundownProtection
 *     ExAllocatePool2
 *     KeInitializeMutex
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall EtwpPreInitializeSiloState(__int64 a1, unsigned int a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rdi
  int v6; // ebx
  char *v7; // rax
  __int64 i; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // r9
  __int64 v13; // rcx
  _QWORD *v14; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x1348uLL, 'awtE');
  v5 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_15;
  }
  *Pool2 = a1;
  v6 = 256;
  Pool2[1] = PsGetServerSiloGlobals(a1);
  if ( a2 <= 0x100 )
  {
    v6 = a2;
    if ( a2 < 0x20 )
    {
      v6 = 32;
    }
  }
  *((_DWORD *)v5 + 4) = v6;
  v7 = (char *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, (unsigned int)(16 * v6), 'awtE');
  v5[88] = v7;
  if ( v7 )
  {
    v5[89] = &v7[8 * v6];
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)v5 + 4); i = (unsigned int)(i + 1) )
    {
      *(_QWORD *)(v5[89] + 8 * i) = 1LL;
      *(_QWORD *)(v5[88] + 8 * i) = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'cwtE');
      if ( !*(_QWORD *)(v5[88] + 8 * i) )
      {
        goto LABEL_15;
      }
    }
    v9 = 0;
    KeInitializeMutex((PRKMUTEX)(v5 + 610), 0);
    v10 = 0LL;
    *((_WORD *)v5 + 2152) = 3;
    do
    {
      v11 = 0LL;
      v12 = &v5[7 * v10];
      v12[96] = 0LL;
      do
      {
        v13 = v11++;
        v13 *= 2LL;
        v14 = &v5[7 * v10 + 90 + v13];
        v12[v13 + 91] = v14;
        *v14 = v14;
      }
      while ( v11 != 3 );
      ++v10;
    }
    while ( v10 != 64 );
    v5[86] = 0LL;
    v5[84] = v5;
    *((_OWORD *)v5 + 4) = SecurityProviderGuid;
    *((_QWORD *)PsGetServerSiloGlobals(a1) + 104) = v5;
  }
  else
  {
LABEL_15:
    EtwpCleanupSiloState(v5);
    return (unsigned int)-1073741801;
  }
  return v9;
}
