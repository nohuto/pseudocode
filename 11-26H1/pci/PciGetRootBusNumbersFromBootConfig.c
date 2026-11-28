/*
 * XREFs of PciGetRootBusNumbersFromBootConfig @ 0x1400A166C
 * Callers:
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 * Callees:
 *     PciGetSegmentForRootBus @ 0x14006D510 (PciGetSegmentForRootBus.c)
 *     PciGetDeviceProperty @ 0x1400A1884 (PciGetDeviceProperty.c)
 */

__int64 __fastcall PciGetRootBusNumbersFromBootConfig(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int SegmentForRootBus; // edx

  PciGetDeviceProperty(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 16) + 312LL), DevicePropertyBootConfigurationTranslated);
  SegmentForRootBus = PciGetSegmentForRootBus(a1);
  if ( SegmentForRootBus >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 32LL) )
      KeBugCheckEx(0xA1u, 0xDEAD0010uLL, *(_QWORD *)(*(_QWORD *)(a1 + 16) + 312LL), 0LL, 0LL);
    *a2 = 0;
    *a3 = 255;
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 32LL) = 1;
  }
  return (unsigned int)SegmentForRootBus;
}
