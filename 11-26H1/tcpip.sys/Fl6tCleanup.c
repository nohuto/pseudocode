/*
 * XREFs of Fl6tCleanup
 * Callers:
 *     FlCleanup
 * Callees:
 *     FlpCleanupProviderState
 */

void Fl6tCleanup()
{
  FlpCleanupProviderState((__int64)&Fl6tpProviderState);
}
