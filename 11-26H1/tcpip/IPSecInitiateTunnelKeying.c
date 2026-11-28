/*
 * XREFs of IPSecInitiateTunnelKeying @ 0x1401996C8
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x140275F88 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x140199F64 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecGetTunnelFilterFromOutboundSessionSecurityContext @ 0x14026EE30 (IPSecGetTunnelFilterFromOutboundSessionSecurityContext.c)
 *     IPSecIsInboundContextNonRasTunnel @ 0x14026EF84 (IPSecIsInboundContextNonRasTunnel.c)
 *     IPSecIsOutboundContextFwdPath @ 0x14026EFAC (IPSecIsOutboundContextFwdPath.c)
 *     IPSecIsOutboundContextPointToSiteTunnel @ 0x14026EFCC (IPSecIsOutboundContextPointToSiteTunnel.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x14026FDEC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x140275774 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x140279454 (IPSecInitiatorNegotiateSa.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027DB54 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x140281A14 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 *     IPSecReleaseWriteLockHashTable @ 0x140281B1C (IPSecReleaseWriteLockHashTable.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1402828D4 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x140282968 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecGetFilterInReverseDirection @ 0x140282A04 (IPSecGetFilterInReverseDirection.c)
 */

__int64 __fastcall IPSecInitiateTunnelKeying(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  __int64 IndexingIdInfoFromAleEndpt; // rdi
  __int64 v10; // rcx
  int v11; // edi
  _OWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int16 v16; // [rsp+30h] [rbp-D0h] BYREF
  char v17; // [rsp+32h] [rbp-CEh]
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v20[21]; // [rsp+50h] [rbp-B0h] BYREF

  v16 = 0;
  v17 = 0;
  v18 = 0LL;
  memset(v20, 0, 0x148uLL);
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a3);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    v10 = *(_QWORD *)(a1 + 600);
    v11 = 1;
    if ( v10 )
    {
      IPsecGetRemoteTokensFromFwdState(v10, &v20[12], &v20[6]);
      v12 = &v20[12];
      if ( !LODWORD(v20[6]) )
        v12 = (_OWORD *)*((_QWORD *)&v20[6] + 1);
      *((_QWORD *)&v20[6] + 1) = v12;
    }
    IPSecGetTunnelFilterFromOutboundSessionSecurityContext(a1, &v18, v19);
    IPSecGetFilterInReverseDirection(v18, v20);
    IPSecGetTunnelFilterIdFromOutboundContext(a1, &v20[4]);
    v20[10] = *(_OWORD *)(a1 + 424);
    if ( (unsigned int)IPSecIsInboundContextNonRasTunnel() )
    {
      if ( (unsigned int)IPSecIsOutboundContextPointToSiteTunnel() )
        LODWORD(v20[5]) |= 0x800u;
      else
        LODWORD(v20[5]) |= 0x80u;
      v11 = *(_DWORD *)(a1 + 608);
    }
    LODWORD(v20[16]) = v11;
    if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(a1)
      || !a2
      || (IndexingIdInfoFromAleEndpt = IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple(v13, a2, (char *)&v20[10] + 8)) == 0 )
    {
      if ( !a3 || (*(_DWORD *)(a3 + 48) & 0x100000) != 0 )
        DWORD2(v20[4]) = 1;
      if ( (unsigned int)IPSecIsOutboundContextFwdPath(a1) )
        LODWORD(v20[5]) |= 1u;
      IPSecAcquireWriteLockHashTable(&v16);
      IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v20, 0, (int)a1 + 8, a4, (__int64)a5);
      if ( !IndexingIdInfoFromAleEndpt )
        IPSecRefSa(v14, *a5);
      IPSecReleaseWriteLockHashTable(&v16);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v20[5] + 8);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, (int)"IPSecInitiateTunnelKeying", 5057);
  return IndexingIdInfoFromAleEndpt;
}
