/*
 * XREFs of NtfsUpdateDisableLastAccessValue
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsInitializeCompatibilityModeKeyPath
 *     NtfsSetDWordValueKey
 */

NTSTATUS __fastcall NtfsUpdateDisableLastAccessValue(__int64 a1)
{
  NTSTATUS result; // eax
  UNICODE_STRING v2; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0LL;
  DestinationString = 0LL;
  result = NtfsInitializeCompatibilityModeKeyPath(a1);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, NtfsCompatibilityModeKeyPath);
    RtlInitUnicodeString(&v2, L"NtfsDisableLastAccessUpdate");
    return NtfsSetDWordValueKey(&DestinationString, &v2, dword_140099CC4);
  }
  return result;
}
