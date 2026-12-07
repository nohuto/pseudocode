/*
 * XREFs of UnlockChildPages
 * Callers:
 *     ?UnlockHeapAllocation@VIDMM_PARAVIRTUALIZATION_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@_K1_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall UnlockChildPages(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, _QWORD))DxgCoreInterface[96])(a1, 0LL);
}
