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

__int64 __fastcall VerifierKeAcquireQueuedSpinLockRaiseToSynch(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 result; // rax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F08F88;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      if ( ViTargetUpdateTreeAllowed(a1, a2, retaddr) && !VfDriverIsKernelImageAddress(v4) )
      {
        VfAvlInitializeLockContext((__int64)&v10, 1);
        v6 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v10, v5, 1LL);
        if ( v6 )
        {
          v8 = *(_QWORD *)(v6 + 64);
          if ( v8 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v8 + 164), 1u);
          }
        }
        VfAvlCleanupLockContext((__int64)&v10, v7);
      }
    }
    v2 = ViKeIrqlLogAndTrimMemory(12);
  }
  result = guard_dispatch_icall_no_overrides(a1);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v2 )
    {
      *((_WORD *)v2 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
