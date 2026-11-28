/*
 * XREFs of Fl4tStop @ 0x1401B2C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl4tStop()
{
  FlStartedModules &= ~0x40uLL;
  return NmrDeregisterProvider(qword_14022B390);
}
