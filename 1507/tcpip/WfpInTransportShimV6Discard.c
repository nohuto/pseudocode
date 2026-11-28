/*
 * XREFs of WfpInTransportShimV6Discard @ 0x1C00623C8
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C0029600 (UdpReceiveDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C0062280 (InetInspectReceiveDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C0118264 (InetInspectRespondDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateDropAudit @ 0x1C0027A60 (IndicateDropAudit.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     RetrieveICMPInformation @ 0x1C013786C (RetrieveICMPInformation.c)
 *     IndicateVetoAudit @ 0x1C013E4B4 (IndicateVetoAudit.c)
 *     IPsecPopulateAleDiscardState @ 0x1C016FD6C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C01706F0 (WfpCacheIpsecStateOnDiscard.c)
 */

__int64 __fastcall WfpInTransportShimV6Discard(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int16 a4,
        __int16 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  __int64 v12; // rdi
  unsigned int v13; // r14d
  __int16 v14; // si
  __int64 v16; // r15
  int v17; // r12d
  unsigned __int8 v18; // di
  unsigned __int8 v19; // si
  __int64 v20; // r15
  __int64 v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // rax
  _OWORD *v27; // rax
  _OWORD *v28; // rcx
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  int v40; // eax
  __int64 v41; // rcx
  int v42; // edi
  __int64 v43; // r15
  _QWORD *v44; // rcx
  _DWORD *v45; // rax
  __int64 v46; // rax
  __int64 v48; // rax
  int v49; // [rsp+28h] [rbp-E0h]
  int v50; // [rsp+30h] [rbp-D8h]
  __int16 v51; // [rsp+58h] [rbp-B0h]
  __int128 v52; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+70h] [rbp-98h]
  __int64 v54; // [rsp+78h] [rbp-90h]
  _WORD v55[2]; // [rsp+80h] [rbp-88h] BYREF
  int v56; // [rsp+84h] [rbp-84h]
  _QWORD *v57; // [rsp+88h] [rbp-80h]
  _DWORD v58[38]; // [rsp+90h] [rbp-78h] BYREF
  int v59; // [rsp+128h] [rbp+20h] BYREF
  __int64 v60; // [rsp+130h] [rbp+28h]
  __int64 v61; // [rsp+138h] [rbp+30h]
  int v62; // [rsp+148h] [rbp+40h]
  _QWORD v63[74]; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v64[37]; // [rsp+3A8h] [rbp+2A0h] BYREF
  _QWORD v65[28]; // [rsp+5F8h] [rbp+4F0h] BYREF

  v12 = a1;
  v53 = a1;
  v13 = 1;
  v14 = a4;
  v51 = a4;
  v54 = a2;
  v16 = a2;
  v17 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(15LL) )
  {
    memset(v65, 0, sizeof(v65));
    v18 = 0;
    WORD2(v52) = 0;
    v19 = 0;
    if ( a3 == 58 )
    {
      RetrieveICMPInformation(23, a11, a11, (unsigned int)&v52, 0LL);
      v19 = BYTE5(v52);
      v18 = BYTE4(v52);
    }
    memset(v63, 0, sizeof(v63));
    v20 = 4LL;
    v63[5] = __PAIR64__(a8, a7);
    LODWORD(v63[0]) |= 0x404u;
    v55[0] = 14;
    v56 = 14;
    v57 = v65;
    memset(v65, 0, sizeof(v65));
    LOWORD(v65[9]) = __ROR2__(v51, 8);
    LOWORD(v65[11]) = __ROR2__(a5, 8);
    LOBYTE(v65[7]) = *(_BYTE *)(v53 + 24);
    v21 = *(_QWORD *)(v53 + 8) + 16LL;
    LODWORD(v65[0]) = 1;
    v65[13] = v21;
    v22 = *(__int64 **)(v53 + 16);
    LOBYTE(v65[1]) = a3;
    LODWORD(v65[8]) = 2;
    LODWORD(v65[10]) = 2;
    LODWORD(v65[6]) = 1;
    LODWORD(v65[12]) = 4;
    v23 = *v22;
    LODWORD(v65[2]) = 11;
    LODWORD(v65[4]) = 11;
    v65[3] = v23;
    v65[5] = v54;
    LODWORD(v65[14]) = 3;
    LODWORD(v65[16]) = 3;
    v24 = *(_QWORD *)(a9 + 40);
    LODWORD(v65[15]) = *(_DWORD *)(a9 + 8);
    LODWORD(v65[17]) = a10;
    LODWORD(v22) = *(_DWORD *)(v24 + 20);
    LODWORD(v65[20]) = 3;
    LODWORD(v65[21]) = (_DWORD)v22;
    LODWORD(v22) = *(_DWORD *)(v24 + 24);
    LODWORD(v65[22]) = 3;
    LODWORD(v65[23]) = (_DWORD)v22;
    if ( a3 == 58 )
    {
      LOWORD(v65[9]) = v18;
      LOWORD(v65[11]) = v19;
      LODWORD(v65[8]) = 2;
      LODWORD(v65[10]) = 2;
    }
    v25 = a6 != 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, &v52);
    if ( (v52 & 1) != 0 )
      v25 |= 2u;
    LODWORD(v65[19]) = v25;
    LODWORD(v65[18]) = 3;
    *((_QWORD *)&v52 + 1) = 0LL;
    memset(v64, 0, sizeof(v64));
    LODWORD(v52) = 1;
    DWORD1(v52) = a12;
    if ( a11 )
      v26 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v26 = v63[63];
    IndicateDropAudit(0xEu, (__int64)v55, (__int64)v63, (unsigned int *)&v52, v26);
    if ( (unsigned int)KfdIsLayerEmpty(15LL) )
    {
      v43 = *((_QWORD *)&v52 + 1);
      v42 = 4097;
    }
    else
    {
      HIDWORD(v63[0]) &= ~1u;
      v27 = v64;
      v59 = 4097;
      v28 = v63;
      v60 = 0LL;
      v61 = 0LL;
      do
      {
        v29 = v28[1];
        *v27 = *v28;
        v30 = v28[2];
        v27[1] = v29;
        v31 = v28[3];
        v27[2] = v30;
        v32 = v28[4];
        v27[3] = v31;
        v33 = v28[5];
        v27[4] = v32;
        v34 = v28[6];
        v27[5] = v33;
        v35 = v28[7];
        v28 += 8;
        v27[6] = v34;
        v27 += 8;
        *(v27 - 1) = v35;
        --v20;
      }
      while ( v20 );
      v36 = v28[1];
      *v27 = *v28;
      v37 = v28[2];
      v27[1] = v36;
      v38 = v28[3];
      v27[2] = v37;
      v39 = v28[4];
      v27[3] = v38;
      v27[4] = v39;
      LODWORD(v64[0]) = LODWORD(v63[0]) | 1;
      v55[0] = 15;
      v64[1] = v52;
      v40 = KfdClassify(15LL, v55, v64, a11, 0LL, &v59);
      if ( v40 )
      {
        v48 = WfpReportSysErrorAsNtStatus(v41, (int)"KfdClassify", v40);
        v42 = v59;
        if ( v48 )
          v42 = 4097;
      }
      else
      {
        v42 = v59;
      }
      v43 = v61;
      v17 = v62;
    }
    v44 = (_QWORD *)WfpNblInfoGet(a11);
    if ( !v44 || v44 == MmBadPointer )
      v45 = 0LL;
    else
      v45 = (_DWORD *)v44[3];
    if ( v45 && (*v45 & 0x800000) != 0 )
    {
      v42 = 4097;
      v43 = 0LL;
    }
    if ( v42 == 4097 )
    {
      v13 = 0;
      v46 = 0LL;
      if ( a11 )
        v46 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)&v52 = 2LL;
      *((_QWORD *)&v52 + 1) = v43;
      IndicateDropAudit(0xFu, (__int64)v55, (__int64)v63, (unsigned int *)&v52, v46);
      if ( (v17 & 0x10000000) != 0 )
        IndicateVetoAudit(15LL, v55, v63, &v52);
    }
    v12 = v53;
    v14 = v51;
    v16 = v54;
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    v58[0] = 0;
    memset(&v58[2], 0, 0x90uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v58) )
    {
      LOWORD(v50) = a5;
      LOWORD(v49) = v14;
      WfpCacheIpsecStateOnDiscard(23LL, v12, v16, a3, v49, v50, 0LL, 0, v58);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v13;
}
