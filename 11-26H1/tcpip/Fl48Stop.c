/*
 * XREFs of Fl48Stop @ 0x1401B2A30
 * Callers:
 *     <none>
 * Callees:
 *     FlpStopFlsProvider @ 0x1401B20F8 (FlpStopFlsProvider.c)
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_14022B070);
  NmrDeregisterProvider(NmrProviderHandle);
  return FlpStopFlsProvider((__int64)&unk_14022B2B8);
}
