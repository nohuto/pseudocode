/*
 * XREFs of KiSwInterruptPresent
 * Callers:
 *     CcInitializeBcbProfiler
 *     KeCheckedKernelInitialize
 *     KeFreeInitializationCode
 *     KiFilterFiberContext
 *     KiLockExtendedServiceTable
 *     KiVerifyXcpt15
 *     sub_140C95040
 * Callees:
 *     <none>
 */

__int64 KiSwInterruptPresent()
{
  return *(_QWORD *)&HvlpVsmVtlCallVa == 0LL ? 0xC0000001 : 0;
}
