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

__int64 __fastcall ViTargetWMIDeregister(__int64 a1)
{
  int v2; // edx
  unsigned __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v10 = 0LL;
  v9 = 0LL;
  VfAvlInitializeLockContext((__int64)&v9, 0);
  v4 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v9, v3, (unsigned int)(v2 + 1));
  if ( v4 && (v7 = *(_QWORD *)(v4 + 64)) != 0 && *(_QWORD *)(v7 + 8) == a1 )
  {
    *(_QWORD *)(v7 + 8) = 0LL;
  }
  else
  {
    ++ViTargetWMIRegistrationMismatches;
    VfAvlEnumerateNodes(v6, (__int64)&v9, (__int64)ViTargetWMIDeregisterCallback, a1);
  }
  return VfAvlCleanupLockContext((__int64)&v9, v5);
}
