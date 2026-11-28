/*
 * XREFs of PciEnableSriovDecodes @ 0x14003BE54
 * Callers:
 *     PciReconnectDevice @ 0x140003E1C (PciReconnectDevice.c)
 *     PciConnectDevice @ 0x14000456C (PciConnectDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciEnableSriovDecodes(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 216);
  v3 = 0;
  PciReadDeviceConfig(*(_QWORD *)(v1 + 8), (unsigned __int8 *)&v3, *(unsigned __int16 *)(v1 + 400) + 8, 2u);
  v3 |= 8u;
  return PciWriteDeviceConfig(
           *(_QWORD *)(v1 + 8),
           (unsigned __int8 *)&v3,
           (unsigned int)*(unsigned __int16 *)(v1 + 400) + 8,
           2u);
}
