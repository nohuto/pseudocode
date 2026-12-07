/*
 * XREFs of MiReturnCcAccessLog
 * Callers:
 *     MiAgeTargetedWorkingSet
 *     MiCheckAndProcessCcAccessLog
 *     MiTrimAllWorkingSets
 *     MmPrefetchForCacheManager
 * Callees:
 *     ExFreePoolWithTag
 *     MiQueuePageAccessLog
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall MiReturnCcAccessLog(__int64 a1, __int64 a2, int a3)
{
  void *v4; // rcx

  if ( a3 )
  {
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 24);
  }
  if ( (*(_QWORD *)(a1 + 18112) || _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 18112), a2, 0LL))
    && a2 )
  {
    if ( *(_QWORD *)(a2 + 32) == a2 + 64 )
    {
      if ( !*(_DWORD *)(a2 + 8) )
      {
        v4 = *(void **)(a2 + 56);
        if ( (unsigned __int64)v4 > 1 )
        {
          ObDereferenceObjectDeferDeleteWithTag(v4, 'LAmM');
        }
      }
      ExFreePoolWithTag((PVOID)a2, 0);
    }
    else
    {
      MiQueuePageAccessLog(a1, a2);
    }
  }
}
