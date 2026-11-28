/*
 * XREFs of IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x14027C2C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpNlShimMarshalForwardFields @ 0x140173938 (WfpNlShimMarshalForwardFields.c)
 *     IpIsPacketFragmentGrouped @ 0x1401982E4 (IpIsPacketFragmentGrouped.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPsecDerefFwdState @ 0x140268C18 (IPsecDerefFwdState.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 */

char __fastcall IPSecForwardInboundTunnelFilterCalloutClassifyV6(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  _QWORD *v13; // rbx
  __int64 v15; // [rsp+50h] [rbp-1A8h] BYREF
  _BYTE *v16; // [rsp+58h] [rbp-1A0h]
  __int64 v17; // [rsp+60h] [rbp-198h] BYREF
  _BYTE v18[96]; // [rsp+70h] [rbp-188h] BYREF
  _BYTE v19[240]; // [rsp+D0h] [rbp-128h] BYREF

  v17 = 0LL;
  memset(v18, 0, sizeof(v18));
  v15 = 0LL;
  LODWORD(v16) = 0;
  WORD2(v16) = 0;
  if ( !a1 )
  {
    WfpNlShimMarshalForwardFields(*(_DWORD **)(a2 + 8), (__int64)v19);
    HIDWORD(v15) = 15;
    LOWORD(v15) = 10;
    a1 = &v15;
    v16 = v19;
  }
  v10 = a1[1];
  LOBYTE(v11) = 0;
  if ( *(_DWORD *)(v10 + 144) == 3 )
    v11 = *(_DWORD *)(v10 + 152);
  v12 = v11 & 0x40;
  if ( gIPsecFwdStateTrackingEnabledV6 )
  {
    if ( !v12 )
    {
      LOBYTE(v12) = IpIsPacketFragmentGrouped(41, a3);
      if ( (_BYTE)v12 )
        goto LABEL_7;
    }
  }
  else if ( v12 )
  {
LABEL_7:
    *a7 = 4098;
    return v12;
  }
  v13 = (_QWORD *)a3;
  do
  {
    LOBYTE(v12) = IPSecInboundTunnelFilterCalloutClassifyCommon(
                    6,
                    (_DWORD)a1,
                    a2,
                    (unsigned int)&off_1401E0230,
                    a3,
                    a5,
                    (__int64)&v17,
                    (__int64)v18,
                    (__int64)a7);
    if ( *a7 != 4098 )
      break;
    v13 = (_QWORD *)*v13;
  }
  while ( v13 );
  if ( v17 )
    LOBYTE(v12) = IPsecDerefFwdState(v17);
  return v12;
}
