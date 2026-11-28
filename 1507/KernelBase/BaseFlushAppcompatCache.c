/*
 * XREFs of BaseFlushAppcompatCache @ 0x1800954C0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180076764 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseFlushAppcompatCache()
{
  if ( IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseFlushAppcompatCacheWorker();
  else
    return 0LL;
}
