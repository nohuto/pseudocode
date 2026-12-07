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
  int ContextForSiloNoRef; // eax
  __int64 v2; // rdx
  unsigned int v3; // r8d
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v5 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v5);
  ContextForSiloNoRef = CmpGetOrCreateContextForSiloNoRef(v0, (PVOID *)&v7);
  if ( ContextForSiloNoRef >= 0 )
  {
    CmpStartSiloRegistryNamespace(v7, v2, (unsigned int)ContextForSiloNoRef);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v5);
  return v3;
}
