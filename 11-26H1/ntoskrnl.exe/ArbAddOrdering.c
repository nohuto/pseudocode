/*
 * XREFs of ArbAddOrdering
 * Callers:
 *     ArbBuildAssignmentOrdering
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall ArbAddOrdering(unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  PVOID Pool2; // rax
  PVOID v8; // rbp
  const void *v9; // rdx

  if ( a3 < a2 )
  {
    return 3221225485LL;
  }
  if ( *a1 == a1[1] )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * *a1 + 128, 'LbrA');
    v8 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v9 = (const void *)*((_QWORD *)a1 + 1);
    if ( v9 )
    {
      memmove(Pool2, v9, 16LL * *a1);
      ExFreePoolWithTag(*((PVOID *)a1 + 1), 0);
    }
    a1[1] += 8;
    *((_QWORD *)a1 + 1) = v8;
  }
  *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL * *a1) = a2;
  *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL * (*a1)++ + 8) = a3;
  return 0LL;
}
