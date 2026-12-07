/*
 * XREFs of IPSecInboundTransportFilterCalloutClassifyV4
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IPSecAuditEvent
 *     IPSecInboundTransportFilterCalloutClassifyCommon
 *     IPSecLogWfpIncomingValues
 *     WfpTlShimMarshalInTransportFields
 *     WPP_SF_q
 */

void __fastcall IPSecInboundTransportFilterCalloutClassifyV4(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _DWORD *a7)
{
  __int16 *v9; // rbx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  __int64 v11; // rax
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE *v14; // [rsp+50h] [rbp-B0h]
  _DWORD v15[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h]
  _BYTE v18[240]; // [rsp+70h] [rbp-90h] BYREF

  v12 = 0;
  v13 = 0LL;
  v9 = a1;
  LODWORD(v14) = 0;
  WORD2(v14) = 0;
  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v18);
    HIDWORD(v13) = 15;
    LOWORD(v13) = 12;
    v9 = (__int16 *)&v13;
    v14 = v18;
  }
  IPSecInboundTransportFilterCalloutClassifyCommon(4u, v9, a2, a3, a5, a7, &v12);
  if ( *a7 == 4097 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids, a3);
    }
    IPSecLogWfpIncomingValues((__int64)v10, (__int64)v9);
    if ( v12 )
    {
      v11 = *((_QWORD *)v9 + 1);
      v16 = 0LL;
      v17 = 0;
      v15[0] = 4;
      v15[1] = *(_DWORD *)(v11 + 40);
      IPSecAuditEvent(v15, 0, 0x1363u);
    }
  }
}
