/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x18005327C
 * Callers:
 *     GetDynamicTimeZoneInformation @ 0x180052850 (GetDynamicTimeZoneInformation.c)
 *     RetrieveTimeZoneInformation @ 0x180052E60 (RetrieveTimeZoneInformation.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x180053A80 (RtlpGetDynamicTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

__int64 __fastcall GetDynamicTimeZoneInformationRaw(PVOID SystemInformation)
{
  int v1; // eax

  if ( *(_DWORD *)(BaseStaticServerData + 2864) != -1 )
    return GetClientDynamicTimeZoneInformation(SystemInformation);
  v1 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
  if ( v1 >= 0 )
    return MEMORY[0x7FFE0240];
  BaseSetLastNTError(v1);
  return 0xFFFFFFFFLL;
}
