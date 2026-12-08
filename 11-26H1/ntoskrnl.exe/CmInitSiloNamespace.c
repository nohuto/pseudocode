/*
 * XREFs of CmInitSiloNamespace
 * Callers:
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpGetOrCreateContextForSiloNoRef
 *     CmpInitializeThreadInfo
 *     CmpStartSiloRegistryNamespace
 */

__int64 CmInitSiloNamespace()
{
  _EJOB *v0; // r9
  unsigned int v1; // r8d
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v3 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v3);
  if ( (int)CmpGetOrCreateContextForSiloNoRef(v0, (PVOID *)&v5) >= 0 )
  {
    CmpStartSiloRegistryNamespace(v5);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v3);
  return v1;
}
