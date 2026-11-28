/*
 * XREFs of Fl6tCleanup @ 0x1401B2E00
 * Callers:
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     FlpCleanupProviderState @ 0x1401AA438 (FlpCleanupProviderState.c)
 */

void Fl6tCleanup()
{
  FlpCleanupProviderState((__int64)&Fl6tpProviderState);
}
