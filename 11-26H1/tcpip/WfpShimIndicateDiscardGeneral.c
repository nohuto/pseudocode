/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1400902D0
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpInspectReceiveControlShimV4 @ 0x140015200 (WfpInspectReceiveControlShimV4.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     ProcessInboundTransportLayerClassify @ 0x14007B680 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 *     WfpIndicateSendControl @ 0x1400C8CF0 (WfpIndicateSendControl.c)
 *     TlShimDirectClassify @ 0x1400FD570 (TlShimDirectClassify.c)
 *     ShimIpFragmentInV6 @ 0x14010B710 (ShimIpFragmentInV6.c)
 *     ShimIpFragmentInV4 @ 0x14010B9B0 (ShimIpFragmentInV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1401154A4 (WfpInspectReceiveControlShimV6.c)
 *     WFPDatagramDataShimV4 @ 0x1401418C0 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x140141ED0 (WFPDatagramDataShimV6.c)
 *     NlShimFwLayerDirectClassify @ 0x1401727B0 (NlShimFwLayerDirectClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     DetermineDiscardLayerId @ 0x140090520 (DetermineDiscardLayerId.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpShimIndicateDiscardGeneral(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  unsigned __int16 v9; // r12
  int v10; // edi
  unsigned __int16 v11; // si
  __int64 v12; // rax
  unsigned int v13; // edi
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int64 v24; // rax
  __int128 v25; // xmm1
  int v26; // eax
  __int64 v27; // rcx
  unsigned __int16 v29; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h]
  __int128 v32; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v33; // [rsp+58h] [rbp-A8h]
  int v34; // [rsp+68h] [rbp-98h]
  _QWORD v35[86]; // [rsp+70h] [rbp-90h] BYREF

  HIDWORD(v30) = a5;
  v29 = 0;
  LODWORD(v30) = 2;
  v9 = a1;
  v31 = *(_QWORD *)(a6 + 16);
  DetermineDiscardLayerId(a1, &v29);
  v10 = *(_DWORD *)(a6 + 32);
  v11 = v29;
  v34 = 0;
  v32 = 0LL;
  v33 = 0LL;
  memset(v35, 0, 0x2A8uLL);
  if ( a4 )
    v12 = *(_QWORD *)(a4 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  else
    v12 = *(_QWORD *)(a3 + 504);
  IndicateDropAudit(v9, (__int64)a2, a3, (int *)&v30, v12);
  if ( (v10 & 0x10000000) != 0 )
    IndicateVetoAudit(v9, a2, v35, &v30);
  if ( (unsigned int)KfdIsLayerEmpty(v11) )
    return 4097LL;
  *((_QWORD *)&v32 + 1) = 0LL;
  v13 = 4097;
  LODWORD(v32) = 4097;
  *(_QWORD *)&v33 = 0LL;
  if ( a3 )
  {
    *(_DWORD *)(a3 + 4) &= ~1u;
    v14 = v35;
    v15 = 5LL;
    do
    {
      v14 += 16;
      v16 = *(_OWORD *)a3;
      v17 = *(_OWORD *)(a3 + 16);
      a3 += 128LL;
      *((_OWORD *)v14 - 8) = v16;
      v18 = *(_OWORD *)(a3 - 96);
      *((_OWORD *)v14 - 7) = v17;
      v19 = *(_OWORD *)(a3 - 80);
      *((_OWORD *)v14 - 6) = v18;
      v20 = *(_OWORD *)(a3 - 64);
      *((_OWORD *)v14 - 5) = v19;
      v21 = *(_OWORD *)(a3 - 48);
      *((_OWORD *)v14 - 4) = v20;
      v22 = *(_OWORD *)(a3 - 32);
      *((_OWORD *)v14 - 3) = v21;
      v23 = *(_OWORD *)(a3 - 16);
      *((_OWORD *)v14 - 2) = v22;
      *((_OWORD *)v14 - 1) = v23;
      --v15;
    }
    while ( v15 );
    v24 = *(_QWORD *)(a3 + 32);
    v25 = *(_OWORD *)(a3 + 16);
    *(_OWORD *)v14 = *(_OWORD *)a3;
    *((_OWORD *)v14 + 1) = v25;
    v14[4] = v24;
  }
  LODWORD(v35[0]) |= 1u;
  v35[2] = v30;
  v35[3] = v31;
  *a2 = v11;
  v26 = KfdClassify(v11, a2, v35, a4, 0LL, &v32);
  if ( !v26 || !WfpReportSysErrorAsNtStatus(v27, (int)"KfdClassify", v26) )
    return (unsigned int)v32;
  return v13;
}
