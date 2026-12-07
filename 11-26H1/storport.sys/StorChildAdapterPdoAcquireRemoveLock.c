/*
 * XREFs of StorChildAdapterPdoAcquireRemoveLock
 * Callers:
 *     StorChildAdapterPdoPnpIrp
 *     StorChildAdapterPdoPowerIrp
 * Callees:
 *     <none>
 */

__int64 __fastcall StorChildAdapterPdoAcquireRemoveLock(__int64 a1)
{
  return ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64)) == 0 ? 0xC0000056 : 0;
}
