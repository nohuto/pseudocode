/*
 * XREFs of KiHandleBound
 * Callers:
 *     KiBoundFaultDispatchTrap
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     KeLeaveCriticalRegion
 */

__int64 KiHandleBound()
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v1; // ebx
  __int64 v2; // rcx
  _EX_RUNDOWN_REF *v3; // rdi

  CurrentThread = KeGetCurrentThread();
  v1 = 0;
  --CurrentThread->KernelApcDisable;
  v3 = ExReferenceCallBackBlock(&KiBoundsCallback);
  if ( v3 )
  {
    v1 = guard_dispatch_icall_no_overrides(v2);
    ExDereferenceCallBackBlock(&KiBoundsCallback, v3);
  }
  KeLeaveCriticalRegion();
  return v1;
}
