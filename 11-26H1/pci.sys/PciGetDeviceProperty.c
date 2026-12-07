/*
 * XREFs of PciGetDeviceProperty
 * Callers:
 *     PciBridgeGetRequirementsForDevice
 *     PciDecodesFromDeviceResources
 *     PciGetRootBusNumbersFromBootConfig
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetDeviceProperty(
        PDEVICE_OBJECT DeviceObject,
        DEVICE_REGISTRY_PROPERTY DeviceProperty,
        _QWORD *a3)
{
  NTSTATUS v6; // edi
  PVOID Pool2; // rbx
  ULONG ResultLength[10]; // [rsp+30h] [rbp-28h] BYREF
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(NumberOfBytes) = 0;
  ResultLength[0] = 0;
  v6 = IoGetDeviceProperty(DeviceObject, DeviceProperty, 0, 0LL, (PULONG)&NumberOfBytes);
  if ( v6 != STATUS_BUFFER_TOO_SMALL )
  {
    goto LABEL_2;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'BicP');
  if ( !Pool2 )
  {
    v6 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_2:
    *a3 = 0LL;
    return (unsigned int)v6;
  }
  v6 = IoGetDeviceProperty(DeviceObject, DeviceProperty, NumberOfBytes, Pool2, ResultLength);
  if ( v6 < 0 )
  {
    ExFreePoolWithTag(Pool2, 'BicP');
    goto LABEL_2;
  }
  *a3 = Pool2;
  return 0LL;
}
