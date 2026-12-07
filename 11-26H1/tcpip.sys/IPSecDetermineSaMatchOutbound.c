/*
 * XREFs of IPSecDetermineSaMatchOutbound
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecLookupTransportAndTunnelSaOutbound
 *     IPsecSaOnConnectionOffloaded
 * Callees:
 *     __security_check_cookie
 *     IPSecGetClassifyFlagsFromEndpoint
 *     IPSecGetIndexingIdInfoFromAleEndpt
 *     IPsecGetRemoteTokensFromFwdState
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     memset
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecDetermineSaMatchOutbound(
        __int64 a1,
        __int128 *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        _OWORD *a8,
        int a9,
        _OWORD *a10,
        _QWORD *a11)
{
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  unsigned __int8 v20; // di
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  _OWORD *v25; // rax
  _OWORD v26[21]; // [rsp+30h] [rbp-D0h] BYREF

  memset(v26, 0, 0x148uLL);
  v15 = *a2;
  v16 = a2[1];
  DWORD2(v26[11]) = a3;
  v26[0] = v15;
  v17 = a2[2];
  *(_QWORD *)&v26[4] = a1;
  v26[1] = v16;
  v18 = a2[3];
  v26[2] = v17;
  v26[3] = v18;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a4, a7, (__int64)v26);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    v20 = 1;
    if ( a7 )
    {
      if ( a4 )
      {
        LODWORD(v26[11]) = *(_DWORD *)(a4 + 192);
        if ( (*(_DWORD *)(a4 + 48) & 0x100000) == 0 && !a6 )
        {
          LODWORD(v26[9]) |= 1u;
        }
      }
      HIDWORD(v26[4]) = IPSecGetClassifyFlagsFromEndpoint(a4);
    }
    else
    {
      if ( a4 )
      {
        LODWORD(v26[11]) = *(_DWORD *)(a4 + 196);
      }
      if ( a5 )
      {
        IPsecGetRemoteTokensFromFwdState(a5, &v26[12], &v26[6]);
        v25 = &v26[12];
        if ( !LODWORD(v26[6]) )
        {
          v25 = (_OWORD *)*((_QWORD *)&v26[6] + 1);
        }
        LODWORD(v26[9]) |= 1u;
        *((_QWORD *)&v26[6] + 1) = v25;
      }
      if ( (*((_DWORD *)a2 + 15) & 1) != 0 )
      {
        HIDWORD(v26[11]) |= 4u;
        v20 = 2;
      }
    }
    if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x100000) != 0 )
    {
      DWORD2(v26[4]) = 1;
    }
    if ( a8 )
    {
      v26[10] = *a8;
    }
    if ( !a4 || (IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v26[15])) == 0 )
    {
      LODWORD(v26[16]) = a9;
      if ( a10 )
      {
        v22 = a10[1];
        *(_OWORD *)((char *)&v26[16] + 8) = *a10;
        v23 = a10[2];
        *(_OWORD *)((char *)&v26[17] + 8) = v22;
        v24 = a10[3];
        *(_OWORD *)((char *)&v26[18] + 8) = v23;
        *(_OWORD *)((char *)&v26[19] + 8) = v24;
      }
      IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v26, v20, a11);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((PVOID **)&v26[5] + 1);
  if ( *((_QWORD *)&v26[15] + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&v26[15] + 1), 'RSpI');
  }
  *((_QWORD *)&v26[15] + 1) = 0LL;
  LODWORD(v26[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
  {
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchOutbound", 665LL);
  }
  return IndexingIdInfoFromAleEndpt;
}
