/*
 * XREFs of ?IsOS_OS_FASTUSERSWITCHING@@YAHXZ @ 0x180307794
 * Callers:
 *     ?Init@CSwitchUserDataEngine@@QEAAJXZ @ 0x18012E264 (-Init@CSwitchUserDataEngine@@QEAAJXZ.c)
 *     ?OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18030EA10 (-OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?IsSLSAllowMultipleSessionsSet@@YAHXZ @ 0x180307828 (-IsSLSAllowMultipleSessionsSet@@YAHXZ.c)
 */

BOOL IsOS_OS_FASTUSERSWITCHING(void)
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  __int16 v2; // [rsp+138h] [rbp-20h]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return (v2 & 0x110) != 0 && (unsigned int)IsSLSAllowMultipleSessionsSet();
  return result;
}
