/*
 * XREFs of VerifierKeAcquireInStackQueuedSpinLockAtDpcLevel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     ViTargetUpdateTreeAllowed
 */

__int64 __fastcall VerifierKeAcquireInStackQueuedSpinLockAtDpcLevel(__int64 a1, __int64 a2)
{
  void *v4; // r8
  unsigned int v5; // edx
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  ++dword_140F08F88;
  v4 = retaddr;
  if ( (MmVerifierData & 0x1000) != 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    if ( ViTargetUpdateTreeAllowed(a1, a2, retaddr) && !VfDriverIsKernelImageAddress((unsigned __int64)v4) )
    {
      VfAvlInitializeLockContext((__int64)&v11, 1);
      v7 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v11, v6, v5);
      if ( v7 )
      {
        v9 = *(_QWORD *)(v7 + 64);
        if ( v9 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 164));
        }
      }
      VfAvlCleanupLockContext((__int64)&v11, v8);
    }
  }
  return guard_dispatch_icall_no_overrides(a1, a2, v4);
}
