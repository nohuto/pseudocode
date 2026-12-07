/*
 * XREFs of Fl6tStop
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  FlStartedModules &= ~4uLL;
  NmrDeregisterProvider(qword_14022B6B0);
  return NmrDeregisterProvider(qword_14022B8B0);
}
