/*
 * XREFs of CmpFreezeThawWorker
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmThawRegistry
 */

_KAFFINITY_EX *CmpFreezeThawWorker()
{
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+30h] [rbp-18h]

  v1 = 0LL;
  v2 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v1);
  CmpFreezeThawPending = 0;
  if ( CmpFreezeThawState == 1 )
  {
    CmThawRegistry();
  }
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v1);
}
