/*
 * XREFs of CmpUnlockContextList
 * Callers:
 *     CmpCallbackFillObjectContext
 *     CmUnRegisterCallback
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *CmpUnlockContextList()
{
  signed __int64 v0; // rdx
  ULONG_PTR v1; // rtt

  _m_prefetchw(&CmpContextListLock);
  v0 = CmpContextListLock - 16;
  if ( CmpContextListLock >> 4 <= 1 )
  {
    v0 = 0LL;
  }
  if ( (CmpContextListLock & 2) != 0
    || (v1 = CmpContextListLock,
        v1 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, v0, CmpContextListLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&CmpContextListLock);
  }
  KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
