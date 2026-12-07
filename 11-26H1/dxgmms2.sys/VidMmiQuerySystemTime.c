/*
 * XREFs of ?VidMmiQuerySystemTime@@YA_JXZ
 * Callers:
 *     ?CreatePagingProcessPagingQueues@VIDMM_DEVICE@@QEAAJXZ
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAX_N@Z
 *     ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 *     ?InitializePeriodicTrimData@@YAXPEAUVIDMM_PERIODIC_TRIM_DATA@@@Z
 *     ?IsBetterYieldCandidate@VIDMM_DEVICE@@QEAA_NPEAV1@@Z
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 *     VidMmSetWorkerThreadStatus
 *     VidMmSuspendDevice
 *     VidMmWorkerThreadProc
 * Callees:
 *     <none>
 */

ULONG64 VidMmiQuerySystemTime(void)
{
  return SharedUserData.TickCountQuad * KeQueryTimeIncrement();
}
