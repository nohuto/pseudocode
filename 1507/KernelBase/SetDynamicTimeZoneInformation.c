/*
 * XREFs of SetDynamicTimeZoneInformation @ 0x1800BF4E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     DTZItoRTL_DTZI @ 0x1800537E4 (DTZItoRTL_DTZI.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x1800724EC (RtlSetClientDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall SetDynamicTimeZoneInformation(const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation)
{
  BOOL v1; // ebx
  int v2; // eax
  _BYTE SystemInformation[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DTZItoRTL_DTZI((__int64)lpTimeZoneInformation, (__int64)SystemInformation);
  if ( *(_DWORD *)(BaseStaticServerData + 2864) != -1 )
    return RtlSetClientDynamicTimeZoneInformation(SystemInformation);
  v2 = NtSetSystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u);
  v1 = 0;
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return v1;
}
