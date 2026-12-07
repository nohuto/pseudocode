/*
 * XREFs of PciGetRootBusNumbersFromBootConfig
 * Callers:
 *     PciAddDevice
 * Callees:
 *     PciGetDeviceProperty
 *     PciGetSegmentForRootBus
 */

__int64 __fastcall PciGetRootBusNumbersFromBootConfig(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  char v6; // di
  int DeviceProperty; // eax
  PVOID v8; // r8
  char *i; // rcx
  int SegmentForRootBus; // edx
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  P = 0LL;
  v6 = 0;
  DeviceProperty = PciGetDeviceProperty(
                     *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 16) + 312LL),
                     DevicePropertyBootConfigurationTranslated,
                     &P);
  v8 = P;
  if ( DeviceProperty >= 0 )
  {
    if ( !P )
    {
      goto LABEL_10;
    }
    for ( i = (char *)P + 20; i < (char *)P + 20 * *((unsigned int *)P + 4) + 20; i += 20 )
    {
      if ( *i == 6 )
      {
        v6 = 1;
        *a2 = *((_DWORD *)i + 1);
        *a3 = *((_DWORD *)i + 1) + *((_DWORD *)i + 2) - 1;
        break;
      }
    }
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'BicP');
  }
LABEL_10:
  SegmentForRootBus = PciGetSegmentForRootBus(a1);
  if ( SegmentForRootBus >= 0 && !v6 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 32LL) )
    {
      KeBugCheckEx(0xA1u, 0xDEAD0010uLL, *(_QWORD *)(*(_QWORD *)(a1 + 16) + 312LL), 0LL, 0LL);
    }
    *a2 = 0;
    *a3 = 255;
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 32LL) = 1;
  }
  return (unsigned int)SegmentForRootBus;
}
