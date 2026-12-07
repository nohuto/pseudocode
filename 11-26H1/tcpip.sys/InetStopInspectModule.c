/*
 * XREFs of InetStopInspectModule
 * Callers:
 *     <none>
 * Callees:
 *     EQoSStopModules
 *     InetStopInspectionModule
 *     WfpAleUninitialize
 */

NTSTATUS InetStopInspectModule()
{
  NTSTATUS result; // eax

  EQoSStopModules();
  WfpStopStreamShim();
  InetStopInspectionModule();
  result = WfpAleUninitialize();
  InetStartedModules &= ~1uLL;
  return result;
}
