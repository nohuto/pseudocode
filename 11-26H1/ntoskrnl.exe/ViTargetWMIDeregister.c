/*
 * XREFs of ViTargetWMIDeregister
 * Callers:
 *     VfTargetWMIRegistrationControl
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlEnumerateNodes
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 */

__int64 __fastcall ViTargetWMIDeregister(__int64 a1, __int64 a2)
{
  int v3; // edx
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  v11 = 0LL;
  v10 = 0LL;
  VfAvlInitializeLockContext((__int64)&v10, 0, a2);
  v5 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v10, v4, (unsigned int)(v3 + 1));
  if ( v5 && (v8 = *(_QWORD *)(v5 + 64)) != 0 && *(_QWORD *)(v8 + 8) == a1 )
  {
    *(_QWORD *)(v8 + 8) = 0LL;
  }
  else
  {
    ++ViTargetWMIRegistrationMismatches;
    VfAvlEnumerateNodes(v7, (__int64)&v10, (__int64)ViTargetWMIDeregisterCallback, a1);
  }
  return VfAvlCleanupLockContext((__int64)&v10, v6);
}
