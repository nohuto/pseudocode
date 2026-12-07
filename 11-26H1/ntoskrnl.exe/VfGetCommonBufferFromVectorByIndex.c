/*
 * XREFs of VfGetCommonBufferFromVectorByIndex
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfGetCommonBufferFromVectorByIndex(
        ULONG_PTR a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 RealDmaAdapter; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  return guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, a4, a5);
}
