/*
 * XREFs of IPSecInboundTransportFilterCalloutClassifyV4 @ 0x14027CA40
 * Callers:
 *     <none>
 * Callees:
 *     WfpTlShimMarshalInTransportFields @ 0x14011F250 (WfpTlShimMarshalInTransportFields.c)
 *     IPSecAuditEvent @ 0x140136CA8 (IPSecAuditEvent.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecLogWfpIncomingValues @ 0x14026B9A0 (IPSecLogWfpIncomingValues.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027CB70 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 */

void __fastcall IPSecInboundTransportFilterCalloutClassifyV4(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  int v8; // edi
  __int64 *v9; // rbx
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rax
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE *v14; // [rsp+50h] [rbp-B0h]
  _DWORD v15[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h]
  _BYTE v18[240]; // [rsp+70h] [rbp-90h] BYREF

  v12 = 0;
  v8 = a2;
  v13 = 0LL;
  v9 = a1;
  LODWORD(v14) = 0;
  WORD2(v14) = 0;
  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v18);
    HIDWORD(v13) = 15;
    LOWORD(v13) = 12;
    v9 = &v13;
    v14 = v18;
  }
  IPSecInboundTransportFilterCalloutClassifyCommon(4, (_DWORD)v9, v8, a5, (__int64)a7, (__int64)&v12);
  if ( *a7 == 4097 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids, a3);
    }
    IPSecLogWfpIncomingValues((__int64)v10, (__int64)v9);
    if ( v12 )
    {
      v11 = v9[1];
      v16 = 0LL;
      v17 = 0;
      v15[0] = 4;
      v15[1] = *(_DWORD *)(v11 + 40);
      IPSecAuditEvent(v15, 0, 0x1363u);
    }
  }
}
