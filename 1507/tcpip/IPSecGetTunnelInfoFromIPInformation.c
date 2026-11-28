/*
 * XREFs of IPSecGetTunnelInfoFromIPInformation @ 0x1C01716C0
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C0170B70 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IPSecFindMatchingTunnelFilter @ 0x1C017143C (IPSecFindMatchingTunnelFilter.c)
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
  __int16 v9; // r14
  __int16 v10; // r15
  int v11; // esi
  __int16 v12; // bx
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // r9
  _DWORD *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r9
  int MatchingTunnelFilter; // eax
  __int64 v19; // rcx
  unsigned int v20; // ebx
  __int64 v21; // rcx
  int v22; // eax
  _DWORD *v23; // rcx
  __int64 v26; // [rsp+50h] [rbp-59h] BYREF
  __int64 v27; // [rsp+58h] [rbp-51h] BYREF
  _DWORD *v28; // [rsp+60h] [rbp-49h]
  _QWORD v29[10]; // [rsp+68h] [rbp-41h] BYREF

  v28 = a3;
  memset(v29, 0, 72);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v26 = 0LL;
  v13 = 0;
  v27 = 0LL;
  v14 = 0;
  if ( a1 == 8 )
  {
    v9 = 0;
    v10 = 1;
    if ( a4 == 1 )
    {
      v11 = gIPSecForwardInboundTunnelV4CalloutId;
      goto LABEL_10;
    }
    v11 = gIPSecForwardOutboundTunnelV4CalloutId;
  }
  else
  {
    if ( a1 != 10 )
    {
      switch ( a1 )
      {
        case 0xCu:
          v11 = gIPSecInboundTunnelV4CalloutId;
          v10 = 2;
          break;
        case 0xEu:
          v11 = gIPSecInboundTunnelV6CalloutId;
          v10 = 2;
          break;
        case 0x10u:
          v11 = gIPSecOutboundTunnelV4CalloutId;
          v10 = 3;
          break;
        case 0x12u:
          v11 = gIPSecOutboundTunnelV6CalloutId;
          v9 = 1;
          v10 = 3;
          goto LABEL_10;
        default:
          goto LABEL_20;
      }
      v9 = 1;
LABEL_10:
      v12 = -24576;
      goto LABEL_20;
    }
    v9 = 0;
    v10 = 1;
    if ( a4 == 1 )
    {
      v11 = gIPSecForwardInboundTunnelV6CalloutId;
      goto LABEL_10;
    }
    v11 = gIPSecForwardOutboundTunnelV6CalloutId;
  }
  v12 = -28672;
LABEL_20:
  if ( a2 )
  {
    LOWORD(v29[0]) = v9;
    if ( *a2 == 4 )
    {
      LODWORD(v29[2]) = _byteswap_ulong(a2[1]);
      LODWORD(v29[1]) = 3;
    }
    else
    {
      LODWORD(v29[1]) = 11;
      v29[2] = a2 + 1;
    }
    HIDWORD(v29[0]) = 0;
    v14 = 1;
    v13 = 1;
  }
  v15 = v28;
  if ( v28 )
  {
    v16 = 3LL * v14;
    LODWORD(v29[v16 + 1]) = 11;
    LOWORD(v29[v16]) = v10;
    if ( *v15 == 4 )
    {
      LODWORD(v29[3 * v14 + 2]) = _byteswap_ulong(v15[1]);
      LODWORD(v29[3 * v14 + 1]) = 3;
    }
    else
    {
      LODWORD(v29[3 * v14 + 1]) = 11;
      v29[3 * v14 + 2] = v15 + 1;
    }
    HIDWORD(v29[3 * v14++]) = 0;
    ++v13;
  }
  if ( a5 )
  {
    ++v13;
    v17 = 3LL * v14;
    LOWORD(v29[v17]) = 0;
    LODWORD(v29[v17 + 1]) = 1;
    LOBYTE(v29[v17 + 2]) = a5;
    HIDWORD(v29[v17]) = 0;
  }
  MatchingTunnelFilter = IPSecFindMatchingTunnelFilter(a1, v11, v12, (__int64)v29, v13, &v26, &v27);
  v20 = MatchingTunnelFilter;
  if ( MatchingTunnelFilter )
  {
    WfpReportSysErrorAsNtStatus(v19, (int)"IPSecFindMatchingTunnelFilter", MatchingTunnelFilter);
  }
  else
  {
    v21 = *(_QWORD *)(v27 + 56);
    v22 = *(_DWORD *)(v21 + 64);
    if ( v22 == 9 || v22 == 2 )
    {
      *(_QWORD *)a7 = *(_QWORD *)(v27 + 48);
      if ( !a6 )
      {
        v23 = *(_DWORD **)(v21 + 72);
        if ( v23[4] )
        {
          *(_DWORD *)(a7 + 8) = 6;
          *(_OWORD *)(a7 + 12) = *(_OWORD *)(v23 + 5);
          *(_DWORD *)(a7 + 28) = 6;
          *(_OWORD *)(a7 + 32) = *(_OWORD *)(v23 + 9);
        }
        else
        {
          *(_DWORD *)(a7 + 8) = 4;
          *(_DWORD *)(a7 + 12) = _byteswap_ulong(v23[5]);
          *(_DWORD *)(a7 + 28) = 4;
          *(_DWORD *)(a7 + 32) = _byteswap_ulong(v23[9]);
        }
      }
    }
  }
  if ( v26 )
    KfdDerefFilterContext(v26);
  return v20;
}
