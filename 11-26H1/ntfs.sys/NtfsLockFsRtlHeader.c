/*
 * XREFs of NtfsLockFsRtlHeader
 * Callers:
 *     NtfsCacheCoherencyFlush
 *     NtfsCachedRead
 *     NtfsCommonRead
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushStreamThroughCache
 *     NtfsZeroRangeInStream
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlAcquireEofLock(a2 + 120, a2 + 160);
  if ( a1 )
  {
    *(_QWORD *)(a1 + 64) = a2;
  }
  return result;
}
