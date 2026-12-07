/*
 * XREFs of VerifierMmAllocatePagesForMdl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 *     ViTargetAddToCounter
 */

__int64 __fastcall VerifierMmAllocatePagesForMdl(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0)
    || (VfRuleClasses & 0x40000) != 0
    && ViFnAutoFailInject
    && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)"MmAllocatePagesForMdl") )
  {
    return 0LL;
  }
  v9 = guard_dispatch_icall_no_overrides(a1, a2, a3, a4);
  v10 = v9;
  if ( v9 )
  {
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetAddToCounter(retaddr, 232LL, 0xF0u, *(unsigned int *)(v9 + 40));
    }
  }
  return v10;
}
