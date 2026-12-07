/*
 * XREFs of CmpCloseLightWeightTransaction
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     CmpRollbackLightWeightTransaction
 */

_KAFFINITY_EX *__fastcall CmpCloseLightWeightTransaction(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v8);
  if ( v6 == 1 && (unsigned __int8)CmpAcquireShutdownRundown(v4, v3, v5) )
  {
    CmpRollbackLightWeightTransaction(a2);
    CmpReleaseShutdownRundown();
  }
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v8);
}
