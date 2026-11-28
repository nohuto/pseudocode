/*
 * XREFs of NtfsCheckpointVolumeForShutdown @ 0x14022D97C
 * Callers:
 *     NtfsShutdownVolume @ 0x14022D14C (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x140003B04 (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x14000E760 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsReleaseAllFiles @ 0x1402240FC (NtfsReleaseAllFiles.c)
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 */

void __fastcall NtfsCheckpointVolumeForShutdown(unsigned int *Context1, __int64 a2)
{
  NtfsFlushVolume(Context1, a2, 0x11u);
  NtfsAcquireAllFiles((__int64)Context1, a2, 47);
  NtfsCheckpointVolume(Context1, a2, 1, 1, 0, 4, *(_QWORD *)(a2 + 824));
  NtfsReleaseAllFiles((__int64)Context1, a2, 46);
}
