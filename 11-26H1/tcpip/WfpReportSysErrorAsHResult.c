/*
 * XREFs of WfpReportSysErrorAsHResult @ 0x140131128
 * Callers:
 *     WfpAleAuditEvent @ 0x140081D40 (WfpAleAuditEvent.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 *     BfeArrayValidate @ 0x1401A230C (BfeArrayValidate.c)
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpReportSysErrorAsHResult(__int64 a1, const char *a2, int a3)
{
  __int64 v3; // rbx

  v3 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      a2,
      a3);
  }
  return v3;
}
