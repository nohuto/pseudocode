/*
 * XREFs of WfpInTransportShimV4Discard
 * Callers:
 *     InetInspectReceiveDiscard
 *     InetInspectRespondDatagram
 *     TcpDiscardReceive
 *     TcpMatchReceive
 *     TcpTcbReceive
 *     TcpValidateReceive
 *     UdpBeginDelivery
 *     UdpDiscardDatagrams
 *     UdpInspectReceiveDiscard
 *     UdpReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     IPsecPopulateAleDiscardState
 *     memset
 *     RetrieveICMPInformation
 *     WfpCacheIpsecStateOnDiscard
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sDD
 */

__int64 __fastcall WfpInTransportShimV4Discard(
        __int64 a1,
        unsigned int *a2,
        int a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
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
  unsigned __int16 v15; // r14
  unsigned int v16; // esi
  __int64 v17; // r8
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
  __int64 *v28; // rdx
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
  int v43; // eax
  __int64 v44; // rcx
  int v45; // edi
  __int64 v46; // r14
  int v47; // r15d
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  _DWORD *v50; // rax
  __int64 v51; // rdx
  int v52; // eax
  __int16 v54[4]; // [rsp+20h] [rbp-E0h]
  __int16 v55[4]; // [rsp+28h] [rbp-D8h]
  __int64 v57; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v58; // [rsp+60h] [rbp-A0h]
  __int64 v59; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v60; // [rsp+70h] [rbp-90h]
  __int64 v61; // [rsp+78h] [rbp-88h]
  unsigned int *v62; // [rsp+80h] [rbp-80h]
  __int128 v63; // [rsp+88h] [rbp-78h] BYREF
  __int128 v64; // [rsp+98h] [rbp-68h]
  int v65; // [rsp+A8h] [rbp-58h]
  _QWORD v66[86]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v67[86]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v68[30]; // [rsp+610h] [rbp+510h] BYREF

  v13 = a2;
  v62 = a2;
  v14 = a1;
  v61 = a1;
  v59 = 0LL;
  LODWORD(v60) = 0;
  WORD2(v60) = 0;
  v15 = a4;
  memset(v66, 0, 0x2A8uLL);
  v57 = 0LL;
  v16 = 1;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    memset(v68, 0, sizeof(v68));
    if ( a3 == 1 )
    {
      RetrieveICMPInformation(2, (unsigned __int8 *)a11, a11, (__int64)&v57, 0LL);
    }
    memset(v66, 0, 0x2A8uLL);
    LODWORD(v66[0]) = 3076;
    v66[79] = &v66[78];
    v66[78] = &v66[78];
    v66[5] = __PAIR64__(a8, a7);
    v18 = **a9;
    LOWORD(v59) = 12;
    LODWORD(v66[10]) = v18;
    v60 = v68;
    HIDWORD(v59) = 15;
    memset(v68, 0, sizeof(v68));
    LODWORD(v68[0]) = 1;
    LOWORD(v68[9]) = __ROR2__(v15, 8);
    LOWORD(v68[11]) = __ROR2__(a5, 8);
    LOBYTE(v68[7]) = *(_BYTE *)(v14 + 24);
    v19 = *(_QWORD *)(v14 + 8) + 16LL;
    LOBYTE(v68[1]) = a3;
    v68[13] = v19;
    v20 = *(_DWORD ***)(v14 + 16);
    LODWORD(v68[8]) = 2;
    LODWORD(v68[10]) = 2;
    LODWORD(v68[6]) = 1;
    LODWORD(v68[12]) = 4;
    LODWORD(v20) = **v20;
    v21 = a9[6];
    LODWORD(v68[2]) = 3;
    LODWORD(v68[4]) = 3;
    LODWORD(v68[14]) = 3;
    LODWORD(v68[16]) = 3;
    LODWORD(v68[3]) = _byteswap_ulong((unsigned int)v20);
    LODWORD(v68[5]) = _byteswap_ulong(*v13);
    LODWORD(v68[15]) = *((_DWORD *)a9 + 2);
    LODWORD(v68[17]) = a10;
    LODWORD(v20) = v21[3];
    LODWORD(v68[20]) = 3;
    LODWORD(v68[21]) = (_DWORD)v20;
    LODWORD(v20) = v21[4];
    LODWORD(v68[22]) = 3;
    LODWORD(v68[23]) = (_DWORD)v20;
    if ( a3 == 1 )
    {
      LOWORD(v68[9]) = BYTE4(v57);
      LOWORD(v68[11]) = BYTE5(v57);
    }
    LODWORD(v57) = 0;
    v22 = a6 != 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, (__int64)&v57);
    if ( (v57 & 1) != 0 )
    {
      v22 = (a6 != 0) + 2;
    }
    v23 = *(_DWORD ***)(v14 + 8);
    LODWORD(v68[19]) = v22;
    LODWORD(v68[18]) = 3;
    LODWORD(v57) = 1;
    v24 = *v23;
    v58 = 0LL;
    v63 = 0LL;
    LODWORD(v68[29]) = *v24;
    HIDWORD(v57) = a12;
    v65 = 0;
    LODWORD(v68[28]) = 3;
    v64 = 0LL;
    memset(v67, 0, 0x2A8uLL);
    if ( a11 )
    {
      v25 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v25 = v66[63];
    }
    IndicateDropAudit(0xCu, (__int64)&v59, (__int64)v66, (int *)&v57, v25);
    IsLayerEmpty = KfdIsLayerEmpty(13LL);
    v27 = HIDWORD(v57);
    if ( IsLayerEmpty )
    {
      v46 = v58;
      v47 = 0;
      v45 = 4097;
    }
    else
    {
      HIDWORD(v66[0]) &= ~1u;
      v28 = v67;
      LODWORD(v63) = 4097;
      v29 = v66;
      *((_QWORD *)&v63 + 1) = 0LL;
      v30 = 5LL;
      *(_QWORD *)&v64 = 0LL;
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
      LOWORD(v59) = 13;
      v41 = *((_OWORD *)v29 + 1);
      v42 = v66[0];
      *(_OWORD *)v28 = v40;
      *((_OWORD *)v28 + 1) = v41;
      v28[4] = v39;
      LODWORD(v67[0]) = v42 | 1;
      v67[2] = __PAIR64__(v27, v57);
      v67[3] = v58;
      v43 = KfdClassify(13LL, (__int64)&v59, (__int64)v67, a11, 0LL, (__int64)&v63);
      if ( v43 && WfpReportSysErrorAsNtStatus(v44, "KfdClassify", v43) )
      {
        v45 = 4097;
      }
      else
      {
        v45 = v63;
      }
      v46 = v64;
      v47 = v65;
    }
    v49 = (_QWORD *)WfpNblInfoGet(a11);
    if ( v49 && v49 != MmBadPointer && (v50 = (_DWORD *)v49[3]) != 0LL && (*v50 & 0x800000) != 0 )
    {
      v46 = 0LL;
    }
    else if ( v45 != 4097 )
    {
LABEL_28:
      v14 = v61;
      v15 = a4;
      v13 = v62;
      goto LABEL_29;
    }
    v16 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      *(_DWORD *)v55 = 0;
      *(_DWORD *)v54 = 8934;
      WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v48, v17, "WfpInTransportShimV4Discard", *(_QWORD *)v54, *(_QWORD *)v55);
    }
    v51 = 0LL;
    if ( a11 )
    {
      v51 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    v52 = 0;
    LODWORD(v57) = 2;
    v58 = v46;
    if ( v27 == 4 )
    {
      v52 = 4;
    }
    HIDWORD(v57) = v52;
    IndicateDropAudit(0xDu, (__int64)&v59, (__int64)v66, (int *)&v57, v51);
    if ( (v47 & 0x10000000) != 0 )
    {
      IndicateVetoAudit(0xDu, (__int64)&v59, (__int64)v66, (__int64)&v57);
    }
    goto LABEL_28;
  }
LABEL_29:
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v67, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, (__int64)v67) )
    {
      WfpCacheIpsecStateOnDiscard(2, v14, v13, a3, v15, a5, 0LL, 0, v67);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  if ( v16 != 1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    *(_DWORD *)v55 = v16;
    *(_DWORD *)v54 = 8977;
    WPP_SF_sDD(
      WPP_GLOBAL_Control->Logger,
      (__int64)&WPP_GLOBAL_Control,
      v17,
      "WfpInTransportShimV4Discard",
      *(_QWORD *)v54,
      *(_QWORD *)v55);
  }
  return v16;
}
