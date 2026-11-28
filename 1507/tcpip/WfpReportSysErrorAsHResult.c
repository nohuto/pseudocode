/*
 * XREFs of WfpReportSysErrorAsHResult @ 0x1C01541C4
 * Callers:
 *     WfpAleAuditEvent @ 0x1C014D318 (WfpAleAuditEvent.c)
 *     BfeArrayValidate @ 0x1C0175E18 (BfeArrayValidate.c)
 * Callees:
 *     WPP_SF_sd @ 0x1C01540F0 (WPP_SF_sd_ea_1C01540F0.c)
 */

__int64 __fastcall WfpReportSysErrorAsHResult(__int64 a1, const char *a2, __int64 a3)
{
  int v4; // [rsp+20h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    v4 = a3;
    WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, a3, a2, v4);
  }
  return -1073741823LL;
}
