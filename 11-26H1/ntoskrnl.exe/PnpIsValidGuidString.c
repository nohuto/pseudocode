/*
 * XREFs of PnpIsValidGuidString
 * Callers:
 *     _CmGetCommonClassRegKeyPath
 *     _CmGetDeviceContainerIdFromBase
 *     _CmGetDeviceInterfaceName
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _CmValidateDeviceContainerName
 *     _CmValidateInstallerClassName
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     __security_check_cookie
 *     RtlInitUnicodeStringEx
 *     ScanHexFormat
 */

char __fastcall PnpIsValidGuidString(PCWSTR SourceString)
{
  unsigned int i; // r8d
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp+17h] BYREF
  __int128 v4; // [rsp+80h] [rbp+27h] BYREF
  __int128 v5; // [rsp+90h] [rbp+37h] BYREF

  DestinationString = 0LL;
  v4 = 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, SourceString) < 0 )
  {
    return 0;
  }
  if ( DestinationString.MaximumLength >> 1 != 39 )
  {
    return 0;
  }
  v5 = 0LL;
  if ( (unsigned int)ScanHexFormat(
                       DestinationString.Buffer,
                       DestinationString.Length >> 1,
                       L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                       &v4,
                       (char *)&v4 + 4,
                       (char *)&v4 + 6,
                       &v5,
                       (char *)&v5 + 2,
                       (char *)&v5 + 4,
                       (char *)&v5 + 6,
                       (char *)&v5 + 8,
                       (char *)&v5 + 10,
                       (char *)&v5 + 12,
                       (char *)&v5 + 14) == -1 )
  {
    return 0;
  }
  for ( i = 0; i < 8; ++i )
  {
    ;
  }
  return 1;
}
