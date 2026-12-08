/*
 * XREFs of CmpUnlockAppHiveLoadList
 * Callers:
 *     CmLoadAppKey
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void CmpUnlockAppHiveLoadList()
{
  signed __int64 v0; // rdx
  ULONG_PTR v1; // rtt

  _m_prefetchw(&CmpAppHiveLoadListLock);
  v0 = CmpAppHiveLoadListLock - 16;
  if ( CmpAppHiveLoadListLock >> 4 <= 1 )
  {
    v0 = 0LL;
  }
  if ( (CmpAppHiveLoadListLock & 2) != 0
    || (v1 = CmpAppHiveLoadListLock,
        v1 != _InterlockedCompareExchange64(
                (volatile signed __int64 *)&CmpAppHiveLoadListLock,
                v0,
                CmpAppHiveLoadListLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&CmpAppHiveLoadListLock);
  }
  KeAbPostRelease((ULONG_PTR)&CmpAppHiveLoadListLock);
  KeLeaveCriticalRegion();
}
