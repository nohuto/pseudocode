/*
 * XREFs of RtlFindLowerBoundInSortedArray
 * Callers:
 *     CmpFindSecurityCellCacheIndex
 *     RtlpFcGetFeatureHasSubscriptionsFromBuffer
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 *     RtlpFcIsGovernedFeatureTableUpdateNeeded
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

unsigned __int64 __fastcall RtlFindLowerBoundInSortedArray(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v9; // r14

  v5 = a3;
  v6 = a2;
  v7 = a2 + a4 * a3;
  if ( a2 < v7 )
  {
    do
    {
      v9 = v6 + a4 * (v5 >> 1);
      if ( (int)guard_dispatch_icall_no_overrides(a1, v9) > 0 )
      {
        v6 = v9 + a4;
        v5 += -1LL - (v5 >> 1);
      }
      else
      {
        v5 >>= 1;
        v7 = v9;
      }
    }
    while ( v6 < v7 );
  }
  return v6;
}
