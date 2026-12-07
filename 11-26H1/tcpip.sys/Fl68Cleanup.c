/*
 * XREFs of Fl68Cleanup
 * Callers:
 *     FlCleanup
 * Callees:
 *     FlpCleanupProviderState
 */

void Fl68Cleanup()
{
  qword_14022AFE0 = 0LL;
  FlpCleanupProviderState((__int64)&Fl68pProviderState);
}
