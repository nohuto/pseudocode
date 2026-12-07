/*
 * XREFs of DpiGetDeviceRegistryPaths
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     DpiCopyUnicodeString
 *     DpiGetRegistryPathFromPDO
 */

__int64 __fastcall DpiGetDeviceRegistryPaths(__int64 a1, _DEVICE_OBJECT *a2, __int64 a3)
{
  __int64 v3; // rdi
  const UNICODE_STRING *v4; // rbp
  unsigned int v5; // esi
  int v6; // ebx
  int RegistryPathFromPDO; // eax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = (const UNICODE_STRING *)(a3 + 40);
  v5 = 0;
  UnicodeString = 0LL;
  v6 = 0;
  while ( v6 != 2 )
  {
    if ( v6 == 1 && *(_BYTE *)(v3 + 480) )
    {
      RegistryPathFromPDO = DpiCopyUnicodeString(&UnicodeString, v4);
    }
    else
    {
      RegistryPathFromPDO = DpiGetRegistryPathFromPDO(a2, v6 == 0, &UnicodeString.Length);
    }
    v5 = RegistryPathFromPDO;
    if ( RegistryPathFromPDO >= 0 )
    {
      if ( v6 )
      {
        *(UNICODE_STRING *)(v3 + 528) = UnicodeString;
        v6 = 2;
      }
      else
      {
        *(UNICODE_STRING *)(v3 + 512) = UnicodeString;
        v6 = 1;
      }
    }
    *(_DWORD *)&UnicodeString.Length = 0;
    UnicodeString.Buffer = 0LL;
    if ( RegistryPathFromPDO < 0 )
    {
      RtlFreeUnicodeString(&UnicodeString);
      RtlFreeUnicodeString((PUNICODE_STRING)(v3 + 512));
      RtlFreeUnicodeString((PUNICODE_STRING)(v3 + 528));
      return v5;
    }
  }
  return v5;
}
