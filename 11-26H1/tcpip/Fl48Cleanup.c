/*
 * XREFs of Fl48Cleanup @ 0x1401B29D0
 * Callers:
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     FlpCleanupProviderState @ 0x1401AA438 (FlpCleanupProviderState.c)
 */

void Fl48Cleanup()
{
  qword_14022B300 = 0LL;
  FlpCleanupProviderState((__int64)&Fl48pProviderState);
}
