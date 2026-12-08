/*
 * XREFs of VerifierKeAcquireQueuedSpinLockRaiseToSynch
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetUpdateTreeAllowed
 */

__int64 __fastcall VerifierKeAcquireQueuedSpinLockRaiseToSynch(__int64 a1)
{
  char *v1; // rbx
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 result; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v1 = 0LL;
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F08F88;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v9 = 0LL;
      v10 = 0LL;
      if ( ViTargetUpdateTreeAllowed() && !VfDriverIsKernelImageAddress(v3) )
      {
        VfAvlInitializeLockContext((__int64)&v9, 1);
        v5 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v9, v4, 1LL);
        if ( v5 )
        {
          v7 = *(_QWORD *)(v5 + 64);
          if ( v7 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v7 + 164), 1u);
          }
        }
        VfAvlCleanupLockContext((__int64)&v9, v6);
      }
    }
    v1 = ViKeIrqlLogAndTrimMemory(12);
  }
  result = guard_dispatch_icall_no_overrides(a1);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v1 )
    {
      *((_WORD *)v1 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
