/*
 * XREFs of VfTargetDriversDisableVerifier
 * Callers:
 *     VfSuspectApplyDifVolatileVerification
 *     VfSuspectRemoveDifVolatileVerification
 * Callees:
 *     DifRemovePerDriverDataForPlugins
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     ViTargetDriversFreeVerifiedData
 */

__int64 VfTargetDriversDisableVerifier()
{
  __int64 result; // rax
  int v1; // edx
  unsigned __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( !VfSafeMode )
  {
    VfAvlInitializeLockContext((__int64)&v7, 0);
    v3 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v7, v2, (unsigned int)(v1 + 1));
    v5 = v3;
    if ( v3 )
    {
      v6 = *(_QWORD *)(v3 + 64);
      if ( v6 )
      {
        DifRemovePerDriverDataForPlugins((_QWORD **)(v6 + 96));
        ViTargetDriversFreeVerifiedData(*(void **)(v5 + 64));
        *(_QWORD *)(v5 + 64) = 0LL;
        --dword_140F09680;
      }
    }
    return VfAvlCleanupLockContext((__int64)&v7, v4);
  }
  return result;
}
