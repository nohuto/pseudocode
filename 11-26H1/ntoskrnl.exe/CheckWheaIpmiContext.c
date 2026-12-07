/*
 * XREFs of CheckWheaIpmiContext
 * Callers:
 *     EnterWheaIpmiContextLock
 *     EnterWheaIpmiContextNoLock
 * Callees:
 *     IpmiHwContextInitialized
 */

__int64 __fastcall CheckWheaIpmiContext(__int64 a1, __int64 a2, __int64 a3)
{
  return IpmiHwContextInitialized((__int64)&WheaIpmiContext, a2, a3) == 0 ? 0xC0000001 : 0;
}
