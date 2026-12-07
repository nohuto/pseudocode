/*
 * XREFs of VerifierKeAcquireInStackQueuedSpinLockCommon
 * Callers:
 *     VerifierKeAcquireInStackQueuedSpinLock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetUpdateTreeAllowed
 */

int __fastcall VerifierKeAcquireInStackQueuedSpinLockCommon(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  __int64 v5; // r8
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  int result; // eax
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]

  v3 = 0LL;
  v5 = a2;
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F08F88;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      if ( ViTargetUpdateTreeAllowed(a1, a2, a2) && !VfDriverIsKernelImageAddress(v7) )
      {
        VfAvlInitializeLockContext((__int64)&v13, 1);
        v9 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v13, v8, 1LL);
        if ( v9 )
        {
          v11 = *(_QWORD *)(v9 + 64);
          if ( v11 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v11 + 164), 1u);
          }
        }
        VfAvlCleanupLockContext((__int64)&v13, v10);
      }
    }
    v3 = ViKeIrqlLogAndTrimMemory(2);
  }
  result = guard_dispatch_icall_no_overrides(a1, a3, v5);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v3 )
    {
      result = KeGetPcr()->Prcb.Number;
      *((_WORD *)v3 + 5) = result;
    }
  }
  return result;
}
