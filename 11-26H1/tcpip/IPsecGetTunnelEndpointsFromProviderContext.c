/*
 * XREFs of IPsecGetTunnelEndpointsFromProviderContext @ 0x140280F98
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x140091ECC (IPSecIsOnlyActiveIPsec.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecDetermineSecureFilterMatch @ 0x140280D34 (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecGetTunnelEndpointsFromProviderContext(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r10
  int v6; // r8d
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // xmm0_8
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v14; // rax

  v4 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(v4 + 16) )
  {
    v6 = 6;
    *(_DWORD *)a4 = 6;
    *(_OWORD *)(a4 + 4) = *(_OWORD *)(v4 + 20);
    *(_OWORD *)(a4 + 20) = *(_OWORD *)(v4 + 36);
  }
  else
  {
    *(_DWORD *)a4 = 4;
    v6 = 4;
    *(_DWORD *)(a4 + 4) = *(_DWORD *)(v4 + 20);
    *(_DWORD *)(a4 + 8) = *(_DWORD *)(v4 + 36);
  }
  v7 = *(_QWORD *)(v4 + 56);
  *(_QWORD *)(a4 + 40) = v7;
  *(_DWORD *)(a4 + 48) = *(_DWORD *)(a2 + 48);
  if ( v6 == 4 )
  {
    if ( !*(_DWORD *)(a4 + 8) && !*(_QWORD *)(v4 + 80) )
      *(_DWORD *)(a4 + 8) = *(_DWORD *)(a2 + 8);
    if ( a3 || *(_DWORD *)(a4 + 4) )
      goto LABEL_23;
    *(_DWORD *)(a4 + 4) = *(_DWORD *)(a2 + 4);
  }
  else
  {
    v8 = *(_QWORD *)(a4 + 20);
    v9 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    if ( !v8 )
      v8 = *(_QWORD *)(a4 + 28) - v9;
    if ( !v8 && !*(_QWORD *)(v4 + 80) )
      *(_OWORD *)(a4 + 20) = *(_OWORD *)(a2 + 20);
    if ( a3 )
      goto LABEL_23;
    v10 = *(_QWORD *)(a4 + 4);
    if ( !v10 )
      v10 = *(_QWORD *)(a4 + 12) - v9;
    if ( v10 )
      goto LABEL_23;
    *(_OWORD *)(a4 + 4) = *(_OWORD *)(a2 + 4);
  }
  v11 = *(_QWORD *)(a2 + 40);
  if ( !v7 )
  {
    *(_QWORD *)(a4 + 40) = v11;
    goto LABEL_23;
  }
  if ( v7 == v11 )
  {
LABEL_23:
    v12 = 0LL;
    if ( *(_QWORD *)(v4 + 80) )
      *(_DWORD *)(a4 + 60) |= 1u;
    return v12;
  }
  v14 = WfpReportSysErrorAsNtStatus(v7, (int)"IPsecGetTunnelEndpointsFromProviderContext", -1073741811);
  v12 = v14;
  if ( v14 )
    WfpReportErrorIPSec(v14, (int)"IPsecGetTunnelEndpointsFromProviderContext", 5196);
  return v12;
}
