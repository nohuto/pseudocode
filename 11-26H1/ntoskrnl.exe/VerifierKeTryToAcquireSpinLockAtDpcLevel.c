/*
 * XREFs of VerifierKeTryToAcquireSpinLockAtDpcLevel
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

__int64 __fastcall VerifierKeTryToAcquireSpinLockAtDpcLevel(__int64 a1, __int64 a2)
{
  void *v3; // r8
  unsigned int v4; // edx
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  ++dword_140F08F88;
  v3 = retaddr;
  if ( (MmVerifierData & 0x1000) != 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    if ( ViTargetUpdateTreeAllowed(a1, a2, retaddr) && !VfDriverIsKernelImageAddress((unsigned __int64)v3) )
    {
      VfAvlInitializeLockContext((__int64)&v10, 1);
      v6 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v10, v5, v4);
      if ( v6 )
      {
        v8 = *(_QWORD *)(v6 + 64);
        if ( v8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 164));
        }
      }
      VfAvlCleanupLockContext((__int64)&v10, v7);
    }
  }
  return guard_dispatch_icall_no_overrides(a1, a2, v3);
}
