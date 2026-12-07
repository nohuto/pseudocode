/*
 * XREFs of KiSetUserTbFlushPending
 * Callers:
 *     KeDeepSleepProcessor
 *     KeFlushTb
 *     KeWriteProtectPAT
 *     KiFlushCurrentTbOnly
 *     KiFlushRangeTb
 *     KiFlushRangeWorker
 *     KiFlushSingleTbWorker
 *     KiInitializeKernel
 *     KiIpiProcessRequest
 *     KxFlushEntireTb
 *     MiFlushTbList
 *     MiIssueFlushTbEntire
 * Callees:
 *     <none>
 */

void KiSetUserTbFlushPending()
{
  __writegsdword(0xB018u, __readgsdword(0xB018u) | 1);
}
