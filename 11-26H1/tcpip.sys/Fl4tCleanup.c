/*
 * XREFs of Fl4tCleanup
 * Callers:
 *     FlCleanup
 * Callees:
 *     FlpCleanupProviderState
 */

void Fl4tCleanup()
{
  FlpCleanupProviderState((__int64)&Fl4tpProviderState);
}
