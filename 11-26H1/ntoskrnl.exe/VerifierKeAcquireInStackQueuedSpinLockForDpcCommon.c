/*
 * XREFs of VerifierKeAcquireInStackQueuedSpinLockForDpcCommon
 * Callers:
 *     VerifierKeAcquireInStackQueuedSpinLockForDpc
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     ViTargetUpdateTreeAllowed
 */

__int64 __fastcall VerifierKeAcquireInStackQueuedSpinLockForDpcCommon(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // r8
  unsigned int v6; // edx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  v4 = a2;
  ++dword_140F08F88;
  if ( (MmVerifierData & 0x1000) != 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    if ( ViTargetUpdateTreeAllowed(a1, a2, a2) && !VfDriverIsKernelImageAddress(v4) )
    {
      VfAvlInitializeLockContext((__int64)&v12, 1);
      v8 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v12, v7, v6);
      if ( v8 )
      {
        v10 = *(_QWORD *)(v8 + 64);
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 164));
        }
      }
      VfAvlCleanupLockContext((__int64)&v12, v9);
    }
  }
  return guard_dispatch_icall_no_overrides(a1, a3, v4);
}
