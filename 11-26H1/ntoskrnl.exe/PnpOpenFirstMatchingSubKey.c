/*
 * XREFs of PnpOpenFirstMatchingSubKey
 * Callers:
 *     PiDevCfgConfigureDeviceLocation
 *     PiQueryRemovableDeviceOverride
 * Callees:
 *     IopOpenRegistryKeyEx
 *     RtlInitUnicodeString
 */

NTSTATUS __fastcall PnpOpenFirstMatchingSubKey(PCWSTR SourceString, void *a2, __int64 a3, __int64 a4, HANDLE *a5)
{
  const WCHAR *v6; // rbx
  NTSTATUS result; // eax
  __int64 v8; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF

  v6 = SourceString;
  DestinationString = 0LL;
  if ( !SourceString || !a2 || !a5 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *a5 = 0LL;
  result = STATUS_OBJECT_NAME_NOT_FOUND;
  if ( *SourceString )
  {
    do
    {
      RtlInitUnicodeString(&DestinationString, v6);
      result = IopOpenRegistryKeyEx(a5, a2, &DestinationString, 0x20019u);
      if ( result >= 0 )
      {
        break;
      }
      *a5 = 0LL;
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( v6[v8] );
      v6 += v8 + 1;
    }
    while ( *v6 );
  }
  return result;
}
