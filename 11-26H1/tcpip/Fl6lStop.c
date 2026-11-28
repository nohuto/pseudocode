/*
 * XREFs of Fl6lStop @ 0x1401B36C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6lStop()
{
  FlStartedModules &= ~2uLL;
  return NmrDeregisterProvider(qword_14022BD00);
}
