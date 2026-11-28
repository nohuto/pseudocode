/*
 * XREFs of IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E3390
 * Callers:
 *     TcpRecomputeMss @ 0x1400E3260 (TcpRecomputeMss.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E3690 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecTraceFilter @ 0x1402792C4 (IPSecTraceFilter.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x140280B5C (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecDetermineSecureFilterMatch @ 0x140280D34 (IPSecDetermineSecureFilterMatch.c)
 *     IPSecReleaseWriteLockHashTable @ 0x140281B1C (IPSecReleaseWriteLockHashTable.c)
 *     IPSecDerefNsConnEntry @ 0x140281CAC (IPSecDerefNsConnEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x140281CEC (IPSecAcquireReadLockHashTable.c)
 *     IPsecCalculateSaOverHead @ 0x1402824A0 (IPsecCalculateSaOverHead.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x14028257C (IPSecLookupTransportAndTunnelSaOutbound.c)
 */

int *__fastcall IpSecLookupApplicableOverheadToTcpConnection(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        int *a7)
{
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rcx
  int v13; // r14d
  int *result; // rax
  int v15; // r13d
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // r8d
  int *v21; // rax
  __int64 v22; // rcx
  int v23; // edi
  int v24; // r15d
  __int64 v25; // rcx
  unsigned int v26; // eax
  int v27; // ecx
  __int64 v28; // [rsp+20h] [rbp-E0h]
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v36[64]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v37[112]; // [rsp+D0h] [rbp-30h] BYREF
  int v38; // [rsp+150h] [rbp+50h] BYREF
  __int16 v39; // [rsp+158h] [rbp+58h] BYREF
  char v40; // [rsp+15Ah] [rbp+5Ah]
  char v41; // [rsp+15Bh] [rbp+5Bh]

  v41 = HIBYTE(a2);
  v31 = 0LL;
  v34 = 0LL;
  memset(v36, 0, sizeof(v36));
  v32 = 0LL;
  v39 = 0;
  v40 = 0;
  v33 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  memset(v37, 0, 0x40uLL);
  v12 = 16LL;
  v29 = 1;
  v30 = 0LL;
  v38 = 0;
  v13 = 0;
  v35 = 0LL;
  if ( a1 )
    LOWORD(v12) = 18;
  if ( (unsigned int)KfdIsLayerEmpty(v12) || !gIPsecOnDemandPagableCodeHandle )
  {
    result = a7;
    *a7 = a6;
    return result;
  }
  v15 = a5;
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, &v30);
  if ( v30 )
    IPSecDerefNsConnEntry(v17, &v30);
  if ( (unsigned int)IPSecDetermineSecureFilterMatch(
                       a1,
                       v16,
                       a3,
                       a4,
                       (__int64)&v31,
                       (__int64)&v35,
                       (__int64)&v34,
                       (__int64)v37,
                       (__int64)&v29) )
  {
    v23 = v31;
    if ( v31 )
    {
      IPSecGetFilterFromNLTLInfo(a1, a3, a4, v15, (__int64)v36, (__int64)&v38);
      v13 = v38;
    }
    IPSecAcquireReadLockHashTable(&v39);
    v24 = v34;
    IPSecLookupTransportAndTunnelSaOutbound(
      v15,
      (unsigned int)v36,
      v13,
      v23,
      (__int64)v37,
      v29,
      v34,
      (__int64)&v32,
      (__int64)&v33);
    v10 = v32;
    if ( v32 )
      IPSecRefSa(v25, v32);
    v11 = v33;
    if ( v33 )
      IPSecRefSa(v25, v33);
    IPSecReleaseWriteLockHashTable(&v39);
    v26 = IPsecCalculateSaOverHead(a1, v31, v24, v15, v35, v10, v11);
    v20 = a6;
    if ( a6 <= v26 )
      goto LABEL_11;
    v27 = a6 - v26;
    v21 = a7;
    *a7 = v27;
  }
  else
  {
    v19 = WfpReportSysErrorAsNtStatus(v18, (int)"IpSecLookupApplicableOverheadToTcpConnection", -1073741275);
    v20 = a6;
    if ( v19 )
    {
LABEL_11:
      v21 = a7;
      *a7 = v20;
      goto LABEL_12;
    }
    v21 = a7;
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(v28) = *v21;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_390cf63ee73d3bc07600c24123e5cb50_Traceguids,
      v20,
      v28);
  }
  result = (int *)IPSecTraceFilter(v36, 4LL);
  if ( v10 )
    result = (int *)IPSecDeRefSa(v22, &v32);
  if ( v11 )
    return (int *)IPSecDeRefSa(v22, &v33);
  return result;
}
