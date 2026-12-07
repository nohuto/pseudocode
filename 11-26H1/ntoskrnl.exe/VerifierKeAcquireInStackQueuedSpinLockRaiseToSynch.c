/*
 * XREFs of VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch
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

int __fastcall VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  int result; // eax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F08F88;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      if ( ViTargetUpdateTreeAllowed(a1, a2, retaddr) && !VfDriverIsKernelImageAddress(v5) )
      {
        VfAvlInitializeLockContext((__int64)&v11, 1);
        v7 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v11, v6, 1LL);
        if ( v7 )
        {
          v9 = *(_QWORD *)(v7 + 64);
          if ( v9 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v9 + 164), 1u);
          }
        }
        VfAvlCleanupLockContext((__int64)&v11, v8);
      }
    }
    v2 = ViKeIrqlLogAndTrimMemory(12);
  }
  result = guard_dispatch_icall_no_overrides(a1, a2);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v2 )
    {
      result = KeGetPcr()->Prcb.Number;
      *((_WORD *)v2 + 5) = result;
    }
  }
  return result;
}
