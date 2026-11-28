/*
 * XREFs of InetStopInspectModule @ 0x1C0118680
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C013563C (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C0140D98 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C01E8DBC (EQoSStopModules.c)
 */

__int64 InetStopInspectModule()
{
  EQoSStopModules();
  WfpStopStreamShim();
  InetStopInspectionModule();
  WfpAleUninitialize();
  return (unsigned int)_InterlockedExchangeAdd(&InetStartedModules, 0xFFFFFFFF);
}
