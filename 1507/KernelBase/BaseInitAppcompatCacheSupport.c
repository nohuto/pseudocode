/*
 * XREFs of BaseInitAppcompatCacheSupport @ 0x180072CC0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180076764 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseInitAppcompatCacheSupport()
{
  if ( (unsigned __int8)IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseInitAppcompatCacheSupportWorker();
  else
    return 0LL;
}
