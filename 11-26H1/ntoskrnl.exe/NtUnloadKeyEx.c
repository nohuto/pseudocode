/*
 * XREFs of NtUnloadKeyEx
 * Callers:
 *     DifNtUnloadKeyExWrapper
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmUnloadKey
 */

NTSTATUS NtUnloadKeyEx(POBJECT_ATTRIBUTES TargetKey, HANDLE Event)
{
  void *v2; // r9
  volatile void *v3; // r10
  NTSTATUS v4; // r8d
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v6 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v6);
  CmUnloadKey(v3, 0, 1, v2);
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v6);
  return v4;
}
