/*
 * XREFs of ReleaseVaRangeCb
 * Callers:
 *     ?FreeVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD@@@Z
 * Callees:
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ReleaseVaRangeCb(__int64 a1)
{
  VIDMM_MAPPED_VA_RANGE *v1; // rbx

  v1 = (VIDMM_MAPPED_VA_RANGE *)(a1 - 8);
  *(_DWORD *)(a1 - 8 + 72) &= ~0x4000u;
  Feature_3358814523__private_IsEnabledDeviceUsageNoInline();
  return VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(v1);
}
