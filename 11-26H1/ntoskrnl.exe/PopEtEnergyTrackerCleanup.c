/*
 * XREFs of PopEtEnergyTrackerCleanup
 * Callers:
 *     PopEtEnergyTrackerDelete
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     PopAcquireRwLockExclusive
 *     PopEtAggregateKeyCleanup
 *     PopEtEnergyTrackerCleanupAggregates
 *     PopReleaseRwLock
 */

__int64 __fastcall PopEtEnergyTrackerCleanup(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  __int64 i; // rsi
  __int64 v5; // rax
  void *v6; // rcx
  __int64 *v7; // rdi
  __int64 *j; // rsi
  __int64 *v9; // rdx
  __int64 *v10; // rbp
  void *v11; // rcx
  int v13; // [rsp+40h] [rbp+8h] BYREF

  PopAcquireRwLockExclusive((struct _KTHREAD *)(PopEtGlobals + 16));
  v2 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v3 = *(_QWORD **)(a1 + 8), *v3 != a1) )
  {
    __fastfail(3u);
  }
  *v3 = v2;
  *(_QWORD *)(v2 + 8) = v3;
  PopReleaseRwLock((signed __int64 *)(PopEtGlobals + 16));
  if ( *(_QWORD *)(a1 + 656) )
  {
    if ( *(int *)(PopEtGlobals + 1096) >= 0 )
    {
      if ( *(_QWORD *)(PopEtGlobals + 1088) )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 648); i = (unsigned int)(i + 1) )
        {
          v5 = *(_QWORD *)(a1 + 656);
          v13 = 0;
          v13 = *(_DWORD *)(v5 + 20 * i);
          guard_dispatch_icall_no_overrides((__int64)&v13, 0LL);
        }
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 656), 'TEoP');
    *(_QWORD *)(a1 + 656) = 0LL;
  }
  PopEtEnergyTrackerCleanupAggregates(a1);
  v6 = *(void **)(a1 + 56);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'TEoP');
  }
  v7 = *(__int64 **)(a1 + 72);
  j = v7;
  while ( j )
  {
    v9 = (__int64 *)*j;
    if ( (*j & 1) != 0 )
    {
      break;
    }
LABEL_18:
    if ( !v9 )
    {
      goto LABEL_26;
    }
    for ( j = v7; (*j & 1) == 0; j = (__int64 *)*j )
    {
      if ( (__int64 *)*j == v9 )
      {
        v10 = v9;
        *j = *v9;
        --*(_DWORD *)(a1 + 64);
        *v9 |= 0x8000000000000002uLL;
        goto LABEL_25;
      }
    }
    j = v9;
    v10 = 0LL;
LABEL_25:
    PopEtAggregateKeyCleanup(v10 + 2);
    ExFreePoolWithTag(v10, 'TEoP');
  }
  for ( ++v7; (unsigned __int64)v7 < *(_QWORD *)(a1 + 72) + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 68) >> 5); ++v7 )
  {
    v9 = (__int64 *)*v7;
    if ( (*v7 & 1) == 0 )
    {
      goto LABEL_18;
    }
  }
LABEL_26:
  v11 = *(void **)(a1 + 72);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'TEoP');
  }
  return PopEtAggregateKeyCleanup((__int64 *)(a1 + 96));
}
