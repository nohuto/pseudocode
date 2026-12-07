/*
 * XREFs of MmGetMinWsPagePriority
 * Callers:
 *     EtwTraceAutoBoostClearFloor
 *     EtwTraceAutoBoostConvertWaiterToOwner
 *     EtwTraceAutoBoostProcessLockEntry
 *     EtwTraceAutoBoostSetFloor
 *     MiCommitPageTablesSetBits
 *     MiComputeProcessUserVa
 *     MiReturnVadBitmapCommit
 *     MiUnloadSystemImage
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     PspUpdateJobEffectivePriorityLimits
 * Callees:
 *     <none>
 */

__int64 MmGetMinWsPagePriority()
{
  return 1LL;
}
