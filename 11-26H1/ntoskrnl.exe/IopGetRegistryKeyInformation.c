/*
 * XREFs of IopGetRegistryKeyInformation
 * Callers:
 *     PiDevCfgCopyDeviceKey
 *     pIoQueryBusDescription
 *     pIoQueryDeviceDescription
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryKey
 */

NTSTATUS __fastcall IopGetRegistryKeyInformation(HANDLE KeyHandle, _QWORD *a2)
{
  NTSTATUS result; // eax
  PVOID Pool2; // rbx
  NTSTATUS Key; // edi
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(NumberOfBytes) = 0;
  result = ZwQueryKey(KeyHandle, KeyFullInformation, 0LL, 0, (PULONG)&NumberOfBytes);
  if ( result == STATUS_BUFFER_TOO_SMALL || result == STATUS_BUFFER_OVERFLOW )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'eKoI');
    if ( Pool2 )
    {
      Key = ZwQueryKey(KeyHandle, KeyFullInformation, Pool2, NumberOfBytes, (PULONG)&NumberOfBytes);
      if ( Key < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
        return Key;
      }
      else
      {
        *a2 = Pool2;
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
