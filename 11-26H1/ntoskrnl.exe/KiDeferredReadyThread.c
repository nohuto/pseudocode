/*
 * XREFs of KiDeferredReadyThread
 * Callers:
 *     KiDirectSwitchThread
 *     KiFastReadyThread
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiScanSharedReadyThreads
 * Callees:
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 */

__int64 __fastcall KiDeferredReadyThread(struct _KPRCB *a1)
{
  KiDeferredReadySingleThread(a1);
  return KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
}
