/*
 * XREFs of IPSecForwardInboundTunnelFilterCalloutClassifyV6
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IpIsPacketFragmentGrouped
 *     IPsecDerefFwdState
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     memset
 *     WfpNlShimMarshalForwardFields
 */

char __fastcall IPSecForwardInboundTunnelFilterCalloutClassifyV6(
        __int64 *a1,
        __int64 a2,
        NET_BUFFER_LIST *a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _DWORD *a7)
{
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  SLIST_HEADER *Alignment; // rbx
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
  {
    v11 = *(_DWORD *)(v10 + 152);
  }
  v12 = v11 & 0x40;
  if ( gIPsecFwdStateTrackingEnabledV6 )
  {
    if ( !v12 )
    {
      LOBYTE(v12) = IpIsPacketFragmentGrouped(41, (__int64)a3);
      if ( (_BYTE)v12 )
      {
        goto LABEL_7;
      }
    }
  }
  else if ( v12 )
  {
LABEL_7:
    *a7 = 4098;
    return v12;
  }
  Alignment = (SLIST_HEADER *)a3;
  do
  {
    LOBYTE(v12) = IPSecInboundTunnelFilterCalloutClassifyCommon(
                    6u,
                    (__int64)a1,
                    a2,
                    (__int64)&off_1401E0230,
                    a3,
                    a5,
                    &v17,
                    (__int64)v18,
                    a7);
    if ( *a7 != 4098 )
    {
      break;
    }
    Alignment = (SLIST_HEADER *)Alignment->Alignment;
  }
  while ( Alignment );
  if ( v17 )
  {
    LOBYTE(v12) = IPsecDerefFwdState(v17);
  }
  return v12;
}
