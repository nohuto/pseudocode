/*
 * XREFs of PpmQueryTime
 * Callers:
 *     PopPdcIdleResiliencyCallback
 *     PpmIdleInitializeConcurrency
 * Callees:
 *     KeQueryPerformanceCounter
 */

void __noreturn PpmQueryTime()
{
  KeQueryPerformanceCounter(0LL);
}
