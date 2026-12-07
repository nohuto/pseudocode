/*
 * XREFs of CcIsWriteBehindThreadpoolAtLowPriority
 * Callers:
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcApplyLowIoPriorityToThread
 *     CcCanIWrite
 *     CcComputeNextScanTime
 *     CcPostWorkQueueRegular
 *     CcShouldWorkOnThisQueue
 *     CcWorkerThread
 *     CcWriteBehind
 *     CcWriteBehindPreProcess
 * Callees:
 *     <none>
 */

bool __fastcall CcIsWriteBehindThreadpoolAtLowPriority(__int64 a1)
{
  return !CcEnablePerVolumeLazyWriter
      && (unsigned int)CcNumberNumaNodes <= 1
      && *(_DWORD *)(a1 + 1288) < *(_DWORD *)(a1 + 840);
}
