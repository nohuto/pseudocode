/*
 * XREFs of WfpInTransportShimV6Discard @ 0x140007264
 * Callers:
 *     TcpDiscardReceive @ 0x140006760 (TcpDiscardReceive.c)
 *     InetInspectRespondDatagram @ 0x140006A60 (InetInspectRespondDatagram.c)
 *     UdpInspectReceiveDiscard @ 0x140007850 (UdpInspectReceiveDiscard.c)
 *     UdpDiscardDatagrams @ 0x140007950 (UdpDiscardDatagrams.c)
 *     UdpBeginDelivery @ 0x140007C20 (UdpBeginDelivery.c)
 *     UdpReceiveDatagrams @ 0x140008390 (UdpReceiveDatagrams.c)
 *     TcpValidateReceive @ 0x140009AD0 (TcpValidateReceive.c)
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     InetInspectReceiveDiscard @ 0x14010B220 (InetInspectReceiveDiscard.c)
 * Callees:
 *     WfpIsIpsecPacket @ 0x140006C00 (WfpIsIpsecPacket.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     WfpIsSuppressRst @ 0x14007BFF8 (WfpIsSuppressRst.c)
 *     RetrieveICMPInformation @ 0x14010D400 (RetrieveICMPInformation.c)
 *     IPsecPopulateAleDiscardState @ 0x140152FCC (IPsecPopulateAleDiscardState.c)
 *     WPP_SF_sDD @ 0x140153550 (WPP_SF_sDD.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x14019A5F4 (WfpCacheIpsecStateOnDiscard.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpInTransportShimV6Discard(
        __int64 a1,
        __int64 a2,
        int a3,
        __int16 a4,
        __int16 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        int **a9,
        int a10,
        __int64 a11,
        int a12)
{
  int v12; // esi
  __int64 v13; // r13
  __int64 v14; // r15
  __int16 v15; // r12
  unsigned int v16; // r14d
  int v17; // edx
  int v18; // r8d
  int v19; // ecx
  __int64 v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rcx
  int *v23; // rcx
  int v24; // r12d
  int v25; // edi
  _DWORD **v26; // rax
  _DWORD *v27; // rcx
  __int64 v28; // rax
  int IsLayerEmpty; // eax
  unsigned int v30; // r13d
  _OWORD *v31; // rcx
  _OWORD *v32; // rax
  __int64 v33; // rdx
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int64 v43; // rax
  unsigned int v44; // eax
  __int64 v45; // rcx
  int v46; // edi
  __int64 v47; // r15
  __int64 v48; // rdx
  int v49; // eax
  __int64 v51; // rax
  __int64 v53; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+60h] [rbp-A0h]
  int v55; // [rsp+68h] [rbp-98h]
  __int64 v56; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v57; // [rsp+78h] [rbp-88h]
  __int64 v58; // [rsp+80h] [rbp-80h]
  __int64 v59; // [rsp+88h] [rbp-78h]
  __int128 v60; // [rsp+90h] [rbp-70h] BYREF
  __int128 v61; // [rsp+A0h] [rbp-60h]
  int v62; // [rsp+B0h] [rbp-50h]
  _QWORD v63[86]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v64[86]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v65[30]; // [rsp+620h] [rbp+520h] BYREF

  v12 = a3;
  v55 = a3;
  v13 = a2;
  v59 = a2;
  v14 = a1;
  v58 = a1;
  v56 = 0LL;
  LODWORD(v57) = 0;
  WORD2(v57) = 0;
  v15 = a4;
  memset(v63, 0, 0x2A8uLL);
  v16 = 1;
  v53 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(15LL) )
  {
    memset(v65, 0, sizeof(v65));
    if ( v12 == 58 )
      RetrieveICMPInformation(23, a11, a11, (unsigned int)&v53, 0LL);
    memset(v63, 0, 0x2A8uLL);
    LODWORD(v63[0]) = 3076;
    v63[79] = &v63[78];
    v63[78] = &v63[78];
    v63[5] = __PAIR64__(a8, a7);
    v19 = **a9;
    LOWORD(v56) = 14;
    LODWORD(v63[10]) = v19;
    v57 = v65;
    HIDWORD(v56) = 15;
    memset(v65, 0, sizeof(v65));
    LOBYTE(v65[1]) = v12;
    LODWORD(v65[8]) = 2;
    LOWORD(v65[9]) = __ROR2__(v15, 8);
    LOWORD(v65[11]) = __ROR2__(a5, 8);
    LOBYTE(v65[7]) = *(_BYTE *)(v14 + 24);
    v20 = *(_QWORD *)(v14 + 8) + 16LL;
    LODWORD(v65[10]) = 2;
    v65[13] = v20;
    v21 = *(__int64 **)(v14 + 16);
    LODWORD(v65[0]) = 1;
    LODWORD(v65[6]) = 1;
    LODWORD(v65[12]) = 4;
    v22 = *v21;
    LODWORD(v65[2]) = 11;
    LODWORD(v65[4]) = 11;
    v65[3] = v22;
    v23 = a9[6];
    v65[5] = v13;
    LODWORD(v65[15]) = *((_DWORD *)a9 + 2);
    LODWORD(v65[17]) = a10;
    LODWORD(v65[14]) = 3;
    LODWORD(v65[16]) = 3;
    LODWORD(v21) = v23[3];
    LODWORD(v65[20]) = 3;
    LODWORD(v65[21]) = (_DWORD)v21;
    LODWORD(v21) = v23[4];
    LODWORD(v65[22]) = 3;
    LODWORD(v65[23]) = (_DWORD)v21;
    if ( v12 == 58 )
    {
      LOWORD(v65[9]) = BYTE4(v53);
      LOWORD(v65[11]) = BYTE5(v53);
    }
    v24 = 0;
    v25 = a6 != 0;
    if ( (unsigned __int8)WfpIsIpsecPacket(a11) )
      v25 = (a6 != 0) + 2;
    v26 = *(_DWORD ***)(v14 + 8);
    LODWORD(v65[18]) = 3;
    LODWORD(v65[19]) = v25;
    LODWORD(v53) = 1;
    v27 = *v26;
    v54 = 0LL;
    v60 = 0LL;
    LODWORD(v65[29]) = *v27;
    HIDWORD(v53) = a12;
    v62 = 0;
    LODWORD(v65[28]) = 3;
    v61 = 0LL;
    memset(v64, 0, 0x2A8uLL);
    if ( a11 )
      v28 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v28 = v63[63];
    IndicateDropAudit(14, (unsigned int)&v56, (unsigned int)v63, (unsigned int)&v53, v28);
    IsLayerEmpty = KfdIsLayerEmpty(15LL);
    v30 = HIDWORD(v53);
    if ( IsLayerEmpty )
    {
      v47 = v54;
      v46 = 4097;
    }
    else
    {
      HIDWORD(v63[0]) &= ~1u;
      v31 = v64;
      LODWORD(v60) = 4097;
      v32 = v63;
      *((_QWORD *)&v60 + 1) = 0LL;
      v33 = 5LL;
      *(_QWORD *)&v61 = 0LL;
      do
      {
        v34 = v32[1];
        *v31 = *v32;
        v35 = v32[2];
        v31[1] = v34;
        v36 = v32[3];
        v31[2] = v35;
        v37 = v32[4];
        v31[3] = v36;
        v38 = v32[5];
        v31[4] = v37;
        v39 = v32[6];
        v31[5] = v38;
        v40 = v32[7];
        v32 += 8;
        v31[6] = v39;
        v31[7] = v40;
        v31 += 8;
        --v33;
      }
      while ( v33 );
      v41 = *v32;
      v42 = v32[1];
      v43 = *((_QWORD *)v32 + 4);
      *v31 = v41;
      LOWORD(v56) = 15;
      v31[1] = v42;
      *((_QWORD *)v31 + 4) = v43;
      LODWORD(v64[0]) = LODWORD(v63[0]) | 1;
      v64[2] = __PAIR64__(v30, v53);
      v64[3] = v54;
      v44 = KfdClassify(15LL, &v56, v64, a11, 0LL, &v60);
      if ( v44 )
      {
        v51 = WfpReportSysErrorAsNtStatus(v45, "KfdClassify", v44);
        v46 = v60;
        if ( v51 )
          v46 = 4097;
      }
      else
      {
        v46 = v60;
      }
      v47 = v61;
      v24 = v62;
    }
    if ( (unsigned __int8)WfpIsSuppressRst(a11) )
    {
      v47 = 0LL;
    }
    else if ( v46 != 4097 )
    {
LABEL_26:
      v12 = v55;
      LODWORD(v14) = v58;
      v15 = a4;
      LODWORD(v13) = v59;
      goto LABEL_27;
    }
    v16 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v18, (unsigned int)"WfpInTransportShimV6Discard", 174, 0);
    }
    v48 = 0LL;
    if ( a11 )
      v48 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    v49 = 0;
    LODWORD(v53) = 2;
    v54 = v47;
    if ( v30 == 4 )
      v49 = 4;
    HIDWORD(v53) = v49;
    IndicateDropAudit(15, (unsigned int)&v56, (unsigned int)v63, (unsigned int)&v53, v48);
    if ( (v24 & 0x10000000) != 0 )
      IndicateVetoAudit(15LL, &v56, v63, &v53);
    goto LABEL_26;
  }
LABEL_27:
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v64, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v64) )
      WfpCacheIpsecStateOnDiscard(23, v14, v13, v12, v15, a5, 0LL, 0, v64);
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  if ( v16 != 1
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v18, (unsigned int)"WfpInTransportShimV6Discard", 217, v16);
  }
  return v16;
}
