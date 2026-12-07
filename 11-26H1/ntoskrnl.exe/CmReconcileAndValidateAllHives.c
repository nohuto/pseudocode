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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int128 v4; // [rsp+20h] [rbp-58h] BYREF
  __int64 v5; // [rsp+30h] [rbp-48h]
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v4);
  if ( (unsigned __int8)CmpAcquireShutdownRundown(v1, v0, v2) )
  {
    CmpAttachToRegistryProcess(&ApcState);
    CmpDoFlushAll(12);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v4);
  return 0LL;
}
