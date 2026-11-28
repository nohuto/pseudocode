/*
 * XREFs of IPSecDetermineSaMatchInbound @ 0x14019D734
 * Callers:
 *     IpSecIsIcmpNeeded @ 0x14026C1F8 (IpSecIsIcmpNeeded.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027D41C (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x140275774 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x140277BD0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027DB54 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x140281C84 (IPSecGetClassifyFlagsFromEndpoint.c)
 */

__int64 __fastcall IPSecDetermineSaMatchInbound(__int64 a1, __int128 *a2, KSPIN_LOCK *a3, __int64 a4)
{
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  int ClassifyFlagsFromEndpoint; // eax
  _OWORD v15[21]; // [rsp+20h] [rbp-188h] BYREF

  memset(v15, 0, 0x148uLL);
  v8 = *a2;
  v9 = a2[1];
  *(_QWORD *)&v15[4] = a1;
  v15[0] = v8;
  v10 = a2[2];
  v15[1] = v9;
  v11 = a2[3];
  v15[2] = v10;
  v15[3] = v11;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt(a3);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    ClassifyFlagsFromEndpoint = IPSecGetClassifyFlagsFromEndpoint(a3);
    LODWORD(v15[16]) = 1;
    HIDWORD(v15[4]) = ClassifyFlagsFromEndpoint | 0x10000000;
    IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v15, 0LL, a4);
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v15[5] + 8);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, (int)"IPSecDetermineSaMatchInbound", 702);
  return IndexingIdInfoFromAleEndpt;
}
