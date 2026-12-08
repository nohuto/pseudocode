/*
 * XREFs of CcReleaseBcbLockAndVacbLock
 * Callers:
 *     CcDereferenceFileOffset
 *     CcExtendVacbArray
 *     CcGetVacbMiss
 *     CcPinFileData
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeReleaseGuardedMutex
 */

void __fastcall CcReleaseBcbLockAndVacbLock(int a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  signed __int64 v5; // rdx

  _m_prefetchw((const void *)(a2 + 104));
  v4 = *(_QWORD *)(a2 + 104);
  v5 = v4 - 16;
  if ( v4 >> 4 <= 1 )
  {
    v5 = 0LL;
  }
  if ( (v4 & 2) != 0 || v4 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 104), v5, v4) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(a2 + 104));
  }
  KeAbPostRelease(a2 + 104);
  if ( a1 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 288));
  }
}
