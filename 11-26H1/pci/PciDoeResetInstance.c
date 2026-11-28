/*
 * XREFs of PciDoeResetInstance @ 0x14007AE08
 * Callers:
 *     PciDoeDiscovery @ 0x14007A194 (PciDoeDiscovery.c)
 *     PciDoeProcessDoeQueueWorker @ 0x14007A720 (PciDoeProcessDoeQueueWorker.c)
 *     PciDoeResetAllInstances @ 0x14007ADD0 (PciDoeResetAllInstances.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciDoeResetInstance(__int64 a1)
{
  int v1; // r8d
  int v3; // r8d
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 24);
  v5 = 0;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 16), (unsigned __int8 *)&v5, v1 + 8, 4u);
  v3 = *(unsigned __int16 *)(a1 + 24);
  v5 |= 1u;
  return PciWriteDeviceConfig(*(_QWORD *)(a1 + 16), (unsigned __int8 *)&v5, v3 + 8, 4u);
}
