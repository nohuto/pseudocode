/*
 * XREFs of IpSecLookupApplicableOverheadToTcpConnection @ 0x1C001E94C
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpRecomputeMss @ 0x1C00711B8 (TcpRecomputeMss.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0172900 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPSecRefOffloadParams @ 0x1C01F2144 (IPSecRefOffloadParams.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C01F4D44 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x1C01F4E48 (IPSecLookupTransportAndTunnelSaOutbound.c)
 *     IPsecCalculateSaOverHead @ 0x1C01F4F20 (IPsecCalculateSaOverHead.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C01F89B0 (IPSecDetermineSecureFilterMatch.c)
 *     IPSecDeRefSa @ 0x1C01FDAA4 (IPSecDeRefSa.c)
 *     IPSecTraceFilter @ 0x1C01FEF08 (IPSecTraceFilter.c)
 *     IPSecDerefNsConnEntry @ 0x1C0200048 (IPSecDerefNsConnEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0201F24 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C02020BC (IPSecReleaseWriteLockHashTable.c)
 */

unsigned int *__fastcall IpSecLookupApplicableOverheadToTcpConnection(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 v7; // rsi
  int v8; // r12d
  int v10; // edi
  __int64 v11; // r13
  __int64 v12; // r15
  unsigned __int16 v13; // ax
  unsigned int *result; // rax
  int v15; // r14d
  int v16; // edx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  unsigned int *v20; // rbx
  unsigned int v21; // edi
  int v22; // r12d
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v32[16]; // [rsp+88h] [rbp-80h] BYREF
  _DWORD v33[32]; // [rsp+C8h] [rbp-40h] BYREF
  int v35; // [rsp+160h] [rbp+58h] BYREF
  __int64 v36; // [rsp+168h] [rbp+60h]
  __int64 v37; // [rsp+170h] [rbp+68h]

  v37 = a4;
  v36 = a3;
  v35 = a2;
  v7 = 0LL;
  v8 = a3;
  v30 = 0LL;
  v28 = 0LL;
  memset(v32, 0, sizeof(v32));
  v10 = a4;
  v11 = 0LL;
  memset(v33, 0, 64);
  v27 = 0LL;
  v26 = 0LL;
  v12 = 0LL;
  v13 = 16;
  v29 = 0LL;
  LODWORD(v25) = 0;
  v31 = 0LL;
  if ( a1 )
    v13 = 18;
  if ( (unsigned int)KfdIsLayerEmpty(v13) || !gIPsecOnDemandPagableCodeHandle )
  {
    result = a7;
    *a7 = a6;
    return result;
  }
  v15 = a5;
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, &v29);
  if ( v29 )
    IPSecDerefNsConnEntry(v17, &v29);
  v18 = IPSecDetermineSecureFilterMatch(a1, v16, v8, v10, (__int64)&v30, (__int64)&v31, (__int64)&v28, (__int64)v33);
  v20 = a7;
  v21 = a6;
  if ( !v18 )
  {
    v11 = WfpReportSysErrorAsNtStatus(v19, (int)"IpSecLookupApplicableOverheadToTcpConnection", -1073741275);
    goto LABEL_20;
  }
  v22 = v30;
  if ( v30 )
    IPSecGetFilterFromNLTLInfo(a1, v36, v37, v15, (__int64)v32, (__int64)&v25);
  IPSecAcquireReadLockHashTable(&v35);
  IPSecLookupTransportAndTunnelSaOutbound(
    v15,
    (unsigned int)v32,
    v25,
    v22,
    (__int64)v33,
    v28,
    (__int64)&v27,
    (__int64)&v26);
  v12 = v27;
  if ( v27 )
    IPSecRefOffloadParams(15LL, v27);
  v7 = v26;
  if ( v26 )
    IPSecRefOffloadParams(15LL, v26);
  IPSecReleaseWriteLockHashTable(&v35);
  v23 = IPsecCalculateSaOverHead(a1, v22, v28, v15, v31, v12, v7);
  if ( v21 <= v23 )
  {
    *v20 = v21;
LABEL_20:
    if ( v11 )
      *v20 = v21;
    goto LABEL_22;
  }
  *v20 = v21 - v23;
LABEL_22:
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_cf4f476780b7feee72ee95fcf13587c9_Traceguids, v21, *v20);
  }
  result = (unsigned int *)IPSecTraceFilter(v32, 4LL);
  if ( v12 )
    result = (unsigned int *)IPSecDeRefSa(v24, &v27);
  if ( v7 )
    return (unsigned int *)IPSecDeRefSa(v24, &v26);
  return result;
}
