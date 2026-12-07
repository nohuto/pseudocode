/*
 * XREFs of IopGetRegistryValues
 * Callers:
 *     pIoQueryBusDescription
 *     pIoQueryDeviceDescription
 * Callees:
 *     IopGetRegistryValue
 */

NTSTATUS __fastcall IopGetRegistryValues(HANDLE KeyHandle, _QWORD *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  NTSTATUS result; // eax
  NTSTATUS RegistryValue; // ecx

  v2 = a2 + 1;
  *a2 = 0LL;
  v3 = a2 + 2;
  a2[1] = 0LL;
  a2[2] = 0LL;
  result = IopGetRegistryValue(KeyHandle, L"Identifier", 40, a2);
  if ( (int)(result + 0x80000000) < 0 || result == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    result = IopGetRegistryValue(KeyHandle, L"Configuration Data", 36, v2);
    if ( ((result + 0x80000000) & 0x80000000) != 0 || result == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      RegistryValue = IopGetRegistryValue(KeyHandle, L"Component Information", 24, v3);
      if ( RegistryValue < 0 )
      {
        result = 0;
        if ( RegistryValue != STATUS_OBJECT_NAME_NOT_FOUND )
        {
          return RegistryValue;
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}
