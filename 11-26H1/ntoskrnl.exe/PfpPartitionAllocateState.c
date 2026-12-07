/*
 * XREFs of PfpPartitionAllocateState
 * Callers:
 *     PfpPartitionCreate
 * Callees:
 *     ExAllocateCacheAwareRundownProtection
 *     ExWaitForRundownProtectionReleaseCacheAware
 */

__int64 __fastcall PfpPartitionAllocateState(__int64 a1)
{
  _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax

  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'tPfP');
  *(_QWORD *)(a1 + 16) = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    return 3221225626LL;
  }
  ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
  return 0LL;
}
