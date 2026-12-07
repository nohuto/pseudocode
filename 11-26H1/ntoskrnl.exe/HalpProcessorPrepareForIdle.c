/*
 * XREFs of HalpProcessorPrepareForIdle
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpProcessorPrepareForIdle(char a1)
{
  __int64 v1; // rcx

  if ( (a1 & 1) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)&KeGetPcr()->HalReserved[9], 1u);
  }
  if ( SLODWORD(KeGetCurrentPrcb()->HalReserved[3]) > 0 )
  {
    v1 = LODWORD(KeGetCurrentPrcb()->HalReserved[3]);
    if ( (v1 & 1) == 0 )
    {
      if ( HalpProfileInterface[9] )
      {
        guard_dispatch_icall_no_overrides(v1);
      }
    }
  }
  return 0LL;
}
