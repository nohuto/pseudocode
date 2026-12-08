/*
 * XREFs of CheckWheaIpmiContext
 * Callers:
 *     EnterWheaIpmiContextLock
 *     EnterWheaIpmiContextNoLock
 * Callees:
 *     IpmiHwContextInitialized
 */

__int64 CheckWheaIpmiContext()
{
  return IpmiHwContextInitialized((__int64)&WheaIpmiContext) == 0 ? 0xC0000001 : 0;
}
