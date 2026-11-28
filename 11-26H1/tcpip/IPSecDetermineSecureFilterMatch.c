/*
 * XREFs of IPSecDetermineSecureFilterMatch @ 0x140280D34
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E3390 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetFilterEnumHandle @ 0x1400921E4 (IPSecGetFilterEnumHandle.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x140092400 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPsecIsFilterLoopback @ 0x140092528 (IPsecIsFilterLoopback.c)
 *     IPsecIsNonRasTunnelPolicy @ 0x14019CA2C (IPsecIsNonRasTunnelPolicy.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x140280F98 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecDetermineSecureFilterMatch(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        _DWORD *a9)
{
  unsigned int v9; // r12d
  int v13; // edx
  int v14; // r15d
  int v15; // ebx
  int NextFilter; // eax
  __int64 v17; // rcx
  __int64 v19; // rdi
  int v20; // esi
  __int64 v21; // r10
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  int v26; // [rsp+30h] [rbp-59h] BYREF
  __int64 v27; // [rsp+38h] [rbp-51h] BYREF
  __int64 v28; // [rsp+40h] [rbp-49h] BYREF
  __int64 v29; // [rsp+48h] [rbp-41h] BYREF
  int v30[28]; // [rsp+50h] [rbp-39h] BYREF
  int v31; // [rsp+D0h] [rbp+47h]
  int v32; // [rsp+D8h] [rbp+4Fh]

  v9 = 0;
  v27 = 0LL;
  v26 = 0;
  v29 = 0LL;
  v28 = 0LL;
  memset(v30, 0, 0x40uLL);
  *a9 = 1;
  if ( a1 )
  {
    v32 = gIPSecOutboundTransportV6CalloutId;
    v31 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v32 = gIPSecOutboundTransportV4CalloutId;
    v31 = gIPSecOutboundTunnelV4CalloutId;
  }
  if ( !IPSecGetFilterEnumHandle(a1, v13, (__int64 *)a3, a4, (__int64)&v26, (__int64)&v27) )
  {
    v14 = -1;
    v15 = 0;
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v30);
    while ( 1 )
    {
      if ( !v27 )
        return v9;
      NextFilter = KfdGetNextFilter(&v27, &v28, &v29);
      if ( NextFilter == -2147483622 )
      {
        v27 = 0LL;
LABEL_8:
        WfpReportSysErrorAsNtStatus(v17, (int)"KfdGetNextFilter", NextFilter);
        goto LABEL_9;
      }
      if ( NextFilter )
        goto LABEL_8;
      v19 = v29;
      v20 = *(_DWORD *)(v29 + 60);
      if ( v14 != v20 )
        break;
      if ( v15 )
      {
        KfdDerefFilterContext(v29);
      }
      else
      {
LABEL_16:
        v21 = v28;
        if ( (*(_DWORD *)(v28 + 40) & 0x4000) != 0 )
        {
          v22 = *(_DWORD *)(v28 + 44);
          if ( v22 != v32 || *a5 )
          {
            if ( v22 == v31 && !*a7 )
            {
              v23 = *(_QWORD *)(v28 + 56);
              *a7 = *(_QWORD *)(v28 + 48);
              if ( IPsecGetTunnelEndpointsFromProviderContext(v23, v30, 0LL, a8) )
                goto LABEL_9;
              if ( (unsigned int)IPsecIsNonRasTunnelPolicy(*(_QWORD *)(v28 + 56), v24) )
              {
                v17 = *(unsigned int *)(*(_QWORD *)(v25 + 72) + 108LL);
                *a9 = v17;
              }
              v19 = v29;
              v9 = 1;
              v15 = 1;
            }
          }
          else
          {
            v17 = (__int64)a6;
            v9 = 1;
            *a5 = *(_QWORD *)v28;
            v15 = 1;
            *a6 = *(_QWORD *)(v21 + 48);
          }
        }
        if ( (*(_DWORD *)(v21 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v17, v21) )
          v15 = 1;
        KfdDerefFilterContext(v19);
        if ( *a5 && *a7 )
          goto LABEL_9;
        v14 = v20;
      }
    }
    v15 = 0;
    goto LABEL_16;
  }
LABEL_9:
  if ( v27 )
    KfdFreeEnumHandle();
  return v9;
}
