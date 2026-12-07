/*
 * XREFs of StorPortStallExecution
 * Callers:
 *     StorPortStallExecutionVrfy
 * Callees:
 *     <none>
 */

void __fastcall StorPortStallExecution(ULONG a1)
{
  KeStallExecutionProcessor(a1);
}
