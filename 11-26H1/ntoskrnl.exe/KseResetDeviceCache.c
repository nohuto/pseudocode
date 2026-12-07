/*
 * XREFs of KseResetDeviceCache
 * Callers:
 *     KseQueryDeviceData
 *     KseQueryDeviceDataList
 * Callees:
 *     KsepCacheLock
 *     KsepCacheReset
 *     KsepCacheUnlock
 */

__int64 KseResetDeviceCache()
{
  if ( dword_140E66FF4 == 2 )
  {
    KsepCacheLock((struct _KTHREAD *)qword_140E67038);
    KsepCacheReset(qword_140E67038);
    KsepCacheUnlock((volatile signed __int64 *)qword_140E67038);
  }
  return 0LL;
}
