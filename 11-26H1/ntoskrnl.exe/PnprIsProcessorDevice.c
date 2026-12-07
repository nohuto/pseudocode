/*
 * XREFs of PnprIsProcessorDevice
 * Callers:
 *     PnprAddDeviceResources
 * Callees:
 *     ExFreePoolWithTag
 *     HalGetProcessorIdByNtNumber
 *     IoGetDeviceInterfaces
 *     IoGetDevicePropertyData
 */

char __fastcall PnprIsProcessorDevice(PDEVICE_OBJECT Pdo, char a2, unsigned int *a3, void *a4)
{
  char v7; // bl
  unsigned int v8; // edi
  unsigned int Data; // [rsp+40h] [rbp-18h] BYREF
  ULONG RequiredSize; // [rsp+44h] [rbp-14h] BYREF
  PZZWSTR SymbolicLinkList; // [rsp+48h] [rbp-10h] BYREF
  ULONG Type; // [rsp+98h] [rbp+40h] BYREF

  Data = 0;
  RequiredSize = 0;
  SymbolicLinkList = 0LL;
  Type = 0;
  v7 = 0;
  if ( a2 )
  {
    if ( IoGetDeviceInterfaces(&GUID_DEVICE_PROCESSOR, Pdo, 0, &SymbolicLinkList) >= 0 )
    {
      if ( *SymbolicLinkList )
      {
        ExFreePoolWithTag(SymbolicLinkList, 0);
        if ( IoGetDevicePropertyData(Pdo, &PROCESSOR_NUMBER_PKEY, 0, 0, 4u, &Data, &RequiredSize, &Type) >= 0
          && Type == 7 )
        {
          v8 = Data;
          if ( (int)HalGetProcessorIdByNtNumber(Data, (__int64)a4) >= 0 )
          {
            *a3 = v8;
            return 1;
          }
        }
      }
    }
  }
  else if ( IoGetDevicePropertyData(Pdo, &DEVPKEY_Spare_Processor_Apic_Id, 0, 0, 4u, a4, &RequiredSize, &Type) >= 0
         && Type == 7 )
  {
    *a3 = -1;
    return 1;
  }
  return v7;
}
