/*
 * XREFs of CmpLockTwoSecurityCachesExclusiveShared
 * Callers:
 *     CmpCopyKeyPartial
 *     CmpDoBuildVirtualStack
 *     CmpSyncKeyValues
 * Callees:
 *     CmLockHiveSecurityExclusive
 *     CmLockHiveSecurityShared
 */

void __fastcall CmpLockTwoSecurityCachesExclusiveShared(unsigned __int64 a1, unsigned __int64 a2)
{
  bool v4; // cc
  __int64 v5; // rcx

  v4 = a1 <= a2;
  if ( a1 >= a2 )
  {
    v5 = a2;
    if ( !v4 )
    {
      CmLockHiveSecurityShared(a2);
      v5 = a1;
    }
    CmLockHiveSecurityExclusive(v5);
  }
  else
  {
    CmLockHiveSecurityExclusive(a1);
    CmLockHiveSecurityShared(a2);
  }
}
