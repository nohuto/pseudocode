/*
 * XREFs of VerifierMmAllocatePagesForMdlEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 *     VfFillAllocatePagesForMdl
 *     ViTargetAddToCounter
 */

struct _MDL *__fastcall VerifierMmAllocatePagesForMdlEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  struct _MDL *v11; // rax
  struct _MDL *v12; // rbx
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 0LL;
  }
  v11 = (struct _MDL *)guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5, a6);
  v12 = v11;
  if ( v11 )
  {
    VfFillAllocatePagesForMdl(v11, a5, a6);
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetAddToCounter(retaddr, 232LL, 0xF0u, v12->ByteCount);
    }
  }
  return v12;
}
