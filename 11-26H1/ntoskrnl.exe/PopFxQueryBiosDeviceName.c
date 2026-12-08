/*
 * XREFs of PopFxQueryBiosDeviceName
 * Callers:
 *     PopFxFindDeviceAndAllocateUniqueId
 * Callees:
 *     ExAllocatePool2
 *     IoGetDevicePropertyData
 */

NTSTATUS __fastcall PopFxQueryBiosDeviceName(__int64 a1, UNICODE_STRING *a2)
{
  NTSTATUS result; // eax
  PVOID Data; // rdi
  unsigned __int16 v6; // bx
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+8h] BYREF
  ULONG Type; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(NumberOfBytes) = 0;
  Type = 0;
  result = IoGetDevicePropertyData(
             *(PDEVICE_OBJECT *)(a1 + 32),
             &DEVPKEY_Device_BiosDeviceName,
             0,
             0,
             0,
             0LL,
             (PULONG)&NumberOfBytes,
             &Type);
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    if ( (unsigned int)NumberOfBytes >= 0xFFFE )
    {
      return result;
    }
    Data = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'MXFP');
    if ( !Data )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v6 = NumberOfBytes;
  }
  else
  {
    if ( result < 0 )
    {
      return result;
    }
    Data = 0LL;
    v6 = 0;
  }
  result = IoGetDevicePropertyData(
             *(PDEVICE_OBJECT *)(a1 + 32),
             &DEVPKEY_Device_BiosDeviceName,
             0,
             0,
             v6,
             Data,
             (PULONG)&NumberOfBytes,
             &Type);
  if ( result >= 0 )
  {
    a2->MaximumLength = v6;
    a2->Length = v6 - 2;
    a2->Buffer = (wchar_t *)Data;
  }
  return result;
}
