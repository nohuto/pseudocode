/*
 * XREFs of NtfsUnlockFsRtlHeader @ 0x1C001ADE0
 * Callers:
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0003A1C (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsCachedRead @ 0x1C000736C (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0019ED0 (NtfsFlushStreamThroughCache.c)
 *     NtfsCacheCoherencyFlush @ 0x1C002059C (NtfsCacheCoherencyFlush.c)
 *     NtfsFastQueryStdInfo @ 0x1C00E7420 (NtfsFastQueryStdInfo.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUnlockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlReleaseEofLock(a2 + 104);
  if ( a1 )
    *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
