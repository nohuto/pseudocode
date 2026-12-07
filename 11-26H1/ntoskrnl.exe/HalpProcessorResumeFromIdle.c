/*
 * XREFs of HalpProcessorResumeFromIdle
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

struct _KPRCB *HalpProcessorResumeFromIdle()
{
  struct _KPRCB *result; // rax
  __int64 v1; // rcx

  _InterlockedAnd((volatile signed __int32 *)&KeGetPcr()->HalReserved[9], 0xFFFFFFFE);
  result = KeGetCurrentPrcb();
  if ( SLODWORD(result->HalReserved[3]) > 0 )
  {
    result = KeGetCurrentPrcb();
    v1 = LODWORD(result->HalReserved[3]);
    if ( (v1 & 1) == 0 )
    {
      result = (struct _KPRCB *)HalpProfileInterface[10];
      if ( result )
      {
        return (struct _KPRCB *)guard_dispatch_icall_no_overrides(v1);
      }
    }
  }
  return result;
}
