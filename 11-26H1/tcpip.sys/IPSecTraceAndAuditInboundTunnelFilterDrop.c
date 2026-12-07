/*
 * XREFs of IPSecTraceAndAuditInboundTunnelFilterDrop
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     IPSecAuditEvent
 *     IPSecLogWfpIncomingValues
 *     WfpErrorToNtStatus
 *     WPP_SF_sq
 */

void __fastcall IPSecTraceAndAuditInboundTunnelFilterDrop(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  __int64 v8; // rcx
  int *v9; // rcx
  __int64 v10; // xmm0_8
  int v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+34h] [rbp-24h]
  __int64 v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+40h] [rbp-18h]

  v13 = 0LL;
  v14 = 0;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_sq(
      WPP_GLOBAL_Control->Logger,
      0x24u,
      (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids,
      *(const char **)a2,
      a3);
  }
  IPSecLogWfpIncomingValues((__int64)v7, a1);
  if ( (unsigned int)WfpErrorToNtStatus(a4) == -1070202873 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(a2 + 8) == 6 )
    {
      v9 = *(int **)(v8 + 16LL * *(unsigned int *)(a2 + 12) + 8);
      v11 = 6;
      v10 = *(_QWORD *)(v9 + 1);
      v12 = *v9;
      v14 = v9[3];
      v13 = v10;
    }
    else
    {
      v12 = *(_DWORD *)(v8 + 16LL * *(unsigned int *)(a2 + 12) + 8);
      v11 = 4;
    }
    IPSecAuditEvent(&v11, 0, 0x1363u);
  }
}
