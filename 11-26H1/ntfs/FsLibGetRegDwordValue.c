/*
 * XREFs of FsLibGetRegDwordValue @ 0x14011D0D4
 * Callers:
 *     FsLibProcessStorageSupportedFeaturesStack @ 0x14011CAC8 (FsLibProcessStorageSupportedFeaturesStack.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

__int64 __fastcall FsLibGetRegDwordValue(_UNICODE_STRING *a1, _UNICODE_STRING *a2, _DWORD *a3)
{
  NTSTATUS v5; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+70h] [rbp+27h] BYREF
  int v11; // [rsp+74h] [rbp+2Bh]
  int v12; // [rsp+78h] [rbp+2Fh]
  int v13; // [rsp+7Ch] [rbp+33h]

  ObjectAttributes.ObjectName = a1;
  *a3 = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v5 >= 0 )
  {
    v5 = ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, KeyValueInformation, 0x10u, &ResultLength);
    if ( v5 >= 0 )
    {
      if ( v11 == 4 && v12 == 4 )
        *a3 = v13;
      else
        v5 = -1073741788;
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
  }
  return (unsigned int)v5;
}
