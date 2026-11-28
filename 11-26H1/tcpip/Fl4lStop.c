/*
 * XREFs of Fl4lStop @ 0x1401B3600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl4lStop()
{
  FlStartedModules &= ~0x20uLL;
  return NmrDeregisterProvider(qword_14022B9D0);
}
