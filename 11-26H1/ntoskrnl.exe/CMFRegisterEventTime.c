/*
 * XREFs of CMFRegisterEventTime
 * Callers:
 *     NtMapCMFModule
 * Callees:
 *     __security_check_cookie
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

NTSTATUS __fastcall CMFRegisterEventTime(unsigned __int16 a1)
{
  int v1; // ebx
  NTSTATUS result; // eax
  const WCHAR *v3; // rdx
  NTSTATUS v4; // ebx
  HANDLE KeyHandle; // [rsp+40h] [rbp-49h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-41h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-39h] BYREF
  __int64 v8; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING v9; // [rsp+68h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-11h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp+1Fh] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+B8h] [rbp+2Fh] BYREF
  int v13; // [rsp+BCh] [rbp+33h]
  _BYTE Data[12]; // [rsp+C4h] [rbp+3Bh] BYREF

  v1 = a1;
  KeyHandle = 0LL;
  v8 = 0LL;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ResultLength = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\SYSTEM\\CurrentControlSet\\Control\\CMF\\SqmData");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  result = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( result >= 0 )
  {
    v8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v1 == 1 )
    {
      RtlInitUnicodeString(&ValueName, L"CMFStartTime");
      if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0
        && v13 == 11 )
      {
        v9 = 0LL;
        RtlInitUnicodeString(&v9, L"CMFLastStartTime");
        ZwSetValueKey(KeyHandle, &v9, 0, 0xBu, Data, 8u);
      }
      RtlInitUnicodeString(&ValueName, L"SystemStartTime");
      if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0
        && v13 == 11 )
      {
        v9 = 0LL;
        RtlInitUnicodeString(&v9, L"SystemLastStartTime");
        ZwSetValueKey(KeyHandle, &v9, 0, 0xBu, Data, 8u);
      }
    }
    else
    {
      if ( v1 == 2 )
      {
        v3 = L"CMFStartTime";
      }
      else
      {
        if ( v1 != 4 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v3 = L"CMFStopTime";
      }
      RtlInitUnicodeString(&ValueName, v3);
    }
    v4 = ZwSetValueKey(KeyHandle, &ValueName, 0, 0xBu, &v8, 8u);
    ZwClose(KeyHandle);
    return v4;
  }
  return result;
}
