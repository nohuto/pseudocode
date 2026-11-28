/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x14026BD80
 * Callers:
 *     <none>
 * Callees:
 *     WfpTlShimMarshalOutTransportFields @ 0x140119E28 (WfpTlShimMarshalOutTransportFields.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 */

__int64 __fastcall IPSecOutboundTunnelFilterCalloutClassifyV6(__int64 *a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp-138h] BYREF
  _BYTE *v9; // [rsp+58h] [rbp-130h]
  _BYTE v10[256]; // [rsp+60h] [rbp-128h] BYREF

  v8 = 0LL;
  v6 = a2;
  LODWORD(v9) = 0;
  WORD2(v9) = 0;
  if ( !a1 )
  {
    WfpTlShimMarshalOutTransportFields(*(_QWORD *)(a2 + 8), (__int64)v10);
    HIDWORD(v8) = 16;
    LOWORD(v8) = 18;
    a1 = &v8;
    v9 = v10;
  }
  return IPSecOutboundTunnelFilterCalloutClassifyCommon((_DWORD)a1, v6, a3, a5);
}
