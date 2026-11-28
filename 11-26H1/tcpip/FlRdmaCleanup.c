/*
 * XREFs of FlRdmaCleanup @ 0x1401B3720
 * Callers:
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     FlpCleanupProviderState @ 0x1401AA438 (FlpCleanupProviderState.c)
 */

void FlRdmaCleanup()
{
  FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
