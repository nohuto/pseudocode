/*
 * XREFs of GetCurrentTzObservanceInfo @ 0x1802006B8
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E9F30 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800EA294 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     DoesTimeZoneUseDst @ 0x18020064C (DoesTimeZoneUseDst.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     GetTzObservanceInfo @ 0x180200B6C (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18020117C (UtcToTzTime.c)
 */

__int64 __fastcall GetCurrentTzObservanceInfo(unsigned __int16 *a1, void *a2)
{
  __int64 result; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-148h] BYREF
  unsigned __int16 v6[144]; // [rsp+30h] [rbp-138h] BYREF

  GetSystemTime(&SystemTime);
  result = UtcToTzTime(a1, &SystemTime, v6);
  if ( (int)result >= 0 )
    return GetTzObservanceInfo(v6, a2);
  return result;
}
