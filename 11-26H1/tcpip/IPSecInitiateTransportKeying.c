/*
 * XREFs of IPSecInitiateTransportKeying @ 0x14012BF30
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x140275F88 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x14007AD70 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x14017CAE8 (AleIpsecIsTcpPeerLivenessProbeNeeded.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecGetFilterIdFromOutboundSessionSecurityCOntext @ 0x140268CD4 (IPSecGetFilterIdFromOutboundSessionSecurityCOntext.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x140275774 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x140279454 (IPSecInitiatorNegotiateSa.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027DB54 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPsecGetIndexingFilterFromOutboundContext @ 0x140280C44 (IPsecGetIndexingFilterFromOutboundContext.c)
 *     IPSecReleaseWriteLockHashTable @ 0x140281B1C (IPSecReleaseWriteLockHashTable.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x140281C84 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecIsOutboundContextConnectionFailureIndication @ 0x140281D0C (IPSecIsOutboundContextConnectionFailureIndication.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1402828D4 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecGetFilterInReverseDirection @ 0x140282A04 (IPSecGetFilterInReverseDirection.c)
 */

__int64 __fastcall IPSecInitiateTransportKeying(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  int v9; // eax
  __int64 v10; // rcx
  __int16 v12; // [rsp+30h] [rbp-D0h] BYREF
  char v13; // [rsp+32h] [rbp-CEh]
  _BYTE v14[64]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v15[21]; // [rsp+80h] [rbp-80h] BYREF

  memset(v14, 0, sizeof(v14));
  v12 = 0;
  v13 = 0;
  memset(v15, 0, 0x148uLL);
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a2);
  if ( IndexingIdInfoFromAleEndpt )
    goto LABEL_8;
  IPsecGetIndexingFilterFromOutboundContext(a1, v14, (char *)&v15[11] + 8);
  IPSecGetFilterInReverseDirection(v14, v15);
  IPSecGetFilterIdFromOutboundSessionSecurityCOntext(a1, &v15[4]);
  v9 = IPSecGetClassifyFlagsFromEndpoint(a2) | 0x100000;
  HIDWORD(v15[4]) = v9;
  if ( a2 )
  {
    if ( *(_DWORD *)(a2 + 40) == 6 )
    {
      if ( (*(_DWORD *)(a2 + 48) & 0x10) == 0
        && (!(unsigned int)IPSecIsOutboundContextConnectionFailureIndication(a1)
         || !(unsigned __int8)AleIpsecIsTcpPeerLivenessProbeNeeded(a2, 1LL)) )
      {
        goto LABEL_3;
      }
      v9 = HIDWORD(v15[4]);
    }
    HIDWORD(v15[4]) = v9 | 0x20000;
  }
LABEL_3:
  LODWORD(v15[16]) = 1;
  v15[10] = *(_OWORD *)(a1 + 424);
  if ( !a2 )
    goto LABEL_4;
  IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v15[15]);
  if ( IndexingIdInfoFromAleEndpt )
    goto LABEL_8;
  if ( (*(_DWORD *)(a2 + 48) & 0x100000) != 0 )
LABEL_4:
    DWORD2(v15[4]) = 1;
  IPSecAcquireWriteLockHashTable(&v12);
  IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v15, 0, (int)a1 + 8, a3, (__int64)a4);
  if ( !IndexingIdInfoFromAleEndpt )
    IPSecRefSa(v10, *a4);
  IPSecReleaseWriteLockHashTable(&v12);
LABEL_8:
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v15[5] + 8);
  if ( *((_QWORD *)&v15[15] + 1) )
    ExFreePoolWithTag(*((PVOID *)&v15[15] + 1), 0x52537049u);
  *((_QWORD *)&v15[15] + 1) = 0LL;
  LODWORD(v15[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, (int)"IPSecInitiateTransportKeying", 4845);
  return IndexingIdInfoFromAleEndpt;
}
