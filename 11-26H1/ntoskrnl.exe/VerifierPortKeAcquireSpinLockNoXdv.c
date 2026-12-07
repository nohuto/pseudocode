/*
 * XREFs of VerifierPortKeAcquireSpinLockNoXdv
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     VfMiscCheckKernelAddress
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetUpdateTreeAllowed
 */

KIRQL __fastcall VerifierPortKeAcquireSpinLockNoXdv(PKSPIN_LOCK SpinLock, KIRQL *a2, unsigned __int64 a3)
{
  char *v3; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  KIRQL result; // al
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h]

  v3 = 0LL;
  if ( (VfRuleClasses & 0x800) != 0 )
  {
    VfMiscCheckKernelAddress((ULONG_PTR)SpinLock, 8uLL, a3);
  }
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140F08F88;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      if ( ViTargetUpdateTreeAllowed((__int64)SpinLock) && !VfDriverIsKernelImageAddress(a3) )
      {
        VfAvlInitializeLockContext((__int64)&v11, 1);
        v7 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v11, a3, 1LL);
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
    v3 = ViKeIrqlLogAndTrimMemory(2);
  }
  result = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *a2 = result;
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v3 )
    {
      *((_WORD *)v3 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
