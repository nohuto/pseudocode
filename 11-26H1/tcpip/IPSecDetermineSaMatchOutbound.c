/*
 * XREFs of IPSecDetermineSaMatchOutbound @ 0x1400E0BC0
 * Callers:
 *     IPsecSaOnConnectionOffloaded @ 0x14013A20C (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402780A4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x14028257C (IPSecLookupTransportAndTunnelSaOutbound.c)
 * Callees:
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x14007AD70 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x14026FDEC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x140275774 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x140277BD0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027DB54 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x140281C84 (IPSecGetClassifyFlagsFromEndpoint.c)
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
        __int64 a11)
{
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rdx
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  char v21; // di
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  _OWORD *v26; // rax
  _OWORD v27[21]; // [rsp+30h] [rbp-D0h] BYREF

  memset(v27, 0, 0x148uLL);
  v15 = *a2;
  v16 = a2[1];
  DWORD2(v27[11]) = a3;
  v27[0] = v15;
  v17 = a2[2];
  *(_QWORD *)&v27[4] = a1;
  v27[1] = v16;
  v18 = a2[3];
  v27[2] = v17;
  v27[3] = v18;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a4);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    v21 = 1;
    if ( a7 )
    {
      if ( a4 )
      {
        LODWORD(v27[11]) = *(_DWORD *)(a4 + 192);
        if ( (*(_DWORD *)(a4 + 48) & 0x100000) == 0 && !a6 )
          LODWORD(v27[9]) |= 1u;
      }
      HIDWORD(v27[4]) = IPSecGetClassifyFlagsFromEndpoint(a4);
    }
    else
    {
      if ( a4 )
        LODWORD(v27[11]) = *(_DWORD *)(a4 + 196);
      if ( a5 )
      {
        IPsecGetRemoteTokensFromFwdState(a5, &v27[12], &v27[6]);
        v26 = &v27[12];
        if ( !LODWORD(v27[6]) )
          v26 = (_OWORD *)*((_QWORD *)&v27[6] + 1);
        LODWORD(v27[9]) |= 1u;
        *((_QWORD *)&v27[6] + 1) = v26;
      }
      if ( (*((_DWORD *)a2 + 15) & 1) != 0 )
      {
        HIDWORD(v27[11]) |= 4u;
        v21 = 2;
      }
    }
    if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x100000) != 0 )
      DWORD2(v27[4]) = 1;
    if ( a8 )
      v27[10] = *a8;
    if ( !a4 || (IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v27[15])) == 0 )
    {
      LODWORD(v27[16]) = a9;
      if ( a10 )
      {
        v23 = a10[1];
        *(_OWORD *)((char *)&v27[16] + 8) = *a10;
        v24 = a10[2];
        *(_OWORD *)((char *)&v27[17] + 8) = v23;
        v25 = a10[3];
        *(_OWORD *)((char *)&v27[18] + 8) = v24;
        *(_OWORD *)((char *)&v27[19] + 8) = v25;
      }
      LOBYTE(v19) = v21;
      IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v27, v19, a11);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v27[5] + 8);
  if ( *((_QWORD *)&v27[15] + 1) )
    ExFreePoolWithTag(*((PVOID *)&v27[15] + 1), 0x52537049u);
  *((_QWORD *)&v27[15] + 1) = 0LL;
  LODWORD(v27[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchOutbound", 665LL);
  return IndexingIdInfoFromAleEndpt;
}
