/*
 * XREFs of RtlpGetNtProductTypeFromRegistry
 * Callers:
 *     PspSiloInitializeUserSharedData
 *     RtlGetNtProductType
 * Callees:
 *     __security_check_cookie
 *     RtlEqualUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall RtlpGetNtProductTypeFromRegistry(_DWORD *a1)
{
  NTSTATUS v2; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING String1; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v7[2]; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING ValueName; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING String2; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v10; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING v11; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v14; // [rsp+D4h] [rbp-2Ch]
  unsigned int v15; // [rsp+D8h] [rbp-28h]
  int v16; // [rsp+DCh] [rbp-24h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v7[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ProductOptions";
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ValueName.Buffer = L"ProductType";
  v7[0] = 8650882LL;
  v10.Buffer = L"LanmanNt";
  ResultLength = 0;
  v11.Buffer = L"ServerNt";
  *(_DWORD *)(&String1.MaximumLength + 1) = 0;
  String2.Buffer = L"WinNt";
  *(_QWORD *)&ValueName.Length = 1572886LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v7;
  *(_QWORD *)&v10.Length = 1179664LL;
  *(_QWORD *)&v11.Length = 1179664LL;
  *(_QWORD *)&String2.Length = 786442LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    v2 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x24u, &ResultLength);
    if ( v2 >= 0 )
    {
      if ( v14 != 1 || v15 < 2 )
      {
        goto LABEL_8;
      }
      String1.MaximumLength = v15;
      String1.Buffer = (wchar_t *)&v16;
      String1.Length = v15 - 2;
      if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
      {
        *a1 = 1;
      }
      else if ( RtlEqualUnicodeString(&String1, &v10, 1u) )
      {
        *a1 = 2;
      }
      else
      {
        if ( !RtlEqualUnicodeString(&String1, &v11, 1u) )
        {
LABEL_8:
          v2 = STATUS_BAD_DATA;
          goto LABEL_9;
        }
        *a1 = 3;
      }
    }
  }
LABEL_9:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v2;
}
