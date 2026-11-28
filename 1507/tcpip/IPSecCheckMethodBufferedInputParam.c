/*
 * XREFs of IPSecCheckMethodBufferedInputParam @ 0x1C020BE04
 * Callers:
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0174F5C (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02092CC (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C02094F8 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C02095C0 (IPSecNotifyStatusHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0209740 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02098BC (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0209BD4 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0209DD4 (IPSecUpdateSaInfoHndlr.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0154170 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCheckMethodBufferedInputParam(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax

  v2 = 0LL;
  if ( (unsigned int)a1 < a2 )
  {
    v3 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecCheckMethodBufferedInputParam", -1073741789);
    v2 = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPSecCheckMethodBufferedInputParam");
  }
  return v2;
}
