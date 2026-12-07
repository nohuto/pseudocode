/*
 * XREFs of WfpInTransportShimV6Discard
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
 *     WfpIsIpsecPacket
 *     WfpIsSuppressRst
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sDD
 */

__int64 __fastcall WfpInTransportShimV6Discard(
        __int64 a1,
        _DWORD *a2,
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
  int v12; // esi
  _DWORD *v13; // r13
  __int64 v14; // r15
  unsigned __int16 v15; // r12
  unsigned int v16; // r14d
  __int64 v17; // rdx
  __int64 v18; // r8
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
  __int64 *v31; // rcx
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
  int v44; // eax
  __int64 v45; // rcx
  int v46; // edi
  __int64 v47; // r15
  __int64 v48; // rdx
  int v49; // eax
  __int64 v51; // rax
  __int16 v52[4]; // [rsp+20h] [rbp-E0h]
  __int16 v53[4]; // [rsp+28h] [rbp-D8h]
  __int64 v55; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A0h]
  int v57; // [rsp+68h] [rbp-98h]
  __int64 v58; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v59; // [rsp+78h] [rbp-88h]
  __int64 v60; // [rsp+80h] [rbp-80h]
  _DWORD *v61; // [rsp+88h] [rbp-78h]
  __int128 v62; // [rsp+90h] [rbp-70h] BYREF
  __int128 v63; // [rsp+A0h] [rbp-60h]
  int v64; // [rsp+B0h] [rbp-50h]
  _QWORD v65[86]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v66[86]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v67[30]; // [rsp+620h] [rbp+520h] BYREF

  v12 = a3;
  v57 = a3;
  v13 = a2;
  v61 = a2;
  v14 = a1;
  v60 = a1;
  v58 = 0LL;
  LODWORD(v59) = 0;
  WORD2(v59) = 0;
  v15 = a4;
  memset(v65, 0, 0x2A8uLL);
  v16 = 1;
  v55 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(15LL) )
  {
    memset(v67, 0, sizeof(v67));
    if ( v12 == 58 )
    {
      RetrieveICMPInformation(23, (unsigned __int8 *)a11, a11, (__int64)&v55, 0LL);
    }
    memset(v65, 0, 0x2A8uLL);
    LODWORD(v65[0]) = 3076;
    v65[79] = &v65[78];
    v65[78] = &v65[78];
    v65[5] = __PAIR64__(a8, a7);
    v19 = **a9;
    LOWORD(v58) = 14;
    LODWORD(v65[10]) = v19;
    v59 = v67;
    HIDWORD(v58) = 15;
    memset(v67, 0, sizeof(v67));
    LOBYTE(v67[1]) = v12;
    LODWORD(v67[8]) = 2;
    LOWORD(v67[9]) = __ROR2__(v15, 8);
    LOWORD(v67[11]) = __ROR2__(a5, 8);
    LOBYTE(v67[7]) = *(_BYTE *)(v14 + 24);
    v20 = *(_QWORD *)(v14 + 8) + 16LL;
    LODWORD(v67[10]) = 2;
    v67[13] = v20;
    v21 = *(__int64 **)(v14 + 16);
    LODWORD(v67[0]) = 1;
    LODWORD(v67[6]) = 1;
    LODWORD(v67[12]) = 4;
    v22 = *v21;
    LODWORD(v67[2]) = 11;
    LODWORD(v67[4]) = 11;
    v67[3] = v22;
    v23 = a9[6];
    v67[5] = v13;
    LODWORD(v67[15]) = *((_DWORD *)a9 + 2);
    LODWORD(v67[17]) = a10;
    LODWORD(v67[14]) = 3;
    LODWORD(v67[16]) = 3;
    LODWORD(v21) = v23[3];
    LODWORD(v67[20]) = 3;
    LODWORD(v67[21]) = (_DWORD)v21;
    LODWORD(v21) = v23[4];
    LODWORD(v67[22]) = 3;
    LODWORD(v67[23]) = (_DWORD)v21;
    if ( v12 == 58 )
    {
      LOWORD(v67[9]) = BYTE4(v55);
      LOWORD(v67[11]) = BYTE5(v55);
    }
    v24 = 0;
    v25 = a6 != 0;
    if ( (unsigned __int8)WfpIsIpsecPacket(a11) )
    {
      v25 = (a6 != 0) + 2;
    }
    v26 = *(_DWORD ***)(v14 + 8);
    LODWORD(v67[18]) = 3;
    LODWORD(v67[19]) = v25;
    LODWORD(v55) = 1;
    v27 = *v26;
    v56 = 0LL;
    v62 = 0LL;
    LODWORD(v67[29]) = *v27;
    HIDWORD(v55) = a12;
    v64 = 0;
    LODWORD(v67[28]) = 3;
    v63 = 0LL;
    memset(v66, 0, 0x2A8uLL);
    if ( a11 )
    {
      v28 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v28 = v65[63];
    }
    IndicateDropAudit(0xEu, (__int64)&v58, (__int64)v65, (int *)&v55, v28);
    IsLayerEmpty = KfdIsLayerEmpty(15LL);
    v30 = HIDWORD(v55);
    if ( IsLayerEmpty )
    {
      v47 = v56;
      v46 = 4097;
    }
    else
    {
      HIDWORD(v65[0]) &= ~1u;
      v31 = v66;
      LODWORD(v62) = 4097;
      v32 = v65;
      *((_QWORD *)&v62 + 1) = 0LL;
      v33 = 5LL;
      *(_QWORD *)&v63 = 0LL;
      do
      {
        v34 = v32[1];
        *(_OWORD *)v31 = *v32;
        v35 = v32[2];
        *((_OWORD *)v31 + 1) = v34;
        v36 = v32[3];
        *((_OWORD *)v31 + 2) = v35;
        v37 = v32[4];
        *((_OWORD *)v31 + 3) = v36;
        v38 = v32[5];
        *((_OWORD *)v31 + 4) = v37;
        v39 = v32[6];
        *((_OWORD *)v31 + 5) = v38;
        v40 = v32[7];
        v32 += 8;
        *((_OWORD *)v31 + 6) = v39;
        *((_OWORD *)v31 + 7) = v40;
        v31 += 16;
        --v33;
      }
      while ( v33 );
      v41 = *v32;
      v42 = v32[1];
      v43 = *((_QWORD *)v32 + 4);
      *(_OWORD *)v31 = v41;
      LOWORD(v58) = 15;
      *((_OWORD *)v31 + 1) = v42;
      v31[4] = v43;
      LODWORD(v66[0]) = LODWORD(v65[0]) | 1;
      v66[2] = __PAIR64__(v30, v55);
      v66[3] = v56;
      v44 = KfdClassify(15LL, (__int64)&v58, (__int64)v66, a11, 0LL, (__int64)&v62);
      if ( v44 )
      {
        v51 = WfpReportSysErrorAsNtStatus(v45, "KfdClassify", v44);
        v46 = v62;
        if ( v51 )
        {
          v46 = 4097;
        }
      }
      else
      {
        v46 = v62;
      }
      v47 = v63;
      v24 = v64;
    }
    if ( WfpIsSuppressRst(a11) )
    {
      v47 = 0LL;
    }
    else if ( v46 != 4097 )
    {
LABEL_26:
      v12 = v57;
      v14 = v60;
      v15 = a4;
      v13 = v61;
      goto LABEL_27;
    }
    v16 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      *(_DWORD *)v53 = 0;
      *(_DWORD *)v52 = 9134;
      WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v17, v18, "WfpInTransportShimV6Discard", *(_QWORD *)v52, *(_QWORD *)v53);
    }
    v48 = 0LL;
    if ( a11 )
    {
      v48 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    v49 = 0;
    LODWORD(v55) = 2;
    v56 = v47;
    if ( v30 == 4 )
    {
      v49 = 4;
    }
    HIDWORD(v55) = v49;
    IndicateDropAudit(0xFu, (__int64)&v58, (__int64)v65, (int *)&v55, v48);
    if ( (v24 & 0x10000000) != 0 )
    {
      IndicateVetoAudit(0xFu, (__int64)&v58, (__int64)v65, (__int64)&v55);
    }
    goto LABEL_26;
  }
LABEL_27:
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v66, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, (__int64)v66) )
    {
      WfpCacheIpsecStateOnDiscard(23, v14, v13, v12, v15, a5, 0LL, 0, v66);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  if ( v16 != 1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    *(_DWORD *)v53 = v16;
    *(_DWORD *)v52 = 9177;
    WPP_SF_sDD(WPP_GLOBAL_Control->Logger, v17, v18, "WfpInTransportShimV6Discard", *(_QWORD *)v52, *(_QWORD *)v53);
  }
  return v16;
}
