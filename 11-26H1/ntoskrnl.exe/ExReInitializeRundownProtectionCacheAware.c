/*
 * XREFs of ExReInitializeRundownProtectionCacheAware
 * Callers:
 *     EtwpFreeLoggerContext
 *     PfpPartitionInsertToGlobals
 * Callees:
 *     ExRundownCompletedCacheAware
 */

void __stdcall ExReInitializeRundownProtectionCacheAware(PEX_RUNDOWN_REF_CACHE_AWARE RunRefCacheAware)
{
  unsigned int Number; // ecx
  unsigned int i; // r8d
  int v4; // edx

  ExRundownCompletedCacheAware(RunRefCacheAware);
  Number = RunRefCacheAware->Number;
  if ( Number )
  {
    for ( i = 0; i < Number; ++i )
    {
      v4 = i % Number;
      _InterlockedExchange64(
        (volatile __int64 *)((char *)RunRefCacheAware->RunRefs + RunRefCacheAware->RunRefSize * v4),
        0LL);
      Number = RunRefCacheAware->Number;
    }
  }
}
