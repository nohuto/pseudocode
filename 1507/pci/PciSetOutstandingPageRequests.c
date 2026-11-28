/*
 * XREFs of PciSetOutstandingPageRequests @ 0x1C0015BBC
 * Callers:
 *     PciDeviceEnablePri @ 0x1C0015788 (PciDeviceEnablePri.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciSetOutstandingPageRequests(__int64 a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v3, *(unsigned __int16 *)(a1 + 204) + 8, 4u);
  return PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v3, (unsigned int)*(unsigned __int16 *)(a1 + 204) + 12, 4);
}
