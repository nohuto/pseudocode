/*
 * XREFs of rand
 * Callers:
 *     ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 *     ?CollectMousePacketPerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePacketPerf@@@Z
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 * Callees:
 *     <none>
 */

int __cdecl rand()
{
  dword_1402AC310 = 214013 * dword_1402AC310 + 2531011;
  return (dword_1402AC310 >> 16) & 0x7FFF;
}
