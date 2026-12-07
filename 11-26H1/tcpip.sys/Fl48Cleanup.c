/*
 * XREFs of Fl48Cleanup
 * Callers:
 *     FlCleanup
 * Callees:
 *     FlpCleanupProviderState
 */

void Fl48Cleanup()
{
  qword_14022B300 = 0LL;
  FlpCleanupProviderState((__int64)&Fl48pProviderState);
}
