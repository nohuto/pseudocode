/*
 * XREFs of VfGetDmaAlignment
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VF_ASSERT_IRQL
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfGetDmaAlignment(ULONG_PTR a1)
{
  __int64 RealDmaAdapter; // rax

  if ( ViGetAdapterInformationInternal(a1, 1) )
  {
    VF_ASSERT_IRQL(0);
  }
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  return guard_dispatch_icall_no_overrides(RealDmaAdapter);
}
