/*
 * XREFs of PfpSourceBuildVaArray
 * Callers:
 *     PfpPrefetchPrivatePages
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PfpSourceBuildVaArray(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  void *v6; // rcx
  PVOID Pool2; // rax
  unsigned int v8; // eax
  unsigned int v9; // r9d
  _QWORD *i; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx

  v2 = *(unsigned int *)(a1 + 24);
  if ( !(_DWORD)v2 )
  {
    return 3221226021LL;
  }
  if ( *(_DWORD *)(a2 + 4) < (unsigned int)v2 )
  {
    v6 = *(void **)(a2 + 8);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_DWORD *)(a2 + 4) = 0;
    }
    if ( (unsigned __int64)(16 * v2) > 0xFFFFFFFF )
    {
      return 3221225621LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(16 * v2), 'AVfP');
    *(_QWORD *)(a2 + 8) = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    *(_DWORD *)(a2 + 4) = v2;
  }
  v8 = *(_DWORD *)(a1 + 24);
  v9 = 0;
  for ( i = *(_QWORD **)(a2 + 8); v9 < v8; v8 = *(_DWORD *)(a1 + 24) )
  {
    v11 = *(_QWORD *)(a1 + 32);
    v12 = v9++;
    v12 *= 2LL;
    *i = *(_QWORD *)(v11 + 8 * v12);
    i += 2;
    *(i - 1) = *(unsigned int *)(v11 + 8 * v12 + 8);
  }
  *(_DWORD *)a2 = v8;
  return 0LL;
}
