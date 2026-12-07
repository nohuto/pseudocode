/*
 * XREFs of PciGetInterruptConnectionData
 * Callers:
 *     PciProcessStartResources
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetInterruptConnectionData(__int64 a1, _QWORD *a2)
{
  unsigned __int8 v2; // cf
  _DWORD *Data; // rbx
  NTSTATUS DevicePropertyData; // edi
  ULONG RequiredSize; // [rsp+50h] [rbp+8h] BYREF
  ULONG Type; // [rsp+58h] [rbp+10h] BYREF

  v2 = _bittest64((const signed __int64 *)(a1 + 1712), 0x3Bu);
  RequiredSize = 0;
  Type = 0;
  *a2 = 0LL;
  if ( !v2 )
  {
    return 3221225860LL;
  }
  if ( IoGetDevicePropertyData(
         *(PDEVICE_OBJECT *)(a1 + 128),
         &INTERRUPT_CONNECTION_DATA_PKEY,
         0,
         0,
         0,
         0LL,
         &RequiredSize,
         &Type) != STATUS_BUFFER_TOO_SMALL
    || RequiredSize < 0x60 )
  {
    return 3221225473LL;
  }
  Data = ExAllocatePool2(POOL_FLAG_NON_PAGED, RequiredSize, 'BicP');
  if ( !Data )
  {
    return 3221225626LL;
  }
  DevicePropertyData = IoGetDevicePropertyData(
                         *(PDEVICE_OBJECT *)(a1 + 128),
                         &INTERRUPT_CONNECTION_DATA_PKEY,
                         0,
                         0,
                         RequiredSize,
                         Data,
                         &RequiredSize,
                         &Type);
  if ( DevicePropertyData < 0 )
  {
    goto LABEL_10;
  }
  if ( RequiredSize < 88 * *Data + 8 )
  {
    DevicePropertyData = STATUS_DATA_ERROR;
LABEL_10:
    ExFreePoolWithTag(Data, 'BicP');
    return (unsigned int)DevicePropertyData;
  }
  *a2 = Data;
  return 0LL;
}
