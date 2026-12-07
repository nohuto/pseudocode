/*
 * XREFs of CmpDestroyHive
 * Callers:
 *     CmLoadKey
 *     CmpCreateEmptyHiveClone
 *     CmpCreateHive
 *     CmpFlushBackupHive
 *     CmpFreeAllMemory
 *     CmpHiveCacheEntryCleanup
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmReplaceKey
 *     CmRestoreKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 * Callees:
 *     CmpCmdHiveClose
 *     CmpDereferenceHive
 *     CmpDestroySecurityCache
 *     CmpUnJoinClassOfTrust
 *     CmpVERemoveHiveFromSIDMappingTable
 *     CmpVolumeContextDecrementRefCount
 *     HvHiveCleanup
 */

void __fastcall CmpDestroyHive(char *P)
{
  struct _PRIVILEGE_SET *v2; // rcx

  CmpDestroySecurityCache((__int64)P);
  CmpUnJoinClassOfTrust((__int64)P);
  CmpVERemoveHiveFromSIDMappingTable((__int64)P);
  HvHiveCleanup((__int64)P);
  CmpCmdHiveClose((__int64)P);
  v2 = (struct _PRIVILEGE_SET *)*((_QWORD *)P + 600);
  if ( v2 )
  {
    CmpVolumeContextDecrementRefCount(v2);
  }
  CmpDereferenceHive(P);
}
