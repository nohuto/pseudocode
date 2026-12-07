/*
 * XREFs of CcGetPrivateVolumeCacheMap
 * Callers:
 *     CcDeleteSectionsForPartition
 *     CcDeleteSharedCacheMap
 *     CcInitializeCacheMapInternal
 *     CcNotifyOfMappedWrite
 *     CcUninitializeCacheMap
 *     CcWriteBehindPostProcess
 * Callees:
 *     <none>
 */

__int64 __fastcall CcGetPrivateVolumeCacheMap(__int64 a1)
{
  if ( CcEnablePerVolumeLazyWriter )
  {
    return *(_QWORD *)(a1 + 600);
  }
  else
  {
    return 0LL;
  }
}
