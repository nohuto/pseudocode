/*
 * XREFs of FsRtlReleaseAutoExpandPushLockShared
 * Callers:
 *     FsRtlLookupPerFileContext
 * Callees:
 *     ExReleaseAutoExpandPushLockShared
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall FsRtlReleaseAutoExpandPushLockShared(ULONG_PTR a1)
{
  ExReleaseAutoExpandPushLockShared(a1, 0LL);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
