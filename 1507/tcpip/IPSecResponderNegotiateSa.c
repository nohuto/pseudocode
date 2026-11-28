/*
 * XREFs of IPSecResponderNegotiateSa @ 0x1C0174AA4
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x1C02098BC (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 *     WfpTraceEnterFunction @ 0x1C018EBA8 (WfpTraceEnterFunction.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0202E8C (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecNegotiateSa @ 0x1C0205798 (IPSecNegotiateSa.c)
 */

__int64 __fastcall IPSecResponderNegotiateSa(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-40h] BYREF

  v11 = 0LL;
  WfpTraceEnterFunction("IPSecResponderNegotiateSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_cd1fcb0323d9fdcf86d50bc92a327c92_Traceguids, *a2);
  }
  v12[1] = 0LL;
  v12[0] = *a2;
  v8 = IPSecNegotiateSa(a1, a3, a4, (unsigned int)v12, (__int64)&v11);
  v9 = v8;
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPSecResponderNegotiateSa");
  else
    *(_QWORD *)(v11 + 288) = *a2;
  return v9;
}
