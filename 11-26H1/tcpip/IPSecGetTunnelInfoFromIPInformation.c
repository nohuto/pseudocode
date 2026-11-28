/*
 * XREFs of IPSecGetTunnelInfoFromIPInformation @ 0x14019B380
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x14019AA60 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecFindMatchingTunnelFilter @ 0x14019B20C (IPSecFindMatchingTunnelFilter.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IPSecGetTunnelInfoFromIPInformation(
        unsigned __int16 a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int16 v11; // r10
  int v12; // r11d
  int v13; // edx
  __int16 v14; // ax
  int v15; // r8d
  __int16 v16; // r9
  __int64 v17; // rcx
  unsigned int *v18; // rax
  __int64 v19; // r9
  int MatchingTunnelFilter; // eax
  __int64 v21; // rcx
  unsigned int v22; // edi
  __int64 v23; // rdx
  int v24; // eax
  _DWORD *v25; // rcx
  __int64 v27; // [rsp+40h] [rbp-51h] BYREF
  __int64 v28; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v29[10]; // [rsp+50h] [rbp-41h] BYREF

  memset(v29, 0, 0x48uLL);
  v11 = 0;
  v28 = 0LL;
  v27 = 0LL;
  v12 = 3;
  if ( a1 == 8 )
  {
    v14 = 0;
    v16 = 1;
    if ( a4 == 1 )
    {
      v13 = gIPSecForwardInboundTunnelV4CalloutId;
      goto LABEL_12;
    }
    v13 = gIPSecForwardOutboundTunnelV4CalloutId;
  }
  else
  {
    if ( a1 != 10 )
    {
      if ( a1 == 12 )
      {
        v13 = gIPSecInboundTunnelV4CalloutId;
        v16 = 2;
      }
      else if ( a1 == 14 )
      {
        v13 = gIPSecInboundTunnelV6CalloutId;
        v16 = 2;
      }
      else
      {
        if ( a1 == 16 )
        {
          v13 = gIPSecOutboundTunnelV4CalloutId;
        }
        else
        {
          if ( a1 != 18 )
          {
            v14 = 0;
            v13 = 0;
            v15 = 0;
            v16 = 0;
            goto LABEL_22;
          }
          v13 = gIPSecOutboundTunnelV6CalloutId;
        }
        v16 = 3;
      }
      v14 = 1;
      goto LABEL_12;
    }
    v14 = 0;
    v16 = 1;
    if ( a4 == 1 )
    {
      v13 = gIPSecForwardInboundTunnelV6CalloutId;
LABEL_12:
      v15 = 40960;
      goto LABEL_22;
    }
    v13 = gIPSecForwardOutboundTunnelV6CalloutId;
  }
  v15 = 36864;
LABEL_22:
  if ( a2 )
  {
    LOWORD(v29[0]) = v14;
    if ( *a2 == 4 )
    {
      LODWORD(v29[2]) = _byteswap_ulong(a2[1]);
      LODWORD(v29[1]) = 3;
    }
    else
    {
      v29[2] = a2 + 1;
      LODWORD(v29[1]) = 11;
    }
    HIDWORD(v29[0]) = 0;
    v11 = 1;
  }
  if ( a3 )
  {
    v17 = 3LL * v11;
    v18 = a3 + 1;
    LOWORD(v29[3 * v11]) = v16;
    if ( *a3 == 4 )
    {
      LODWORD(v29[3 * v11 + 2]) = _byteswap_ulong(*v18);
    }
    else
    {
      v29[3 * v11 + 2] = v18;
      v12 = 11;
    }
    LODWORD(v29[3 * v11++ + 1]) = v12;
    HIDWORD(v29[v17]) = 0;
  }
  if ( a5 )
  {
    v19 = 3LL * v11;
    LOWORD(v29[v19]) = 0;
    ++v11;
    HIDWORD(v29[v19]) = 0;
    LODWORD(v29[v19 + 1]) = 1;
    LOBYTE(v29[v19 + 2]) = a5;
  }
  MatchingTunnelFilter = IPSecFindMatchingTunnelFilter(a1, v13, v15, (__int64)v29, v11, &v28, &v27);
  v22 = MatchingTunnelFilter;
  if ( MatchingTunnelFilter )
  {
    WfpReportSysErrorAsNtStatus(v21, (int)"IPSecFindMatchingTunnelFilter", MatchingTunnelFilter);
  }
  else
  {
    v23 = *(_QWORD *)(v27 + 56);
    v24 = *(_DWORD *)(v23 + 64);
    if ( v24 == 9 || v24 == 2 )
    {
      *(_QWORD *)a7 = *(_QWORD *)(v27 + 48);
      if ( !a6 )
      {
        v25 = *(_DWORD **)(v23 + 72);
        if ( v25[4] )
        {
          *(_DWORD *)(a7 + 8) = 6;
          *(_OWORD *)(a7 + 12) = *(_OWORD *)(v25 + 5);
          *(_DWORD *)(a7 + 28) = 6;
          *(_OWORD *)(a7 + 32) = *(_OWORD *)(v25 + 9);
        }
        else
        {
          *(_DWORD *)(a7 + 8) = 4;
          *(_DWORD *)(a7 + 12) = _byteswap_ulong(v25[5]);
          *(_DWORD *)(a7 + 28) = 4;
          *(_DWORD *)(a7 + 32) = _byteswap_ulong(v25[9]);
        }
      }
    }
  }
  if ( v28 )
    KfdDerefFilterContext(v28);
  return v22;
}
