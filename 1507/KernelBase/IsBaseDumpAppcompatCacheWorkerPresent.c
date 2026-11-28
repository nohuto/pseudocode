/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x180076764
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x18006E140 (BaseReadAppCompatDataForProcess.c)
 *     BaseFreeAppCompatDataForProcess @ 0x18006E8D0 (BaseFreeAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x18006EE40 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseInitAppcompatCacheSupport @ 0x180072CC0 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x180095370 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800953D0 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x180095470 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800954A0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800954C0 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1800954F0 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6B98 == 1 )
    return 1;
  if ( dword_1801B6B98 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6B98 = 2 - (v1 != 0);
  return result;
}
