/*
 * XREFs of CmGetRootKeyObjectForSilo
 * Callers:
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpGetContextForSiloNoRef
 *     CmpInitializeThreadInfo
 *     PsReferenceSiloContext
 */

__int64 CmGetRootKeyObjectForSilo()
{
  _EJOB *v0; // r9
  _QWORD *ContextForSiloNoRef; // rax
  void *v2; // rcx
  __int64 v3; // r8
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v5 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v5);
  ContextForSiloNoRef = CmpGetContextForSiloNoRef(v0);
  if ( ContextForSiloNoRef && (v2 = (void *)ContextForSiloNoRef[4]) != 0LL )
  {
    PsReferenceSiloContext(v2);
  }
  else
  {
    PsReferenceSiloContext(CmpRegistryRootObject);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v5);
  return v3;
}
