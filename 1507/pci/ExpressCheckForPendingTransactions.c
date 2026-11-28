/*
 * XREFs of ExpressCheckForPendingTransactions @ 0x1C00131A0
 * Callers:
 *     PciPowerDownDevice @ 0x1C0011240 (PciPowerDownDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C0011400 (PciPowerDownDeviceTimerDpc.c)
 *     ExpressWaitForPendingTransactions @ 0x1C00138F8 (ExpressWaitForPendingTransactions.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressCheckForPendingTransactions(__int64 a1)
{
  unsigned __int8 v2; // [rsp+30h] [rbp+8h] BYREF

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v2, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 10, 2u);
  return (v2 >> 5) & 1;
}
