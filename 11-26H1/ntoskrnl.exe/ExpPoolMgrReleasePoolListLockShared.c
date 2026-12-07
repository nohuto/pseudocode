/*
 * XREFs of ExpPoolMgrReleasePoolListLockShared
 * Callers:
 *     ExpPoolMgrGetNextPoolCommon
 *     ExpPoolMgrResolveMaintenanceHint
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void __fastcall ExpPoolMgrReleasePoolListLockShared(__int64 a1)
{
  unsigned __int64 *v1; // rbx

  v1 = (unsigned __int64 *)(a1 + 8);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  KeLeaveCriticalRegion();
}
