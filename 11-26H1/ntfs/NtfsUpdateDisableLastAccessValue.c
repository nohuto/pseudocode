/*
 * XREFs of NtfsUpdateDisableLastAccessValue @ 0x1400E1780
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1402891EC (NtfsInitializeCompatibilityModeKeyPath.c)
 *     NtfsSetDWordValueKey @ 0x14029205C (NtfsSetDWordValueKey.c)
 */

__int64 __fastcall NtfsUpdateDisableLastAccessValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _UNICODE_STRING v5; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  DestinationString = 0LL;
  result = NtfsInitializeCompatibilityModeKeyPath(a1, a2, a3, a4);
  if ( (int)result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, &NtfsCompatibilityModeKeyPath);
    RtlInitUnicodeString(&v5, L"NtfsDisableLastAccessUpdate");
    return NtfsSetDWordValueKey(&DestinationString, &v5, (unsigned int)dword_140099CC4);
  }
  return result;
}
