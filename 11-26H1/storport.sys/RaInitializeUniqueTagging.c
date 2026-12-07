/*
 * XREFs of RaInitializeUniqueTagging
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaInitializeUniqueTagging(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v3; // r14
  PVOID *Pool; // rsi
  unsigned int v5; // ebx
  __int64 i; // rdi
  _WORD *v7; // rax
  PVOID *v8; // rdi

  v1 = g_MaximumProcessorCount;
  v3 = (unsigned int)g_MaximumProcessorCount;
  Pool = (PVOID *)RaidAllocatePool(
                    POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                    8LL * (unsigned int)g_MaximumProcessorCount,
                    0x4D546152u,
                    *(void **)(a1 + 8));
  if ( Pool )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= v1 )
      {
        *(_BYTE *)(a1 + 111) |= 4u;
        *(_QWORD *)(a1 + 6232) = Pool;
        return 0;
      }
      v7 = RaidAllocatePool(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 8uLL, 0x4D546152u, *(void **)(a1 + 8));
      Pool[i] = v7;
      if ( !v7 )
      {
        break;
      }
      v7[2] = i;
      *(_QWORD *)Pool[i] |= 0xFFFFFFFFuLL;
    }
    v5 = -1073741670;
    if ( v1 )
    {
      v8 = Pool;
      do
      {
        if ( *v8 )
        {
          ExFreePoolWithTag(*v8, 'MTaR');
          *v8 = 0LL;
        }
        ++v8;
        --v3;
      }
      while ( v3 );
    }
    ExFreePoolWithTag(Pool, 'MTaR');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
