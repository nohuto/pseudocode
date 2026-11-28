/*
 * XREFs of ExpressCheckForPendingTransactions @ 0x140004D64
 * Callers:
 *     ExpressWaitForPendingTransactions @ 0x140004C04 (ExpressWaitForPendingTransactions.c)
 *     PciPowerDownDeviceByPolicy @ 0x140008000 (PciPowerDownDeviceByPolicy.c)
 *     PciPowerDownDeviceTimerDpc @ 0x14002C3D0 (PciPowerDownDeviceTimerDpc.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 */

bool __fastcall ExpressCheckForPendingTransactions(__int64 a1)
{
  __int64 v1; // rcx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  PciReadDeviceConfig(v1, &v3, (unsigned int)*(unsigned __int8 *)(v1 + 64) + 10, 2LL);
  return (v3 & 0x20) != 0;
}
