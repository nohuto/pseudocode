/*
 * XREFs of PortOpenDeviceKey
 * Callers:
 *     PortGetDriverParameters
 *     PortGetLinkTimeoutValue
 *     PortGetRegistrySettings
 * Callees:
 *     __security_check_cookie
 *     PortpOpenParametersKey
 *     RtlStringCbPrintfW
 */

HANDLE __fastcall PortOpenDeviceKey(UNICODE_STRING *a1, unsigned int a2)
{
  HANDLE v3; // rdi
  HANDLE KeyHandle; // [rsp+20h] [rbp-89h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-81h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-71h] BYREF
  wchar_t pszDest[64]; // [rsp+70h] [rbp-39h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  v3 = PortpOpenParametersKey(a1);
  if ( v3 )
  {
    if ( a2 == -1 )
    {
      RtlStringCbPrintfW(pszDest, 0x80uLL, L"Device");
    }
    else
    {
      RtlStringCbPrintfW(pszDest, 0x80uLL, L"Device%d", a2);
    }
    RtlInitUnicodeString(&DestinationString, pszDest);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v3;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    ZwClose(v3);
  }
  return KeyHandle;
}
