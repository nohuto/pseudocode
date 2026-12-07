/*
 * XREFs of ExRundownCompletedCacheAware
 * Callers:
 *     ExReInitializeRundownProtectionCacheAware
 *     MiDrainCrossPartitionUsage
 * Callees:
 *     <none>
 */

void __stdcall ExRundownCompletedCacheAware(PEX_RUNDOWN_REF_CACHE_AWARE RunRefCacheAware)
{
  unsigned int Number; // ecx
  unsigned int i; // r9d
  int v4; // edx

  Number = RunRefCacheAware->Number;
  if ( Number )
  {
    for ( i = 0; i < Number; ++i )
    {
      v4 = i % Number;
      _InterlockedExchange64(
        (volatile __int64 *)((char *)RunRefCacheAware->RunRefs + RunRefCacheAware->RunRefSize * v4),
        1LL);
      Number = RunRefCacheAware->Number;
    }
  }
}
