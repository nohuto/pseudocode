/*
 * XREFs of ArbpBuildAllocationStack
 * Callers:
 *     ArbTestAllocation
 * Callees:
 *     ArbpBuildAlternative
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 */

__int64 __fastcall ArbpBuildAllocationStack(__int64 a1, __int64 *a2, int a3)
{
  __int64 v4; // rbx
  int v5; // edx
  int v7; // ebp
  __int64 *i; // rax
  int v9; // r8d
  unsigned int v10; // edi
  PVOID Pool2; // rsi
  __int64 result; // rax
  __int64 v13; // rsi
  __int64 v14; // rdi
  __int64 *j; // rbx
  unsigned __int64 k; // rbp

  v4 = (unsigned int)(a3 + 1);
  v5 = 0;
  v7 = 0;
  for ( i = (__int64 *)*a2; a2 != i; i = (__int64 *)*i )
  {
    v9 = *((_DWORD *)i + 4);
    if ( v9 )
    {
      v5 += v9 << 6;
      ++v7;
    }
    else
    {
      v4 = (unsigned int)(v4 - 1);
    }
  }
  v10 = v5 + 80 * v4;
  if ( *(_DWORD *)(a1 + 104) < v10 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'AbrA');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 112), 'AbrA');
    *(_QWORD *)(a1 + 112) = Pool2;
    *(_DWORD *)(a1 + 104) = v10;
  }
  memset_0(*(void **)(a1 + 112), 0, v10);
  v13 = *(_QWORD *)(a1 + 112);
  if ( v7 )
  {
    v14 = v13 + 80 * v4;
  }
  else
  {
    v14 = 0LL;
  }
  for ( j = (__int64 *)*a2; a2 != j; j = (__int64 *)*j )
  {
    if ( *((_DWORD *)j + 4) )
    {
      *(_QWORD *)(v13 + 32) = j;
      *(_DWORD *)(v13 + 48) = *((_DWORD *)j + 4);
      *(_QWORD *)(v13 + 56) = v14;
      *(_QWORD *)v13 = 1LL;
      for ( k = j[3]; k < j[3] + 32 * (unsigned __int64)*((unsigned int *)j + 4); k += 32LL )
      {
        result = ArbpBuildAlternative(a1, k, (__int64 *)v14);
        if ( (int)result < 0 )
        {
          return result;
        }
        *(_DWORD *)(v14 + 32) = 0;
        v14 += 64LL;
      }
      v13 += 80LL;
    }
  }
  *(_QWORD *)(v13 + 32) = 0LL;
  return 0LL;
}
