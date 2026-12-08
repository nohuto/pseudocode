/*
 * XREFs of FsRtlReleaseAutoExpandPushLockExclusive
 * Callers:
 *     FsRtlInsertPerFileContextWithReserve
 *     FsRtlInsertPerStreamContext
 *     FsRtlRemovePerFileContext
 *     FsRtlRemovePerFileObjectContext
 *     FsRtlRemovePerStreamContext
 *     FsRtlTeardownPerFileContexts
 *     FsRtlTeardownPerStreamContexts
 * Callees:
 *     ExfReleasePushLock
 *     ExpReleaseFannedOutPushLockExclusive
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall FsRtlReleaseAutoExpandPushLockExclusive(signed __int64 *BugCheckParameter2)
{
  int v2; // ecx
  signed __int64 v3; // rax
  signed __int64 v4; // rdx
  signed __int64 v5; // rtt

  v2 = *((_DWORD *)BugCheckParameter2 + 2);
  if ( (v2 & 1) != 0 )
  {
    ExpReleaseFannedOutPushLockExclusive(v2 & 0xFFFFFFF8);
  }
  else if ( (*((_DWORD *)BugCheckParameter2 + 3) & 0xF0000u) < 0xF0000 )
  {
    *((_DWORD *)BugCheckParameter2 + 3) += 0x10000;
  }
  _m_prefetchw(BugCheckParameter2);
  v3 = *BugCheckParameter2;
  v4 = *BugCheckParameter2 - 16;
  if ( (unsigned __int64)*BugCheckParameter2 >> 4 <= 1 )
  {
    v4 = 0LL;
  }
  if ( (v3 & 2) != 0 || (v5 = *BugCheckParameter2, v5 != _InterlockedCompareExchange64(BugCheckParameter2, v4, v3)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
