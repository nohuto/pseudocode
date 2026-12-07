/*
 * XREFs of VerifierIoAllocateMdl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierIoAllocateMdl(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // bl
  char v6; // di
  void *retaddr; // [rsp+68h] [rbp+0h]

  v5 = a4;
  v6 = a3;
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0)
    || (VfRuleClasses & 0x40000) != 0
    && ViFnAutoFailInject
    && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)"IoAllocateMdl") )
  {
    return 0LL;
  }
  LOBYTE(a4) = v5;
  LOBYTE(a3) = v6;
  return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5, retaddr, IovAllocateMdl);
}
