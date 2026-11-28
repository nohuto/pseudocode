/*
 * XREFs of Fl68Cleanup @ 0x1401B2780
 * Callers:
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     FlpCleanupProviderState @ 0x1401AA438 (FlpCleanupProviderState.c)
 */

void Fl68Cleanup()
{
  qword_14022AFE0 = 0LL;
  FlpCleanupProviderState((__int64)&Fl68pProviderState);
}
