/*
 * XREFs of InetStopInspectModule @ 0x14015CA70
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x14016F968 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x140174004 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x14025B5A4 (EQoSStopModules.c)
 */

__int64 InetStopInspectModule()
{
  __int64 result; // rax

  EQoSStopModules();
  WfpStopStreamShim();
  InetStopInspectionModule();
  result = WfpAleUninitialize();
  InetStartedModules &= ~1uLL;
  return result;
}
