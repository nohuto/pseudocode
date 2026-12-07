/*
 * XREFs of VfMiscKeAcquireSpinLockRaiseToDpc_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfMiscCheckKernelAddress
 *     ViMiscCheckKeRaiseIrql
 */

__int64 __fastcall VfMiscKeAcquireSpinLockRaiseToDpc_Entry(unsigned __int64 *a1)
{
  VfMiscCheckKernelAddress(a1[1], 8uLL, *a1);
  return ViMiscCheckKeRaiseIrql(2u, *a1);
}
