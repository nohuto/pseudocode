/*
 * XREFs of IPSecIsOnlyActiveIPsec @ 0x140091ECC
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x140091DDC (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetFilterEnumHandle @ 0x1400921E4 (IPSecGetFilterEnumHandle.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x140092400 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPsecIsFilterLoopback @ 0x140092528 (IPsecIsFilterLoopback.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x140280F98 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecIsOnlyActiveIPsec(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  unsigned int v9; // edi
  int v11; // edx
  int v12; // r13d
  int v13; // r14d
  int v14; // esi
  __int64 v15; // rbx
  int v16; // r12d
  int NextFilter; // eax
  __int64 v18; // rcx
  int v20; // r15d
  __int64 *v21; // rcx
  int v22; // eax
  int v23; // esi
  __int64 v24; // rax
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+38h] [rbp-C8h]
  int v27; // [rsp+3Ch] [rbp-C4h]
  int v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h]
  _QWORD *v33; // [rsp+68h] [rbp-98h]
  _QWORD *v34; // [rsp+70h] [rbp-90h]
  _BYTE v35[64]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v36[64]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v37[36]; // [rsp+100h] [rbp+0h] BYREF

  v32 = a5;
  v33 = a6;
  v9 = 1;
  v34 = a7;
  v29 = 0LL;
  v31 = 0;
  v25 = 0LL;
  v30 = 0LL;
  memset(v37, 0, 0x118uLL);
  memset(v36, 0, sizeof(v36));
  memset(v35, 0, sizeof(v35));
  if ( a1 )
  {
    v12 = gIPSecOutboundTransportV6CalloutId;
    v26 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v12 = gIPSecOutboundTransportV4CalloutId;
    v26 = gIPSecOutboundTunnelV4CalloutId;
  }
  if ( IPSecGetFilterEnumHandle(a1, v11, a3, a4, (__int64)&v31, (__int64)&v29) )
    goto LABEL_9;
  v13 = 0;
  v14 = -1;
  v27 = 0;
  v28 = 0;
  IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v35);
  v15 = v25;
  v16 = v26;
  v37[4] = *(_QWORD *)(v32 + 96);
  while ( v29 )
  {
    NextFilter = KfdGetNextFilter(&v29, &v30, &v25);
    if ( NextFilter == -2147483622 )
    {
      v29 = 0LL;
LABEL_8:
      WfpReportSysErrorAsNtStatus(v18, (int)"KfdGetNextFilter", NextFilter);
      goto LABEL_9;
    }
    if ( NextFilter )
      goto LABEL_8;
    v15 = v25;
    v20 = *(_DWORD *)(v25 + 60);
    if ( v14 != v20 )
    {
      v13 = 0;
      goto LABEL_16;
    }
    if ( v13 )
    {
      KfdDerefFilterContext(v25);
      v15 = 0LL;
      v25 = 0LL;
    }
    else
    {
LABEL_16:
      v21 = v30;
      if ( (v30[5] & 0x4000) != 0 )
      {
        v22 = *((_DWORD *)v30 + 11);
        if ( v22 != v12 || v27 )
        {
          if ( v22 != v16 || v28 )
          {
            if ( (unsigned int)KfdIsActiveCallout(v25, v37) )
            {
              v15 = v25;
              v9 = 0;
              break;
            }
          }
          else
          {
            *v34 = v30[6];
            if ( IPsecGetTunnelEndpointsFromProviderContext(v21[7], v35, 0LL, v36) )
              goto LABEL_9;
            v28 = 1;
          }
          v21 = v30;
          v15 = v25;
        }
        else
        {
          v24 = *v30;
          v27 = 1;
          *v33 = v24;
        }
      }
      v23 = *((_DWORD *)v21 + 10);
      if ( (v23 & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v21, v21) )
      {
        if ( v23 == 4097 )
        {
          v9 = 0;
          break;
        }
        v13 = 1;
      }
      KfdDerefFilterContext(v15);
      v15 = 0LL;
      v14 = v20;
      v25 = 0LL;
    }
  }
  if ( v15 )
  {
    KfdDerefFilterContext(v15);
    v25 = 0LL;
  }
LABEL_9:
  if ( v29 )
    KfdFreeEnumHandle();
  return v9;
}
