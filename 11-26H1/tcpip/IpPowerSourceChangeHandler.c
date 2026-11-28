/*
 * XREFs of IpPowerSourceChangeHandler @ 0x1400D05E8
 * Callers:
 *     TcpipPowerSettingCallback @ 0x14013AD10 (TcpipPowerSettingCallback.c)
 * Callees:
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1400D063C (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x14011826C (IppDeferNetworkStateUpdateProcessing.c)
 */

__int64 __fastcall IpPowerSourceChangeHandler(unsigned int a1)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1 )
  {
    v3 = 0LL;
    IppDeferNetworkStateUpdateProcessing(&v3, 0xFFFFFFFFLL, 0LL, 3LL);
  }
  IppScheduleWolUpdateOnPowerSourceChangeForProtocol(&Ipv4Global, a1);
  return IppScheduleWolUpdateOnPowerSourceChangeForProtocol(&Ipv6Global, a1);
}
