/*
 * XREFs of IPSecInitiateTransportKeying @ 0x1C016F700
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C01F61E4 (IPSecInitiateKeyingWhenNoSaPresent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C0148C9C (AleIpsecIsTcpPeerLivenessProbeNeeded.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x1C01F2144 (IPSecRefOffloadParams.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C01FE498 (IPSecGetFilterInReverseDirection.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C0201F34 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C02020BC (IPSecReleaseWriteLockHashTable.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C0202578 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C0202598 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetFilterIdFromOutboundSessionSecurityCOntext @ 0x1C0203EF0 (IPSecGetFilterIdFromOutboundSessionSecurityCOntext.c)
 *     IPSecIsOutboundContextConnectionFailureIndication @ 0x1C0203F4C (IPSecIsOutboundContextConnectionFailureIndication.c)
 *     IPsecGetIndexingFilterFromOutboundContext @ 0x1C0203FC0 (IPsecGetIndexingFilterFromOutboundContext.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C020562C (IPSecInitiatorNegotiateSa.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C02061E0 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecInitiateTransportKeying(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 IndexingIdInfoFromAleEndpt; // rdi
  int ClassifyFlagsFromEndpoint; // eax
  int v10; // r9d
  int v11; // r8d
  _BYTE v13[16]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v14[16]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v15[16]; // [rsp+80h] [rbp-80h] BYREF

  memset(v14, 0, sizeof(v14));
  memset(v15, 0, sizeof(v15));
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt(a2, 1LL, v15);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    IPsecGetIndexingFilterFromOutboundContext(a1, v14, (char *)&v15[11] + 8);
    IPSecGetFilterInReverseDirection(v14, v15);
    IPSecGetFilterIdFromOutboundSessionSecurityCOntext(a1, &v15[4]);
    ClassifyFlagsFromEndpoint = IPSecGetClassifyFlagsFromEndpoint(a2);
    v10 = 0x100000;
    v11 = ClassifyFlagsFromEndpoint | 0x100000;
    HIDWORD(v15[4]) = ClassifyFlagsFromEndpoint | 0x100000;
    if ( a2
      && (*(_DWORD *)(a2 + 24) != 6
       || (*(_DWORD *)(a2 + 32) & 0x10) != 0
       || (unsigned int)IPSecIsOutboundContextConnectionFailureIndication(a1)
       && AleIpsecIsTcpPeerLivenessProbeNeeded((_DWORD *)a2, 1)) )
    {
      HIDWORD(v15[4]) = v11 | 0x20000;
    }
    v15[10] = *(_OWORD *)(a1 + 424);
    if ( !a2 || (v15[15] = *(_OWORD *)(a2 + 232), (v10 & *(_DWORD *)(a2 + 32)) != 0) )
      DWORD2(v15[4]) = 1;
    IPSecAcquireWriteLockHashTable(v13);
    IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v15, 0, (int)a1 + 8, a3, (__int64)a4);
    if ( !IndexingIdInfoFromAleEndpt )
      IPSecRefOffloadParams(22LL, *a4);
    IPSecReleaseWriteLockHashTable(v13);
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v15[5] + 8);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTransportKeying");
  return IndexingIdInfoFromAleEndpt;
}
