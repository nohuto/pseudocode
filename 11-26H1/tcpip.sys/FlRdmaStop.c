/*
 * XREFs of FlRdmaStop
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  FlStartedModules &= ~0x100uLL;
  NmrDeregisterProvider(qword_14022C030);
  return NmrDeregisterProvider(qword_14022C230);
}
