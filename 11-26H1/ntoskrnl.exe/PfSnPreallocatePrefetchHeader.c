/*
 * XREFs of PfSnPreallocatePrefetchHeader
 * Callers:
 *     PfSnAsyncPrefetchWorker
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

__int64 __fastcall PfSnPreallocatePrefetchHeader(__int64 *a1)
{
  SIZE_T v2; // rdi
  char *Pool2; // rax
  char *v4; // r9
  __int64 v5; // r8
  unsigned int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  char *v10; // rdx
  int v11; // edi
  PVOID v12; // rax
  PVOID v13; // rax
  PVOID v14; // rax

  v2 = (unsigned int)(68 * *(_DWORD *)(*a1 + 88));
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v2, 'hPcC');
  v4 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v5 = *a1;
  v6 = 0;
  a1[7] = (__int64)Pool2;
  v7 = *(unsigned int *)(v5 + 88);
  if ( (_DWORD)v7 )
  {
    do
    {
      v8 = 56LL * v6;
      v9 = a1[7];
      ++v6;
      *(_OWORD *)(v8 + v9) = 0LL;
      *(_OWORD *)(v8 + v9 + 16) = 0LL;
      *(_QWORD *)(v8 + v9 + 24) |= 0x200000000uLL;
      v5 = *a1;
      v7 = *(unsigned int *)(*a1 + 88);
    }
    while ( v6 < (unsigned int)v7 );
  }
  v10 = &v4[56 * v7];
  a1[8] = (__int64)v10;
  a1[9] = (__int64)&v10[8 * *(unsigned int *)(v5 + 88)];
  memset_0(v4, 0, v2);
  v11 = *(_DWORD *)(*a1 + 88) + *(_DWORD *)(*a1 + 120);
  v12 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(24 * v11), 'hPcC');
  a1[14] = (__int64)v12;
  if ( !v12 )
  {
    return 3221225626LL;
  }
  memset_0(v12, 0, (unsigned int)(24 * v11));
  *((_DWORD *)a1 + 31) = v11;
  v13 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1810uLL, 'MPcC');
  a1[10] = (__int64)v13;
  if ( !v13 )
  {
    return 3221225626LL;
  }
  v14 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x600uLL, 'WPcC');
  a1[11] = (__int64)v14;
  return v14 != 0LL ? 0 : 0xC000009A;
}
