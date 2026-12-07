/*
 * XREFs of IopIsPciRootBus
 * Callers:
 *     IopMemQueryConflict
 * Callees:
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDeviceProperty
 */

NTSTATUS __fastcall IopIsPciRootBus(PDEVICE_OBJECT DeviceObject, _BYTE *a2)
{
  NTSTATUS result; // eax
  PVOID Pool2; // rdi
  NTSTATUS DeviceProperty; // ebx
  const wchar_t *i; // rbx
  ULONG BufferLength; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0;
  BufferLength = 0;
  result = IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, 0, 0LL, &BufferLength);
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, BufferLength, '  pP');
    if ( Pool2 )
    {
      DeviceProperty = IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, BufferLength, Pool2, &BufferLength);
      if ( DeviceProperty < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
        return DeviceProperty;
      }
      else
      {
        for ( i = (const wchar_t *)Pool2; *i; ++i )
        {
          if ( !wcsicmp(i, L"ACPI\\PNP0A03") || !wcsicmp(i, L"ACPI\\PNP0A08") )
          {
            *a2 = 1;
            break;
          }
          while ( *i )
          {
            ++i;
          }
        }
        ExFreePoolWithTag(Pool2, 0);
        return 0;
      }
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
