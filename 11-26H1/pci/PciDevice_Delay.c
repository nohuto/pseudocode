/*
 * XREFs of PciDevice_Delay @ 0x140003CCC
 * Callers:
 *     ExpressWaitForPendingTransactions @ 0x140004C04 (ExpressWaitForPendingTransactions.c)
 *     PciStallBetweenPmcsrWrites @ 0x14000B92C (PciStallBetweenPmcsrWrites.c)
 *     PciVirtualization_EnableVirtualization @ 0x14003C240 (PciVirtualization_EnableVirtualization.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140073E50 (PciBusAttemptPowerResetChildDevice.c)
 *     PciAttemptDeviceReset @ 0x14007B8B4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 *     PciFunctionLevelDeviceReset @ 0x14007C5FC (PciFunctionLevelDeviceReset.c)
 *     PciSecondaryBusReset @ 0x14007D2F0 (PciSecondaryBusReset.c)
 * Callees:
 *     PciDevice_GetDelayTime @ 0x140003D38 (PciDevice_GetDelayTime.c)
 */

__int64 __fastcall PciDevice_Delay(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  Interval.QuadPart = 0LL;
  result = PciDevice_GetDelayTime(a1, a2, &Interval);
  if ( (int)result >= 0 )
  {
    Interval.QuadPart *= -10LL;
    KeDelayExecutionThread(0, 0, &Interval);
    return 0LL;
  }
  return result;
}
