/*
 * XREFs of IPSecResponderNegotiateSa
 * Callers:
 *     IPSecResponderCreateSPIHndlr
 * Callees:
 *     __security_check_cookie
 *     IPSecNegotiateSa
 *     IPSecTraceFilterFromIndexingInfo
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WPP_SF_q
 */

__int64 __fastcall IPSecResponderNegotiateSa(_DWORD *a1, unsigned __int64 *a2, int *a3, __int64 *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int128 v12; // [rsp+38h] [rbp-40h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  WfpTraceEnterFunction("IPSecResponderNegotiateSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids, *a2);
  }
  v12 = *a2;
  v8 = IPSecNegotiateSa((__int64)a1, a3, a4, (const GUID *)&v12, &v11);
  v9 = v8;
  if ( v8 )
  {
    WfpReportErrorIPSec(v8, "IPSecResponderNegotiateSa", 175LL);
  }
  else
  {
    *(_QWORD *)(v11 + 288) = *a2;
  }
  return v9;
}
