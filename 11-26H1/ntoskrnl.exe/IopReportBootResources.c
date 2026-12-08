/*
 * XREFs of IopReportBootResources
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopAllocateBootResources
 *     memmove
 *     PnpDetermineResourceListSize
 */

__int64 __fastcall IopReportBootResources(int a1, __int64 a2, int *a3)
{
  int *v4; // rdi
  unsigned int v6; // eax
  __int64 v7; // rbx
  size_t v9; // rbp
  PVOID Pool2; // rax
  _QWORD *v11; // rax
  void *v12; // rcx

  v4 = a3;
  v6 = PnpDetermineResourceListSize((PCM_RESOURCE_LIST)a3);
  if ( v6 )
  {
    if ( a2 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(a2 + 312) + 40LL);
      if ( (*(_DWORD *)(v7 + 396) & 1) == 0 )
      {
        return IopAllocateBootResources(a1, a2, (unsigned int *)v4);
      }
      if ( !*(_QWORD *)(v7 + 544) )
      {
        v9 = v6;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, '  pP');
        *(_QWORD *)(v7 + 544) = Pool2;
        if ( !Pool2 )
        {
          return 3221225626LL;
        }
        memmove(Pool2, v4, v9);
      }
    }
    else
    {
      v7 = 0LL;
    }
    v11 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, '  pP');
    if ( !v11 )
    {
      if ( v7 )
      {
        v12 = *(void **)(v7 + 544);
        if ( v12 )
        {
          ExFreePoolWithTag(v12, 0);
          *(_QWORD *)(v7 + 544) = 0LL;
        }
      }
      return 3221225626LL;
    }
    if ( v7 )
    {
      v4 = *(int **)(v7 + 544);
    }
    v11[2] = v4;
    v11[1] = a2;
    *v11 = IopInitReservedResourceList;
    IopInitReservedResourceList = v11;
  }
  return 0LL;
}
