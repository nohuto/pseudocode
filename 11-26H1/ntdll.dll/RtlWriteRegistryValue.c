/*
 * XREFs of RtlWriteRegistryValue
 * Callers:
 *     RtlpSetTimeZoneInformationWorker
 *     RtlSetPortableOperatingSystem
 * Callees:
 *     NtClose
 *     RtlpGetRegistryHandle
 *     wcslen
 *     ZwSetValueKey
 */

NTSTATUS RtlWriteRegistryValue(
        ULONG RelativeTo,
        PCWSTR Path,
        PCWSTR ValueName,
        ULONG ValueType,
        PVOID ValueData,
        ULONG ValueLength)
{
  NTSTATUS result; // eax
  ULONG v10; // edi
  size_t v11; // rax
  NTSTATUS v12; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING ValueNamea; // [rsp+38h] [rbp-20h] BYREF

  KeyHandle = 0LL;
  ValueNamea = 0LL;
  result = RtlpGetRegistryHandle(RelativeTo, Path, 1, &KeyHandle);
  if ( result >= 0 )
  {
    v10 = ValueType & 0xFFFFFF;
    *(_QWORD *)&ValueNamea.Length = 0LL;
    ValueNamea.Buffer = (wchar_t *)ValueName;
    if ( ValueName )
    {
      v11 = 2 * wcslen(ValueName);
      if ( v11 >= 0xFFFE )
      {
        LOWORD(v11) = -4;
      }
      ValueNamea.Length = v11;
      ValueNamea.MaximumLength = v11 + 2;
    }
    v12 = ZwSetValueKey(KeyHandle, &ValueNamea, 0, v10, ValueData, ValueLength);
    if ( (RelativeTo & 0x40000000) == 0 )
    {
      NtClose(KeyHandle);
    }
    return v12;
  }
  return result;
}
