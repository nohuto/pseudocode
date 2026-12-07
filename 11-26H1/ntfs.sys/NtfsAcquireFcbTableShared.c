/*
 * XREFs of NtfsAcquireFcbTableShared
 * Callers:
 *     NtfsAcquireExclusiveFcbHoldingFcbTable
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsConstructFilePath
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsRemoveLink
 * Callees:
 *     <none>
 */

void __fastcall NtfsAcquireFcbTableShared(__int64 a1, __int64 a2)
{
  ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
}
