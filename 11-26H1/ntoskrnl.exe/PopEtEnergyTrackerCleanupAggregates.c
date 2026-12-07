/*
 * XREFs of PopEtEnergyTrackerCleanupAggregates
 * Callers:
 *     PopEtEnergyTrackerCleanup
 *     PopEtEnergyTrackerQuery
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     PopEtAggregateKeyCleanup
 */

__int64 *__fastcall PopEtEnergyTrackerCleanupAggregates(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 *v2; // r14
  __int64 *i; // rdi
  __int64 *v5; // rdx
  __int64 *result; // rax
  __int64 *v7; // rbp

  v1 = *(__int64 **)(a1 + 56);
  v2 = (__int64 *)(a1 + 80);
  i = v1;
  while ( i )
  {
    v5 = (__int64 *)*i;
    if ( (*i & 1) != 0 )
    {
      break;
    }
LABEL_7:
    result = v5;
    if ( !v5 )
    {
      return result;
    }
    for ( i = v1; (*i & 1) == 0; i = (__int64 *)*i )
    {
      if ( (__int64 *)*i == v5 )
      {
        v7 = v5;
        *i = *v5;
        --*(_DWORD *)(a1 + 48);
        *v5 |= 0x8000000000000002uLL;
        goto LABEL_12;
      }
    }
    i = v5;
    v7 = 0LL;
LABEL_12:
    if ( v7 == v2 )
    {
      *(_DWORD *)(a1 + 644) &= ~4u;
      memset_0((void *)(a1 + 128), 0, 0x1B8uLL);
      *(_OWORD *)(a1 + 568) = 0LL;
      *(_QWORD *)(a1 + 584) = 0LL;
    }
    else
    {
      PopEtAggregateKeyCleanup(v7 + 2);
      ExFreePoolWithTag(v7, 'TEoP');
    }
  }
  ++v1;
  result = *(__int64 **)(a1 + 56);
  while ( v1 < &result[(unsigned __int64)*(unsigned int *)(a1 + 52) >> 5] )
  {
    v5 = (__int64 *)*v1;
    if ( (*v1 & 1) == 0 )
    {
      goto LABEL_7;
    }
    ++v1;
  }
  return result;
}
