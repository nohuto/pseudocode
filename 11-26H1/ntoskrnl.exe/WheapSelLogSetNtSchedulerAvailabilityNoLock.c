/*
 * XREFs of WheapSelLogSetNtSchedulerAvailabilityNoLock
 * Callers:
 *     KeBugCheck2
 *     WheaSelLogSetNtSchedulerAvailability
 * Callees:
 *     IpmiHwContextInitialized
 */

signed __int8 __fastcall WheapSelLogSetNtSchedulerAvailabilityNoLock(__int64 a1, __int64 a2, __int64 a3)
{
  signed __int8 result; // al

  result = IpmiHwContextInitialized((__int64)&WheaIpmiContext, a2, a3);
  if ( result )
  {
    dword_140EFEC80 |= 4u;
  }
  return result;
}
