/*
 * XREFs of WPP_SF_sDD @ 0x140153550
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x14007B680 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessAleForNonTcpIn @ 0x1400C8000 (ProcessAleForNonTcpIn.c)
 *     ProcessAleForNonTcpOut @ 0x1400C8250 (ProcessAleForNonTcpOut.c)
 *     WfpIndicateSendControl @ 0x1400C8CF0 (WfpIndicateSendControl.c)
 *     WfpReportInetAction @ 0x1400C9210 (WfpReportInetAction.c)
 *     WFPDatagramDataShimV4 @ 0x1401418C0 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x140141ED0 (WFPDatagramDataShimV6.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_sDD(__int64 a1, __int64 a2, __int64 a3, const char *a4, ...)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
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
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
           17LL,
           a4,
           v6,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL);
}
