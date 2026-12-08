/*
 * XREFs of CmReconcileAndValidateAllHives
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpDoFlushAll
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 */

__int64 CmReconcileAndValidateAllHives()
{
  __int128 v1; // [rsp+20h] [rbp-58h] BYREF
  __int64 v2; // [rsp+30h] [rbp-48h]
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-40h] BYREF

  v1 = 0LL;
  v2 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v1);
  if ( CmpAcquireShutdownRundown() )
  {
    CmpAttachToRegistryProcess(&ApcState);
    CmpDoFlushAll(12);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v1);
  return 0LL;
}
