/*
 * XREFs of WfpReportSysErrorAsWinError @ 0x1C015420C
 * Callers:
 *     WfpAlepCreateTokenFromLogonId @ 0x1C0004EE4 (WfpAlepCreateTokenFromLogonId.c)
 *     WfpMidlObjectDecode @ 0x1C018EBEC (WfpMidlObjectDecode.c)
 *     IPsecFwdStateLog @ 0x1C02046A4 (IPsecFwdStateLog.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C0154078 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpReportSysErrorAsWinError(__int64 a1, const char *a2, int a3)
{
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
      a2,
      a3);
  }
  return -1073741823LL;
}
