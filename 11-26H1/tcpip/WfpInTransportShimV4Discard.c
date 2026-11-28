/*
 * XREFs of WfpInTransportShimV4Discard @ 0x14000A690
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
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     RetrieveICMPInformation @ 0x14010D400 (RetrieveICMPInformation.c)
 *     IPsecPopulateAleDiscardState @ 0x140152FCC (IPsecPopulateAleDiscardState.c)
 *     WPP_SF_sDD @ 0x140153550 (WPP_SF_sDD.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x14019A5F4 (WfpCacheIpsecStateOnDiscard.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpInTransportShimV4Discard(
        __int64 a1,
        unsigned int *a2,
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
  unsigned int *v13; // r12
  __int64 v14; // r15
  __int16 v15; // r14
  unsigned int v16; // esi
  int v17; // r8d
  int v18; // ecx
  __int64 v19; // rax
  _DWORD **v20; // rax
  int *v21; // rcx
  int v22; // edi
  _DWORD **v23; // rax
  _DWORD *v24; // rcx
  __int64 v25; // rax
  int IsLayerEmpty; // eax
  unsigned int v27; // r12d
  _QWORD *v28; // rdx
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int64 v39; // rcx
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // rcx
  int v45; // edi
  __int64 v46; // r14
  int v47; // r15d
  int v48; // edx
  _QWORD *v49; // rcx
  _DWORD *v50; // rax
  __int64 v51; // rdx
  int v52; // eax
  __int64 v55; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A0h]
  __int64 v57; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v58; // [rsp+70h] [rbp-90h]
  __int64 v59; // [rsp+78h] [rbp-88h]
  unsigned int *v60; // [rsp+80h] [rbp-80h]
  __int128 v61; // [rsp+88h] [rbp-78h] BYREF
  __int128 v62; // [rsp+98h] [rbp-68h]
  int v63; // [rsp+A8h] [rbp-58h]
  _QWORD v64[86]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v65[86]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v66[30]; // [rsp+610h] [rbp+510h] BYREF

  v13 = a2;
  v60 = a2;
  v14 = a1;
  v59 = a1;
  v57 = 0LL;
  LODWORD(v58) = 0;
  WORD2(v58) = 0;
  v15 = a4;
  memset(v64, 0, 0x2A8uLL);
  v55 = 0LL;
  v16 = 1;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    memset(v66, 0, sizeof(v66));
    if ( a3 == 1 )
      RetrieveICMPInformation(2, a11, a11, (unsigned int)&v55, 0LL);
    memset(v64, 0, 0x2A8uLL);
    LODWORD(v64[0]) = 3076;
    v64[79] = &v64[78];
    v64[78] = &v64[78];
    v64[5] = __PAIR64__(a8, a7);
    v18 = **a9;
    LOWORD(v57) = 12;
    LODWORD(v64[10]) = v18;
    v58 = v66;
    HIDWORD(v57) = 15;
    memset(v66, 0, sizeof(v66));
    LODWORD(v66[0]) = 1;
    LOWORD(v66[9]) = __ROR2__(v15, 8);
    LOWORD(v66[11]) = __ROR2__(a5, 8);
    LOBYTE(v66[7]) = *(_BYTE *)(v14 + 24);
    v19 = *(_QWORD *)(v14 + 8) + 16LL;
    LOBYTE(v66[1]) = a3;
    v66[13] = v19;
    v20 = *(_DWORD ***)(v14 + 16);
    LODWORD(v66[8]) = 2;
    LODWORD(v66[10]) = 2;
    LODWORD(v66[6]) = 1;
    LODWORD(v66[12]) = 4;
    LODWORD(v20) = **v20;
    v21 = a9[6];
    LODWORD(v66[2]) = 3;
    LODWORD(v66[4]) = 3;
    LODWORD(v66[14]) = 3;
    LODWORD(v66[16]) = 3;
    LODWORD(v66[3]) = _byteswap_ulong((unsigned int)v20);
    LODWORD(v66[5]) = _byteswap_ulong(*v13);
    LODWORD(v66[15]) = *((_DWORD *)a9 + 2);
    LODWORD(v66[17]) = a10;
    LODWORD(v20) = v21[3];
    LODWORD(v66[20]) = 3;
    LODWORD(v66[21]) = (_DWORD)v20;
    LODWORD(v20) = v21[4];
    LODWORD(v66[22]) = 3;
    LODWORD(v66[23]) = (_DWORD)v20;
    if ( a3 == 1 )
    {
      LOWORD(v66[9]) = BYTE4(v55);
      LOWORD(v66[11]) = BYTE5(v55);
    }
    LODWORD(v55) = 0;
    v22 = a6 != 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, &v55);
    if ( (v55 & 1) != 0 )
      v22 = (a6 != 0) + 2;
    v23 = *(_DWORD ***)(v14 + 8);
    LODWORD(v66[19]) = v22;
    LODWORD(v66[18]) = 3;
    LODWORD(v55) = 1;
    v24 = *v23;
    v56 = 0LL;
    v61 = 0LL;
    LODWORD(v66[29]) = *v24;
    HIDWORD(v55) = a12;
    v63 = 0;
    LODWORD(v66[28]) = 3;
    v62 = 0LL;
    memset(v65, 0, 0x2A8uLL);
    if ( a11 )
      v25 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v25 = v64[63];
    IndicateDropAudit(12, (unsigned int)&v57, (unsigned int)v64, (unsigned int)&v55, v25);
    IsLayerEmpty = KfdIsLayerEmpty(13LL);
    v27 = HIDWORD(v55);
    if ( IsLayerEmpty )
    {
      v46 = v56;
      v47 = 0;
      v45 = 4097;
    }
    else
    {
      HIDWORD(v64[0]) &= ~1u;
      v28 = v65;
      LODWORD(v61) = 4097;
      v29 = v64;
      *((_QWORD *)&v61 + 1) = 0LL;
      v30 = 5LL;
      *(_QWORD *)&v62 = 0LL;
      do
      {
        v28 += 16;
        v31 = *(_OWORD *)v29;
        v32 = *((_OWORD *)v29 + 1);
        v29 += 16;
        *((_OWORD *)v28 - 8) = v31;
        v33 = *((_OWORD *)v29 - 6);
        *((_OWORD *)v28 - 7) = v32;
        v34 = *((_OWORD *)v29 - 5);
        *((_OWORD *)v28 - 6) = v33;
        v35 = *((_OWORD *)v29 - 4);
        *((_OWORD *)v28 - 5) = v34;
        v36 = *((_OWORD *)v29 - 3);
        *((_OWORD *)v28 - 4) = v35;
        v37 = *((_OWORD *)v29 - 2);
        *((_OWORD *)v28 - 3) = v36;
        v38 = *((_OWORD *)v29 - 1);
        *((_OWORD *)v28 - 2) = v37;
        *((_OWORD *)v28 - 1) = v38;
        --v30;
      }
      while ( v30 );
      v39 = v29[4];
      v40 = *(_OWORD *)v29;
      LOWORD(v57) = 13;
      v41 = *((_OWORD *)v29 + 1);
      v42 = v64[0];
      *(_OWORD *)v28 = v40;
      *((_OWORD *)v28 + 1) = v41;
      v28[4] = v39;
      LODWORD(v65[0]) = v42 | 1;
      v65[2] = __PAIR64__(v27, v55);
      v65[3] = v56;
      v43 = KfdClassify(13LL, &v57, v65, a11, 0LL, &v61);
      if ( v43 && WfpReportSysErrorAsNtStatus(v44, "KfdClassify", v43) )
        v45 = 4097;
      else
        v45 = v61;
      v46 = v62;
      v47 = v63;
    }
    v49 = (_QWORD *)WfpNblInfoGet(a11);
    if ( v49 && v49 != MmBadPointer && (v50 = (_DWORD *)v49[3]) != 0LL && (*v50 & 0x800000) != 0 )
    {
      v46 = 0LL;
    }
    else if ( v45 != 4097 )
    {
LABEL_28:
      LODWORD(v14) = v59;
      v15 = a4;
      LODWORD(v13) = (_DWORD)v60;
      goto LABEL_29;
    }
    v16 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v48, v17, (unsigned int)"WfpInTransportShimV4Discard", 230, 0);
    }
    v51 = 0LL;
    if ( a11 )
      v51 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    v52 = 0;
    LODWORD(v55) = 2;
    v56 = v46;
    if ( v27 == 4 )
      v52 = 4;
    HIDWORD(v55) = v52;
    IndicateDropAudit(13, (unsigned int)&v57, (unsigned int)v64, (unsigned int)&v55, v51);
    if ( (v47 & 0x10000000) != 0 )
      IndicateVetoAudit(13LL, &v57, v64, &v55);
    goto LABEL_28;
  }
LABEL_29:
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v65, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v65) )
      WfpCacheIpsecStateOnDiscard(2, v14, (int)v13, a3, v15, a5, 0LL, 0, v65);
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  if ( v16 != 1
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (unsigned int)&WPP_GLOBAL_Control,
      v17,
      (unsigned int)"WfpInTransportShimV4Discard",
      17,
      v16);
  }
  return v16;
}
