/*
 * XREFs of EngAcquireFastMutex
 * Callers:
 *     <none>
 * Callees:
 *     GreAcquireFastMutex
 */

void __stdcall EngAcquireFastMutex(HFASTMUTEX hfm)
{
  GreAcquireFastMutex((__int64)hfm);
}
