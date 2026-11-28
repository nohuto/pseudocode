/*
 * XREFs of FlRdmaStop @ 0x1401B4210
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
