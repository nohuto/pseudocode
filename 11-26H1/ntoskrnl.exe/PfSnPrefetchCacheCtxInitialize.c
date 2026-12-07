/*
 * XREFs of PfSnPrefetchCacheCtxInitialize
 * Callers:
 *     PfSnInitializePrefetcher
 * Callees:
 *     ExInitializeResourceLite
 *     memset_0
 */

NTSTATUS __fastcall PfSnPrefetchCacheCtxInitialize(__int64 a1)
{
  memset_0((void *)(a1 + 40), 0, 0x68uLL);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  *(_QWORD *)(a1 + 32) = 0LL;
  return ExInitializeResourceLite((PERESOURCE)(a1 + 40));
}
