/*
 * XREFs of IPSecCheckMethodBufferedOutputParam @ 0x140281E44
 * Callers:
 *     IPSecQuerySaPropertiesHndlr @ 0x140272D6C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x140272EE0 (IPSecResponderCreateSPIHndlr.c)
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x1402735F0 (IPsecGetS2STunnelInterfaceHndlr.c)
 *     IPsecQueryOffloadDone @ 0x140273694 (IPsecQueryOffloadDone.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x140281D28 (IPSecQueryGlobalStatisticsHndlr.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCheckMethodBufferedOutputParam(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax

  v2 = 0LL;
  if ( (unsigned int)a1 < a2 )
  {
    v4 = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecCheckMethodBufferedOutputParam", -1073741789);
    v2 = v4;
    if ( v4 )
      WfpReportErrorIPSec(v4, (int)"IPSecCheckMethodBufferedOutputParam", 47);
  }
  return v2;
}
