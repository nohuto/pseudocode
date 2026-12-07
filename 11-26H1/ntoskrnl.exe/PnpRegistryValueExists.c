/*
 * XREFs of PnpRegistryValueExists
 * Callers:
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgMigrateRootDevice
 *     PiDevCfgQueryDriverNode
 * Callees:
 *     __security_check_cookie
 *     ZwQueryValueKey
 */

bool __fastcall PnpRegistryValueExists(void *a1, UNICODE_STRING *a2)
{
  NTSTATUS v2; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-28h] BYREF
  __int128 KeyValueInformation; // [rsp+38h] [rbp-20h] BYREF

  ResultLength = 0;
  KeyValueInformation = 0LL;
  v2 = ZwQueryValueKey(a1, a2, KeyValueBasicInformation, &KeyValueInformation, 0x10u, &ResultLength);
  return (int)(v2 + 0x80000000) < 0 || v2 == STATUS_BUFFER_OVERFLOW;
}
