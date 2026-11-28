/*
 * XREFs of WPP_SF_sD @ 0x1C0154078
 * Callers:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpUpdateConnectionContext @ 0x1C0008750 (WfpUpdateConnectionContext.c)
 *     IppProcessDeliverList @ 0x1C0011FA0 (IppProcessDeliverList.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00223C0 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C002D41C (WfpAleFindPeerInformationForPeerName.c)
 *     IppCreateCompartment @ 0x1C008D014 (IppCreateCompartment.c)
 *     IpAttachNlClient @ 0x1C0094C90 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C0094E40 (IppRegisterNlClientReceiver.c)
 *     Ipv4AttachFlProvider @ 0x1C009FF50 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00A00A0 (Ipv6AttachFlProvider.c)
 *     IppStartNlp @ 0x1C00A2BB0 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00A2C10 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C00A7060 (IppStartNsip.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsWinError @ 0x1C015420C (WfpReportSysErrorAsWinError.c)
 *     IppRemoveCompartment @ 0x1C0163BC0 (IppRemoveCompartment.c)
 *     IppStopModules @ 0x1C01EF494 (IppStopModules.c)
 *     IppStartModules @ 0x1C02149E0 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v5; // r10
  __int64 v6; // r10
  const char *v7; // rcx
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = "NULL";
  if ( a4 )
    v7 = a4;
  return pfnWppTraceMessage(a1, 43LL, a3, a2, v7, v6, va, 4LL, 0LL);
}
