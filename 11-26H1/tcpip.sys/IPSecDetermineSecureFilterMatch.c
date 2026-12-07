/*
 * XREFs of IPSecDetermineSecureFilterMatch
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection
 * Callees:
 *     IPSecGetFilterEnumHandle
 *     IPSecGetPkt5TupleFromNLTLInfo
 *     IPsecGetTunnelEndpointsFromProviderContext
 *     IPsecIsFilterLoopback
 *     IPsecIsNonRasTunnelPolicy
 *     memset
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecDetermineSecureFilterMatch(
        int a1,
        __int64 a2,
        unsigned int **a3,
        _WORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        _DWORD *a9)
{
  unsigned int v9; // r12d
  __int64 v13; // rdx
  int v14; // r15d
  int v15; // ebx
  int NextFilter; // eax
  __int64 v17; // rcx
  __int64 v19; // rdi
  int v20; // esi
  __int64 v21; // r10
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r9
  int v25; // [rsp+30h] [rbp-59h] BYREF
  __int64 v26; // [rsp+38h] [rbp-51h] BYREF
  __int64 v27; // [rsp+40h] [rbp-49h] BYREF
  __int64 v28; // [rsp+48h] [rbp-41h] BYREF
  int v29[28]; // [rsp+50h] [rbp-39h] BYREF
  int v30; // [rsp+D0h] [rbp+47h]
  int v31; // [rsp+D8h] [rbp+4Fh]

  v9 = 0;
  v26 = 0LL;
  v25 = 0;
  v28 = 0LL;
  v27 = 0LL;
  memset(v29, 0, 0x40uLL);
  *a9 = 1;
  if ( a1 )
  {
    v31 = gIPSecOutboundTransportV6CalloutId;
    v30 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v31 = gIPSecOutboundTransportV4CalloutId;
    v30 = gIPSecOutboundTunnelV4CalloutId;
  }
  if ( !IPSecGetFilterEnumHandle(a1, v13, (__int64 *)a3, (__int64)a4, (__int64)&v25, (__int64)&v26) )
  {
    v14 = -1;
    v15 = 0;
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v29);
    while ( 1 )
    {
      if ( !v26 )
      {
        return v9;
      }
      NextFilter = KfdGetNextFilter((__int64)&v26, (__int64)&v27, (__int64)&v28);
      if ( NextFilter == -2147483622 )
      {
        v26 = 0LL;
LABEL_8:
        WfpReportSysErrorAsNtStatus(v17, "KfdGetNextFilter", NextFilter);
        goto LABEL_9;
      }
      if ( NextFilter )
      {
        goto LABEL_8;
      }
      v19 = v28;
      v20 = *(_DWORD *)(v28 + 60);
      if ( v14 != v20 )
      {
        break;
      }
      if ( v15 )
      {
        KfdDerefFilterContext(v28);
      }
      else
      {
LABEL_16:
        v21 = v27;
        if ( (*(_DWORD *)(v27 + 40) & 0x4000) != 0 )
        {
          v22 = *(_DWORD *)(v27 + 44);
          if ( v22 != v31 || *a5 )
          {
            if ( v22 == v30 && !*a7 )
            {
              v23 = *(_QWORD *)(v27 + 56);
              *a7 = *(_QWORD *)(v27 + 48);
              if ( IPsecGetTunnelEndpointsFromProviderContext(v23, (__int64)v29, 0, a8) )
              {
                goto LABEL_9;
              }
              if ( IPsecIsNonRasTunnelPolicy(*(_QWORD *)(v27 + 56)) )
              {
                v17 = *(unsigned int *)(*(_QWORD *)(v24 + 72) + 108LL);
                *a9 = v17;
              }
              v19 = v28;
              v9 = 1;
              v15 = 1;
            }
          }
          else
          {
            v17 = (__int64)a6;
            v9 = 1;
            *a5 = *(_QWORD *)v27;
            v15 = 1;
            *a6 = *(_QWORD *)(v21 + 48);
          }
        }
        if ( (*(_DWORD *)(v21 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v17, v21) )
        {
          v15 = 1;
        }
        KfdDerefFilterContext(v19);
        if ( *a5 && *a7 )
        {
          goto LABEL_9;
        }
        v14 = v20;
      }
    }
    v15 = 0;
    goto LABEL_16;
  }
LABEL_9:
  if ( v26 )
  {
    KfdFreeEnumHandle();
  }
  return v9;
}
