/*
 * XREFs of NtfsAcquireFcbTableShared @ 0x1402073C0
 * Callers:
 *     NtfsCheckUsnTimeOutWorker @ 0x14000D8E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140016280 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1400331C0 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsConstructFilePath @ 0x14004C568 (NtfsConstructFilePath.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableShared(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockSharedEx(a2 + 656, 0LL);
}
