/*
 * XREFs of ?GetThrottleState@CTpThrottlingSamplingStore@@SAJPEBG0000HPEAH1@Z @ 0x1800D1CF0
 * Callers:
 *     ?GetThrottleState@CTpNamespaceTree@@UEAAJPEAH0@Z @ 0x1800CC2F0 (-GetThrottleState@CTpNamespaceTree@@UEAAJPEAH0@Z.c)
 *     ?Throttle@CTpThrottlingSamplingStore@@SAJPEBG0000KH@Z @ 0x1800D2170 (-Throttle@CTpThrottlingSamplingStore@@SAJPEBG0000KH@Z.c)
 * Callees:
 *     ?GetThrottlingState@CTpThrottlingSamplingStore@@CAJPEBG0000HPEAH@Z @ 0x1800D1D90 (-GetThrottlingState@CTpThrottlingSamplingStore@@CAJPEBG0000HPEAH@Z.c)
 *     ?GetSamplingState@CTpThrottlingSamplingStore@@CAJPEBG000PEAHPEAW4_THROTTLE_NAMESPACE_LEVEL@@@Z @ 0x1800D2000 (-GetSamplingState@CTpThrottlingSamplingStore@@CAJPEBG000PEAHPEAW4_THROTTLE_NAMESPACE_LEVEL@@@Z.c)
 */

__int64 __fastcall CTpThrottlingSamplingStore::GetThrottleState(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        LPCWSTR lpValueName,
        enum _THROTTLE_NAMESPACE_LEVEL *a6,
        int *a7,
        int *a8)
{
  __int64 result; // rax
  enum _THROTTLE_NAMESPACE_LEVEL *v13; // [rsp+28h] [rbp-20h]

  if ( !a8 )
    return 2147942487LL;
  *a7 = 0;
  *a8 = 0;
  result = CTpThrottlingSamplingStore::GetThrottlingState(a1, a2, a3, a4, lpValueName, (int)a6, a7);
  if ( (int)result >= 0 )
    return CTpThrottlingSamplingStore::GetSamplingState(a1, a2, a3, a4, a8, v13);
  return result;
}
