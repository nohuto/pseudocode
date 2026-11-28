/*
 * XREFs of Fl4tCleanup @ 0x1401B2BB0
 * Callers:
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     FlpCleanupProviderState @ 0x1401AA438 (FlpCleanupProviderState.c)
 */

void Fl4tCleanup()
{
  FlpCleanupProviderState((__int64)&Fl4tpProviderState);
}
