/*
 * XREFs of RtlInitializeKernelHeapManager
 * Callers:
 *     ExpInitSystemPhase0
 *     RtlHpKInitializeHeapManager
 * Callees:
 *     ExGenRandom
 *     Feature_HeapKernelInitConsolidation__private_IsEnabledDeviceUsageNoInline
 *     RtlHpGlobalsInitialize
 */

__int64 RtlInitializeKernelHeapManager()
{
  unsigned __int64 v0; // rbx
  __int64 result; // rax

  v0 = (unsigned __int64)(unsigned int)ExGenRandom(1) << 32;
  RtlpHeapKey = v0 | (unsigned int)ExGenRandom(1);
  if ( !(unsigned int)Feature_HeapKernelInitConsolidation__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlHpGlobalsInitialize();
  }
  LOWORD(RtlpHpLegacyEnvHandle) = 2;
  *(_DWORD *)((char *)&RtlpHpLegacyEnvHandle + 11) = 0;
  result = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 15));
  BYTE2(RtlpHpLegacyEnvHandle) = 0;
  *(_QWORD *)((char *)&RtlpHpLegacyEnvHandle + 3) = 0LL;
  HIBYTE(RtlpHpLegacyEnvHandle) = result;
  return result;
}
