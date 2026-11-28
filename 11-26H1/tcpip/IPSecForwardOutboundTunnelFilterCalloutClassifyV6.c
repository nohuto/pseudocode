/*
 * XREFs of IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x14026B3C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpNlShimMarshalForwardFields @ 0x140173938 (WfpNlShimMarshalForwardFields.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecOutboundForwardDoTunnelProcessing @ 0x140268894 (IPSecOutboundForwardDoTunnelProcessing.c)
 *     IPsecDerefFwdState @ 0x140268C18 (IPsecDerefFwdState.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 */

char __fastcall IPSecForwardOutboundTunnelFilterCalloutClassifyV6(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 v7; // rbx
  char result; // al
  int v12; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v15; // [rsp+60h] [rbp-A0h]
  _BYTE v16[96]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[240]; // [rsp+D0h] [rbp-30h] BYREF

  v7 = 0LL;
  v13 = 0LL;
  memset(v16, 0, sizeof(v16));
  v14 = 0LL;
  LODWORD(v15) = 0;
  WORD2(v15) = 0;
  if ( !a1 )
  {
    WfpNlShimMarshalForwardFields(*(_DWORD **)(a2 + 8), (__int64)v17);
    HIDWORD(v14) = 15;
    LOWORD(v14) = 10;
    a1 = &v14;
    v15 = v17;
  }
  result = IPSecOutboundForwardDoTunnelProcessing(41, (__int64)a3, (__int64)a1);
  if ( result )
  {
    do
    {
      result = IPSecOutboundTunnelFilterCalloutClassifyCommon(
                 (_DWORD)a1,
                 a2,
                 (_DWORD)a3,
                 a5,
                 v12,
                 (__int64)&v13,
                 (__int64)v16,
                 (__int64)&off_1401E02C8,
                 (__int64)a7);
      if ( *a7 != 4098 )
        break;
      a3 = (_QWORD *)*a3;
    }
    while ( a3 );
    v7 = v13;
  }
  else
  {
    *a7 = 4098;
  }
  if ( v7 )
    return IPsecDerefFwdState(v7);
  return result;
}
