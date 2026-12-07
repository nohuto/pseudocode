/*
 * XREFs of Fl48Stop
 * Callers:
 *     <none>
 * Callees:
 *     FlpStopFlsProvider
 */

NTSTATUS Fl48Stop()
{
  FlStartedModules &= ~0x10uLL;
  NmrDeregisterProvider(qword_14022B070);
  NmrDeregisterProvider(NmrProviderHandle);
  return FlpStopFlsProvider((__int64)byte_14022B2B8);
}
