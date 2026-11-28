/*
 * XREFs of PciDisableSriovDecodes @ 0x14003BDD0
 * Callers:
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

char __fastcall PciDisableSriovDecodes(__int64 a1)
{
  __int64 v1; // rdi
  char v2; // bl
  __int16 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 216);
  v2 = 0;
  v4 = 0;
  PciReadDeviceConfig(*(_QWORD *)(v1 + 8), (unsigned __int8 *)&v4, *(unsigned __int16 *)(v1 + 400) + 8, 2u);
  if ( (v4 & 8) != 0 )
  {
    v4 &= ~8u;
    v2 = 1;
    PciWriteDeviceConfig(*(_QWORD *)(v1 + 8), (unsigned __int8 *)&v4, *(unsigned __int16 *)(v1 + 400) + 8, 2u);
  }
  return v2;
}
