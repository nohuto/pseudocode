/*
 * XREFs of NtUnloadKey
 * Callers:
 *     DifNtUnloadKeyWrapper
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmUnloadKey
 */

NTSTATUS NtUnloadKey(POBJECT_ATTRIBUTES TargetKey)
{
  volatile void *v1; // r10
  NTSTATUS v2; // r8d
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v4 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v4);
  CmUnloadKey(v1, 0, 0, 0LL);
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v4);
  return v2;
}
