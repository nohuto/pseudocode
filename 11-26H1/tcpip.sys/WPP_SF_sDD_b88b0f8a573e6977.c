/*
 * XREFs of WPP_SF_sDD
 * Callers:
 *     ProcessAleForNonTcpIn
 *     ProcessAleForNonTcpOut
 *     ProcessInboundTransportLayerClassify
 *     ProcessOutboundTransportLayerClassify
 *     WFPDatagramDataShimV4
 *     WFPDatagramDataShimV6
 *     WfpIndicateSendControl
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 *     WfpReportInetAction
 * Callees:
 *     _guard_dispatch_icall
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
    {
      ++v5;
    }
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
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
