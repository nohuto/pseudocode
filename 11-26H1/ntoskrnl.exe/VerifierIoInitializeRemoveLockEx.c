/*
 * XREFs of VerifierIoInitializeRemoveLockEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CarReportRuleViolationFromNt
 *     memset_0
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlInsertReservedTreeNode
 *     VfAvlReserveNode
 *     ViRemLockDeleteFirstTreeNode
 *     ViRemLockFindSurrogate
 */

__int64 __fastcall VerifierIoInitializeRemoveLockEx(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 Surrogate; // rax
  int v10; // ebx
  char *v11; // rax
  unsigned __int64 *v12; // rbp
  void *v13; // rcx
  __int64 v14; // rdx
  __int64 result; // rax
  ULONG_PTR v16; // [rsp+20h] [rbp-78h]
  __int128 v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18; // [rsp+50h] [rbp-48h]
  unsigned __int64 retaddr; // [rsp+98h] [rbp+0h]

  v18 = 0LL;
  v17 = 0LL;
  if ( !ViRemLockInitialized )
  {
    goto LABEL_13;
  }
  Surrogate = ViRemLockFindSurrogate(BugCheckParameter3);
  v10 = 1;
  if ( Surrogate )
  {
    if ( (VfRuleClasses & 0x10) != 0 )
    {
      CarReportRuleViolationFromNt(196, 215LL, Surrogate + 16, BugCheckParameter3, 0LL, 4u, retaddr);
    }
    _InterlockedAdd(&ViRemLockReusedCount, 1u);
    ViRemLockDeleteFirstTreeNode(BugCheckParameter3, a5);
  }
  if ( (MmVerifierData & 0x10) == 0 )
  {
    goto LABEL_13;
  }
  v11 = VfAvlReserveNode(&ViRemLockAvl, BugCheckParameter3, a5);
  v12 = (unsigned __int64 *)v11;
  if ( !v11 )
  {
    _InterlockedExchange(&ViRemLockAllocationFailures, 1);
LABEL_13:
    LODWORD(v16) = a5;
    return guard_dispatch_icall_no_overrides(BugCheckParameter3, a2, a3, a4, v16);
  }
  v13 = v11 + 16;
  if ( a5 == 120 )
  {
    v10 = 0;
    memset_0(v13, 0, 0x78uLL);
  }
  else
  {
    LODWORD(v16) = 120;
    guard_dispatch_icall_no_overrides((__int64)v13, a2, a3, a4, v16);
  }
  VfAvlInitializeLockContext((__int64)&v17, 0);
  VfAvlInsertReservedTreeNode((__int64)&ViRemLockAvl, (__int64)&v17, v12);
  result = VfAvlCleanupLockContext((__int64)&v17, v14);
  if ( !v10 )
  {
    goto LABEL_13;
  }
  return result;
}
