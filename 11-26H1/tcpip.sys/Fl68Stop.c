/*
 * XREFs of Fl68Stop
 * Callers:
 *     <none>
 * Callees:
 *     FlpStopFlsProvider
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_14022AD50);
  NmrDeregisterProvider(qword_14022AF50);
  return FlpStopFlsProvider((__int64)byte_14022AF98);
}
