/*
 * XREFs of CmpUnlockCallbackList
 * Callers:
 *     CmpEnumerateCallback
 *     CmpInsertCallbackInListByAltitude
 *     CmUnRegisterCallback
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *CmpUnlockCallbackList()
{
  signed __int64 v0; // rdx
  ULONG_PTR v1; // rtt

  _m_prefetchw(&CmpCallbackListLock);
  v0 = CmpCallbackListLock - 16;
  if ( CmpCallbackListLock >> 4 <= 1 )
  {
    v0 = 0LL;
  }
  if ( (CmpCallbackListLock & 2) != 0
    || (v1 = CmpCallbackListLock,
        v1 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpCallbackListLock, v0, CmpCallbackListLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&CmpCallbackListLock);
  }
  KeAbPostRelease((ULONG_PTR)&CmpCallbackListLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
