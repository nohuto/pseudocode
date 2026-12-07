/*
 * XREFs of EtwCheckSecurityLoggerAccess
 * Callers:
 *     EtwpCheckNotificationAccess
 *     EtwpQueryTrace
 *     NtSetInformationProcess
 * Callees:
 *     RtlTestProtectedAccess
 */

__int64 __fastcall EtwCheckSecurityLoggerAccess(PS_PROTECTION *a1, char a2)
{
  if ( a2 )
  {
    return RtlTestProtectedAccess(a1[1530], (PS_PROTECTION)49) == 0 ? 0xC0000022 : 0;
  }
  else
  {
    return 0LL;
  }
}
