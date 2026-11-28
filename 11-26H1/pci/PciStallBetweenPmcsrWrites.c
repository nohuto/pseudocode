/*
 * XREFs of PciStallBetweenPmcsrWrites @ 0x14000B92C
 * Callers:
 *     PciDeviceWaitWakeCancel @ 0x14000AAB0 (PciDeviceWaitWakeCancel.c)
 *     PciPowerUpDeviceTimerCallback @ 0x14000C5B0 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     PciDevice_Delay @ 0x140003CCC (PciDevice_Delay.c)
 */

__int64 __fastcall PciStallBetweenPmcsrWrites(__int64 a1)
{
  if ( KeGetCurrentIrql() >= 2u )
    return 3221225688LL;
  PciDevice_Delay(a1, 7LL);
  return 0LL;
}
