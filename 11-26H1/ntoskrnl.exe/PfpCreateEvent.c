/*
 * XREFs of PfpCreateEvent
 * Callers:
 *     PfpParametersInitialize
 *     PfSnInitializePrefetcher
 * Callees:
 *     PfpCreateEventInternal
 */

__int64 __fastcall PfpCreateEvent(UNICODE_STRING *a1, EVENT_TYPE a2, PVOID *a3)
{
  return PfpCreateEventInternal(a1, a2, 0x290u, a3);
}
