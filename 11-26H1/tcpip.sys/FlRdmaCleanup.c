/*
 * XREFs of FlRdmaCleanup
 * Callers:
 *     FlCleanup
 * Callees:
 *     FlpCleanupProviderState
 */

void FlRdmaCleanup()
{
  FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
