/*
 * XREFs of NtfsUnlockFsRtlHeader
 * Callers:
 *     NtfsCacheCoherencyFlush
 *     NtfsCachedRead
 *     NtfsCommonRead
 *     NtfsEncryptDecryptOnline
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushStreamThroughCache
 *     NtfsQueryDaxExtentsInternal
 *     NtfsZeroRangeInStream
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUnlockFsRtlHeader(__int64 a1, __int64 a2)
{
  if ( a1 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return FsRtlReleaseEofLock(a2 + 120, a2 + 160);
}
