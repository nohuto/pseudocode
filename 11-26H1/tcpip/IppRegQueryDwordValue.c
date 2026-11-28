/*
 * XREFs of IppRegQueryDwordValue @ 0x140265F10
 * Callers:
 *     Ipv6ReloadRegistryConfig @ 0x14012E0BC (Ipv6ReloadRegistryConfig.c)
 *     IppStartBatching @ 0x140155FB8 (IppStartBatching.c)
 *     IppInitializeProtocolSettings @ 0x140187840 (IppInitializeProtocolSettings.c)
 *     IppStartProtocolManager @ 0x140187BD0 (IppStartProtocolManager.c)
 *     IppStartRouteManager @ 0x14018C130 (IppStartRouteManager.c)
 *     Ipv4ReloadRegistryConfig @ 0x1401A2AEC (Ipv4ReloadRegistryConfig.c)
 *     NlStartup @ 0x14028EC04 (NlStartup.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

NTSTATUS __fastcall IppRegQueryDwordValue(PCWSTR SourceString, PCWSTR a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  NTSTATUS v7; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD KeyValueInformation[128]; // [rsp+80h] [rbp-80h] BYREF

  KeyHandle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  ResultLength = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    v7 = ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValueFullInformation,
           KeyValueInformation,
           0x200u,
           &ResultLength);
    if ( v7 >= 0 )
    {
      if ( KeyValueInformation[1] == 4 )
        *a3 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
      else
        v7 = -1073741776;
    }
    ZwClose(KeyHandle);
    return v7;
  }
  return result;
}
