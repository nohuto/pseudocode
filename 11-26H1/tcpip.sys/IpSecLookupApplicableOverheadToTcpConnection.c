/*
 * XREFs of IpSecLookupApplicableOverheadToTcpConnection
 * Callers:
 *     TcpRecomputeMss
 * Callees:
 *     IPSecAcquireReadLockHashTable
 *     IPsecCalculateSaOverHead
 *     IPSecDerefNsConnEntry
 *     IPSecDeRefSa
 *     IPSecDetermineSecureFilterMatch
 *     IPSecGetFilterFromNLTLInfo
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IPSecLookupTransportAndTunnelSaOutbound
 *     IPSecRefSa
 *     IPSecReleaseWriteLockHashTable
 *     IPSecTraceFilter
 *     memset
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_Dd
 */

_DWORD *__fastcall IpSecLookupApplicableOverheadToTcpConnection(
        int a1,
        int a2,
        unsigned int **a3,
        _WORD *a4,
        __int64 a5,
        unsigned int a6,
        int *a7)
{
  volatile signed __int32 *v10; // rsi
  volatile signed __int32 *v11; // rdi
  __int64 v12; // rcx
  int v13; // r14d
  int v14; // r8d
  _DWORD *result; // rax
  __int64 v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // r8d
  int *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // r15
  __int64 v26; // rcx
  unsigned int v27; // eax
  int v28; // ecx
  __int64 v29; // [rsp+20h] [rbp-E0h]
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v31; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v33; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  __int128 v37[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v38[7]; // [rsp+D0h] [rbp-30h] BYREF
  int v39; // [rsp+150h] [rbp+50h] BYREF
  _LOCK_STATE_EX v40; // [rsp+158h] [rbp+58h] BYREF
  char v41; // [rsp+15Bh] [rbp+5Bh]

  v41 = HIBYTE(a2);
  v32 = 0LL;
  v35 = 0LL;
  memset(v37, 0, sizeof(v37));
  v33 = 0LL;
  *(_WORD *)&v40.OldIrql = 0;
  v40.Flags = 0;
  v34 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  memset(v38, 0, 0x40uLL);
  v12 = 16LL;
  v30 = 1;
  v31 = 0LL;
  v39 = 0;
  v13 = 0;
  v36 = 0LL;
  if ( a1 )
  {
    LOWORD(v12) = 18;
  }
  if ( (unsigned int)KfdIsLayerEmpty(v12) || !gIPsecOnDemandPagableCodeHandle )
  {
    result = a7;
    *a7 = a6;
    return result;
  }
  v16 = a5;
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, (__int64 *)&v31, v14);
  if ( v31 )
  {
    IPSecDerefNsConnEntry(v18, &v31);
  }
  if ( (unsigned int)IPSecDetermineSecureFilterMatch(a1, v17, a3, a4, &v32, &v36, &v35, (__int64)v38, &v30) )
  {
    v24 = v32;
    if ( v32 )
    {
      IPSecGetFilterFromNLTLInfo(a1, a3, a4, v16, v37, &v39);
      v13 = v39;
    }
    IPSecAcquireReadLockHashTable(&v40);
    v25 = v35;
    IPSecLookupTransportAndTunnelSaOutbound(v16, v37, v13, v24, v38, v30, v35, &v33, &v34);
    v10 = v33;
    if ( v33 )
    {
      IPSecRefSa(v26, v33);
    }
    v11 = v34;
    if ( v34 )
    {
      IPSecRefSa(v26, v34);
    }
    IPSecReleaseWriteLockHashTable(&v40);
    v27 = IPsecCalculateSaOverHead(a1, v32, v25, v16, v36, (__int64)v10, (__int64)v11);
    v21 = a6;
    if ( a6 <= v27 )
    {
      goto LABEL_11;
    }
    v28 = a6 - v27;
    v22 = a7;
    *a7 = v28;
  }
  else
  {
    v20 = WfpReportSysErrorAsNtStatus(v19, "IpSecLookupApplicableOverheadToTcpConnection", -1073741275);
    v21 = a6;
    if ( v20 )
    {
LABEL_11:
      v22 = a7;
      *a7 = v21;
      goto LABEL_12;
    }
    v22 = a7;
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    LODWORD(v29) = *v22;
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_390cf63ee73d3bc07600c24123e5cb50_Traceguids, v21, v29);
  }
  result = IPSecTraceFilter(v37, 4u);
  if ( v10 )
  {
    result = (_DWORD *)IPSecDeRefSa(v23, &v33);
  }
  if ( v11 )
  {
    return (_DWORD *)IPSecDeRefSa(v23, &v34);
  }
  return result;
}
