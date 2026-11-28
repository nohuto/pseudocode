/*
 * XREFs of BaseIsAppcompatInfrastructureDisabled @ 0x18006EE40
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180076764 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseIsAppcompatInfrastructureDisabled()
{
  if ( (unsigned __int8)IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseIsAppcompatInfrastructureDisabledWorker();
  else
    return 1LL;
}
