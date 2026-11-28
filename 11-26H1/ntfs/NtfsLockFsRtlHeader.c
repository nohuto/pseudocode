/*
 * XREFs of NtfsLockFsRtlHeader @ 0x140020100
 * Callers:
 *     NtfsCachedRead @ 0x14000FF40 (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsCacheCoherencyFlush @ 0x140179924 (NtfsCacheCoherencyFlush.c)
 *     NtfsFlushStreamThroughCache @ 0x1401D1154 (NtfsFlushStreamThroughCache.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlAcquireEofLock(a2 + 120, a2 + 160);
  if ( a1 )
    *(_QWORD *)(a1 + 64) = a2;
  return result;
}
