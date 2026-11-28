/*
 * XREFs of IPSecIsOnlyActiveIPsec @ 0x1C0171990
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C013CB6C (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C016F404 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPSecGetFilterEnumHandle @ 0x1C0171590 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C0171C54 (IPsecIsFilterLoopback.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C01FBE38 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecIsOnlyActiveIPsec(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned __int16 *a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  unsigned int v9; // ebx
  int v11; // esi
  int v12; // r12d
  int v13; // r13d
  __int16 v14; // di
  int v15; // r14d
  int v16; // r15d
  int NextFilter; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int16 v20; // ax
  int v21; // eax
  int v22; // r11d
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C8h]
  __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v29; // [rsp+60h] [rbp-A8h]
  _QWORD *v30; // [rsp+68h] [rbp-A0h]
  __int64 v31; // [rsp+70h] [rbp-98h]
  _DWORD v32[16]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v33[16]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v34[36]; // [rsp+F8h] [rbp-10h] BYREF

  v31 = a5;
  v30 = a6;
  v9 = 1;
  v29 = a7;
  v26 = 0LL;
  LODWORD(v28) = 0;
  v11 = 0;
  v24 = 0LL;
  v27 = 0LL;
  memset(v34, 0, 280);
  memset(v33, 0, sizeof(v33));
  memset(v32, 0, sizeof(v32));
  if ( a1 )
  {
    v12 = gIPSecOutboundTransportV6CalloutId;
    v13 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v12 = gIPSecOutboundTransportV4CalloutId;
    v13 = gIPSecOutboundTunnelV4CalloutId;
  }
  if ( !IPSecGetFilterEnumHandle(a1, a2, (__int64)a3, a4, (__int64)&v28, (__int64)&v26) )
  {
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v32);
    v34[4] = *(_QWORD *)(v31 + 72);
    if ( !v26 )
    {
LABEL_30:
      if ( v24 )
      {
        KfdDerefFilterContext(v24);
        v24 = 0LL;
      }
      goto LABEL_32;
    }
    v14 = -1;
    v15 = 0;
    v16 = 0;
    while ( 1 )
    {
      NextFilter = KfdGetNextFilter(&v26, &v27, &v24);
      v18 = v26;
      if ( NextFilter == -2147483622 )
        v18 = 0LL;
      v26 = v18;
      if ( NextFilter )
      {
        WfpReportSysErrorAsNtStatus(v18, (int)"KfdGetNextFilter", NextFilter);
        break;
      }
      v19 = v27;
      v20 = *(_WORD *)(v27 + 24);
      if ( v14 == v20 )
      {
        if ( v11 )
          goto LABEL_27;
      }
      else
      {
        LOWORD(v25) = *(_WORD *)(v27 + 24);
        v11 = 0;
        v14 = v20;
      }
      if ( (*(_DWORD *)(v27 + 40) & 0x4000) != 0 )
      {
        v21 = *(_DWORD *)(v27 + 44);
        if ( v21 != v12 || v15 )
        {
          if ( v21 != v13 || v16 )
          {
            if ( (unsigned int)KfdIsActiveCallout(v24, v34) )
              goto LABEL_29;
          }
          else
          {
            *v29 = *(_QWORD *)(v27 + 48);
            if ( IPsecGetTunnelEndpointsFromProviderContext(*(_QWORD *)(v19 + 56), v32, 0LL, v33) )
              break;
            v16 = 1;
          }
          v19 = v27;
        }
        else
        {
          v15 = 1;
          *v30 = *(_QWORD *)v27;
        }
      }
      if ( (*(_DWORD *)(v19 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v19, v19) )
      {
        if ( v22 == 4097 )
        {
LABEL_29:
          v9 = 0;
          goto LABEL_30;
        }
        v11 = 1;
      }
LABEL_27:
      KfdDerefFilterContext(v24);
      v24 = 0LL;
      if ( !v26 )
        return v9;
    }
  }
LABEL_32:
  if ( v26 )
    KfdFreeEnumHandle();
  return v9;
}
