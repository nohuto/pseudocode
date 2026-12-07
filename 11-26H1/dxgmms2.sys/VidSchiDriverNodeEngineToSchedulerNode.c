/*
 * XREFs of VidSchiDriverNodeEngineToSchedulerNode
 * Callers:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     VidSchCreateContext
 *     VidSchCreateHwContext
 *     VidSchInitializeComponentPowerManagement
 *     VidSchiPreemptEngineNodes
 *     VidSchiResetEngines
 *     VidSchQueryNodeStatistics
 *     VidSchQueryProcessNodeStatistics
 * Callees:
 *     <none>
 */

__int64 __fastcall VidSchiDriverNodeEngineToSchedulerNode(__int64 a1, int a2, unsigned int a3)
{
  return a2 + (unsigned int)*(unsigned __int8 *)(a3 + a1 + 96);
}
