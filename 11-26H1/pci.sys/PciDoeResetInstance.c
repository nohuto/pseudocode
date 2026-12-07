/*
 * XREFs of PciDoeResetInstance
 * Callers:
 *     PciDoeDiscovery
 *     PciDoeProcessDoeQueueWorker
 *     PciDoeResetAllInstances
 * Callees:
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

int __fastcall PciDoeResetInstance(__int64 a1)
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
