/*
 * XREFs of _CmGetDeviceInterfaceClassGuid
 * Callers:
 *     _CmGetDeviceInterfaceMappedPropertyFromComposite
 *     IopProcessSetInterfaceState
 *     PiSwCompleteCreate
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceInterfaceSubkeyPath
 *     RtlInitUnicodeStringEx
 *     ScanHexFormat
 */

int __fastcall CmGetDeviceInterfaceClassGuid(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int result; // eax
  unsigned int i; // edx
  __int64 v6; // rcx
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-29h] BYREF
  __int128 v8; // [rsp+80h] [rbp-19h] BYREF
  WCHAR SourceString[40]; // [rsp+90h] [rbp-9h] BYREF

  DestinationString = 0LL;
  result = CmGetDeviceInterfaceSubkeyPath(a1, a2, 1, SourceString, 0LL, 0);
  if ( !result )
  {
    return -1073741595;
  }
  if ( result == -1073741789 )
  {
    SourceString[38] = 0;
  }
  else if ( result < 0 )
  {
    return result;
  }
  result = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( result >= 0 )
  {
    v8 = 0LL;
    if ( (unsigned int)ScanHexFormat(
                         DestinationString.Buffer,
                         DestinationString.Length >> 1,
                         L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                         a3,
                         a3 + 4,
                         a3 + 6,
                         &v8,
                         (char *)&v8 + 2,
                         (char *)&v8 + 4,
                         (char *)&v8 + 6,
                         (char *)&v8 + 8,
                         (char *)&v8 + 10,
                         (char *)&v8 + 12,
                         (char *)&v8 + 14) == -1 )
    {
      return -1073741811;
    }
    else
    {
      for ( i = 0; i < 8; ++i )
      {
        v6 = (int)i;
        *(_BYTE *)(a3 + v6 + 8) = SourceString[v6 - 8];
      }
      return 0;
    }
  }
  return result;
}
