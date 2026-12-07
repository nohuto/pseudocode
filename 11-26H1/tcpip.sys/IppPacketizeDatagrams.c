/*
 * XREFs of IppPacketizeDatagrams
 * Callers:
 *     IpGetSessionInformationComplete
 *     IppBatchDpcSendWorker
 *     IppSendDatagramsCommon
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppAuthenticatePacket
 *     IppCompleteAndFreePacketList
 *     IppCopyNetBufferListInfo
 *     IppDispatchSendPacketHelper
 *     IppEnsureContiguousHeaders
 *     IppGetMtuFromNextHop
 *     IppGetPacketCount
 *     IppGetSegmentationOffloadPacketCount
 *     IppLogHwUsoFailure
 *     IppLogPacketDiscard
 *     IppPreparePacketChecksum
 *     IppSegmentUsoPacket
 *     IppTruncateTrailer
 *     IppVerifyHwUsoCompatibility
 *     IPsecAreTunnelEndpointsSameAsIPHeader
 *     IPSecCleanupOutboundPacketState
 *     IPSecGetIPHeaderFromNetBufferList
 *     IPSecGetMaxPacketLengthFromNBL
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo
 *     IPSecGetSaFromOutboundContext
 *     IpSecGetSecurityContext
 *     IpSecGetSessionInformation
 *     IPSecGetSessionInformationFromSa
 *     IPSecIsInboundContextCryptoBypass
 *     IPSecIsOutboundContextBatchingEnabled
 *     IPSecIsSaTunnelMode
 *     IPSecNlSendTunnelIcmpError
 *     IPSecOffloadSendSetupIndication
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppPacketizeDatagrams(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  void *v5; // r10
  __int64 v6; // r14
  _QWORD *v7; // rax
  unsigned int SegmentationOffloadPacketCount; // esi
  unsigned __int16 v9; // di
  int v10; // edx
  int v11; // r12d
  unsigned int v12; // r13d
  bool v13; // zf
  int v14; // r15d
  unsigned int v15; // r8d
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  unsigned int v19; // r15d
  int v20; // edx
  unsigned __int16 v21; // si
  int v22; // edi
  unsigned int v23; // r13d
  _NET_BUFFER *Alignment; // rsi
  unsigned __int8 v25; // di
  unsigned int v26; // eax
  __int64 v27; // r13
  ULONG v28; // edx
  int v29; // eax
  _NET_BUFFER *v30; // rsi
  int v31; // eax
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  unsigned __int64 v35; // r8
  __int64 result; // rax
  int v37; // edx
  int v38; // edx
  int v39; // eax
  void *v40; // rdi
  __int64 v41; // rax
  unsigned int v42; // r8d
  __int64 v43; // rcx
  ULONG v44; // eax
  __int64 v45; // rcx
  __int64 v46; // r9
  __int64 v47; // r10
  char v48; // r11
  __int64 v49; // rsi
  void *v50; // rdi
  int v51; // esi
  int v52; // r15d
  __int64 v53; // rax
  void *v54; // rdx
  unsigned int MtuFromNextHop; // eax
  __int64 v56; // rax
  _QWORD *v57; // rax
  _DWORD *v58; // r8
  __int64 v59; // r8
  __int64 v60; // rcx
  int MaxPacketLengthFromNBL; // eax
  int v62; // r8d
  unsigned __int64 v63; // rcx
  void *v64; // rcx
  void *v65; // rcx
  void *v66; // rcx
  __int64 v67; // rcx
  _QWORD *v68; // rax
  int j; // r9d
  ULONG v70; // edx
  ULONG v71; // eax
  ULONG CurrentMdlOffset; // ecx
  __int64 v73; // rax
  int v74; // eax
  void *v75; // rsi
  int v76; // r12d
  _DWORD *IPHeaderFromNetBufferList; // rax
  unsigned int v78; // r15d
  void *v79; // rdi
  __int64 v80; // rsi
  _DWORD *SecurityContext; // rax
  __int64 v82; // r9
  _DWORD *v83; // rax
  _DWORD *v84; // rax
  __int64 v85; // rax
  unsigned int v86; // ecx
  __int64 v87; // rax
  __int64 *v88; // r9
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 i; // rax
  MDL *v92; // rax
  __int64 v93; // rdi
  __int64 v94; // r8
  unsigned __int64 v95; // rcx
  _DWORD *v96; // r8
  _DWORD *v97; // rcx
  int v98; // r10d
  _QWORD *v99; // r9
  unsigned int v100; // eax
  int PacketCount; // eax
  __int64 v102; // r9
  __int64 v103; // r10
  __int64 v104; // [rsp+20h] [rbp-E0h]
  int v105; // [rsp+20h] [rbp-E0h]
  __int64 v106; // [rsp+28h] [rbp-D8h]
  int v107; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v108; // [rsp+60h] [rbp-A0h]
  char v109; // [rsp+60h] [rbp-A0h]
  unsigned int v110; // [rsp+64h] [rbp-9Ch]
  unsigned int v111; // [rsp+64h] [rbp-9Ch]
  int v112; // [rsp+64h] [rbp-9Ch]
  char v113; // [rsp+68h] [rbp-98h]
  unsigned int v115; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int16 v116; // [rsp+70h] [rbp-90h]
  unsigned int v117; // [rsp+74h] [rbp-8Ch]
  int v118[2]; // [rsp+78h] [rbp-88h] BYREF
  ULONG BufferSize; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v120; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v121; // [rsp+90h] [rbp-70h]
  void *v122; // [rsp+98h] [rbp-68h] BYREF
  void *SaFromOutboundContext; // [rsp+A0h] [rbp-60h] BYREF
  int v124; // [rsp+A8h] [rbp-58h] BYREF
  void *Src; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v126; // [rsp+B8h] [rbp-48h]
  _WORD *v127; // [rsp+C0h] [rbp-40h]
  _QWORD v128[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v129; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v130; // [rsp+E8h] [rbp-18h]
  __int128 v131; // [rsp+F8h] [rbp-8h] BYREF
  _OWORD v132[2]; // [rsp+108h] [rbp+8h] BYREF
  _OWORD v133[2]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v134; // [rsp+148h] [rbp+48h]
  ULONG v135[10]; // [rsp+150h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0LL;
  v127 = *(_WORD **)(v2 + 8);
  v6 = *(_QWORD *)(*(_QWORD *)v127 + 40LL);
  if ( *(_DWORD *)(v4 + 160) || *(_DWORD *)(v4 + 320) )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v4);
  }
  else
  {
    v7 = *(_QWORD **)(v4 + 8);
    for ( SegmentationOffloadPacketCount = 0; v7; ++SegmentationOffloadPacketCount )
    {
      v7 = (_QWORD *)*v7;
    }
  }
  v9 = 8;
  v10 = *(_DWORD *)(a1 + 32);
  v11 = *(_DWORD *)(v4 + 136) & 0x400000;
  Src = v5;
  if ( v10 != 6 )
  {
    v37 = v10 - 1;
    if ( v37 )
    {
      v38 = v37 - 16;
      if ( !v38 )
      {
        v12 = 6;
        goto LABEL_7;
      }
      if ( v38 != 41 )
      {
        v12 = (unsigned int)v5;
        goto LABEL_7;
      }
    }
    v12 = 8;
    goto LABEL_7;
  }
  v12 = 5;
LABEL_7:
  v124 = (int)v5;
  v110 = (unsigned int)v5;
  v13 = (*(_BYTE *)(a1 + 187) & 2) == 0;
  v14 = (int)v5;
  memset(v132, 0, 28);
  v15 = (unsigned int)v5;
  v117 = (unsigned int)v5;
  v115 = (unsigned int)v5;
  v131 = 0LL;
  v113 = 0;
  if ( !v13 && *(_DWORD *)(v4 + 320) )
  {
    v113 = IppVerifyHwUsoCompatibility(v6, a1, &v124);
    v15 = v14;
    LODWORD(v5) = 0;
  }
  if ( !v11 )
  {
    goto LABEL_9;
  }
  v41 = *(_QWORD *)(a1 + 216);
  *(_BYTE *)(a1 + 89) |= 2u;
  v42 = *(_DWORD *)(a1 + 32);
  memset(v132, 0, 28);
  v43 = *(_QWORD *)(a1 + 8);
  v131 = 0LL;
  result = IpSecGetSessionInformation(
             v43,
             a1,
             v42,
             *(_DWORD *)v41 == 1634496585,
             v104,
             *(_QWORD *)(v41 + 8),
             v107,
             v41,
             &v131,
             &v115,
             (__int64)v135);
  v22 = result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0 )
    {
      v51 = 262;
      v52 = -536854184;
      v95 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_DWORD *)(v95 + *(_QWORD *)(v6 + 20264) + 216);
      goto LABEL_74;
    }
    v15 = v115;
    LODWORD(v5) = 0;
    v117 = v115;
    v86 = 0;
    if ( v115 )
    {
      do
      {
        v87 = v86++;
        v14 += v135[2 * v87 + 1];
      }
      while ( v86 < v115 );
      v110 = v14;
    }
    *(_DWORD *)(a1 + 56) = v14;
    v9 = 8;
LABEL_9:
    v16 = *(_QWORD *)(v6 + 20264);
    v17 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    v118[0] = v14;
    *(_QWORD *)(v17 + v16 + 32) += SegmentationOffloadPacketCount;
    if ( (*(_BYTE *)(a1 + 184) & 2) != 0 )
    {
      v19 = *(_DWORD *)(a1 + 44);
      goto LABEL_12;
    }
    v18 = *(unsigned __int16 *)(v6 + 40);
    if ( (int *)v6 == &Ipv4Global )
    {
      v19 = v18 + ((*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC);
LABEL_12:
      LOWORD(v20) = v110;
      goto LABEL_13;
    }
    if ( *(_QWORD *)(a1 + 80) )
    {
      v44 = *(unsigned __int16 *)(a1 + 50);
      v45 = v15++;
      v14 += v44;
      v117 = v15;
      v110 = v14;
      v135[2 * v45] = 43;
      v135[2 * v45 + 1] = v44;
    }
    v46 = *(_QWORD *)(a1 + 8);
    v47 = (unsigned int)*(_QWORD *)(v46 + 160);
    if ( (unsigned int)*(_QWORD *)(v46 + 160)
      || *(_DWORD *)(v46 + 320)
      || (unsigned int)(v14 + *(_DWORD *)(*(_QWORD *)(v46 + 8) + 24LL)) <= 0xFFFF )
    {
      v48 = 0;
    }
    else
    {
      if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 216)) <= 0xFFFF )
      {
        goto LABEL_93;
      }
      v48 = 1;
    }
    v49 = *(_QWORD *)(a1 + 72);
    v19 = v18;
    if ( !v49 )
    {
      if ( !v48 )
      {
        LODWORD(v5) = 0;
        goto LABEL_12;
      }
LABEL_137:
      if ( v47 && *(_DWORD *)(v46 + 320) )
      {
        LODWORD(v18) = v110;
      }
      else
      {
        v18 = v110;
        v88 = *(__int64 **)(v46 + 8);
        while ( 1 )
        {
          v88 = (__int64 *)*v88;
          if ( !v88 )
          {
            break;
          }
          if ( v110 + *((_DWORD *)v88 + 6) > 0xFFFF != v48 )
          {
            goto LABEL_93;
          }
        }
      }
      if ( v49 )
      {
        v9 = *(_WORD *)(a1 + 48);
      }
      if ( v48 )
      {
        *(_WORD *)(a1 + 52) += v9;
      }
      LODWORD(v5) = 0;
      v20 = v9 + (_DWORD)v18;
      v117 = v15 + 1;
      v110 = v20;
      v135[2 * v15] = 0;
      v135[2 * v15 + 1] = v9;
LABEL_13:
      v21 = v20 + v19;
      *(_WORD *)(a1 + 60) = v20 + v19;
      v22 = (int)v5;
      v116 = v127[65];
      if ( !v11 )
      {
        IppPreparePacketChecksum(v6, a1);
        v23 = v116 + v21;
        goto LABEL_15;
      }
      v53 = *(_QWORD *)(a1 + 208);
      v54 = *(void **)(a1 + 8);
      v122 = v54;
      if ( v53 )
      {
        MtuFromNextHop = *(_DWORD *)(v53 + 112);
      }
      else
      {
        MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 216));
      }
      v121 = MtuFromNextHop;
      v109 = *(_BYTE *)(a1 + 88);
      v56 = *(_QWORD *)(a1 + 216);
      v129 = 0LL;
      LODWORD(v120) = (_DWORD)v5;
      v130 = 0LL;
      v128[0] = *(_QWORD *)(v56 + 8);
      v115 = *(_DWORD *)(v6 + 24);
      BufferSize = *(_DWORD *)(a1 + 32);
      v134 = 0LL;
      memset(v133, 0, sizeof(v133));
      v57 = (_QWORD *)WfpNblInfoGet((__int64)v54);
      if ( !v57 || v57 == MmBadPointer )
      {
        v22 = 0;
      }
      else
      {
        v58 = (_DWORD *)v57[3];
        v22 = 0;
        v126 = v58;
        if ( v58 )
        {
          SaFromOutboundContext = (void *)IPSecGetSaFromOutboundContext((__int64)v58);
          v18 = (unsigned __int64)SaFromOutboundContext;
          if ( SaFromOutboundContext )
          {
            v112 = v110 - v118[0];
            v22 = IPSecOffloadSendSetupIndication(
                    (__int64)v122,
                    (__int64)SaFromOutboundContext,
                    v115,
                    (_QWORD *)(v128[0] + 16LL),
                    v121,
                    v19,
                    v112,
                    BufferSize,
                    *(_QWORD *)(v59 + 96),
                    v117,
                    (__int64)v135);
            if ( v22 >= 0 )
            {
              if ( (unsigned int)IPSecIsSaTunnelMode((__int64)SaFromOutboundContext) )
              {
                IPSecGetSessionInformationFromSa(v115, v60, (__int64)&v129, &v120, (__int64)v128);
                v18 = (unsigned int)v120;
                if ( (_DWORD)v120 )
                {
                  LODWORD(v120) = v19
                                + IPSecGetOverheadEstimateFromSessionAndHeaderInfo(
                                    (__int64)&v129,
                                    (unsigned int)v120,
                                    (__int64)v128)
                                + v112;
                  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL((__int64)v122);
                  if ( (unsigned int)IPSecIsOutboundContextBatchingEnabled(
                                       v126,
                                       (unsigned int)(MaxPacketLengthFromNBL + v62))
                    && IppMaxBatchSize )
                  {
                    v18 = (unsigned int)(v18 - v130);
                  }
                  if ( (unsigned int)v18 > v121 && (v109 & 4) != 0 )
                  {
                    v75 = v122;
                    IPSecCleanupOutboundPacketState(v122);
                    v76 = v115;
                    IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList((__int64)v75, v133, v115);
                    v126 = IPHeaderFromNetBufferList;
                    if ( IPHeaderFromNetBufferList )
                    {
                      v78 = v121;
                      if ( v121 > (unsigned int)v120 )
                      {
                        v79 = SaFromOutboundContext;
                        if ( !IPsecAreTunnelEndpointsSameAsIPHeader(
                                (__int64)IPHeaderFromNetBufferList,
                                v76,
                                (__int64)SaFromOutboundContext) )
                        {
                          IPSecNlSendTunnelIcmpError((__int64)v75, (__int64)v79, (__int64)v126, v76, v78 - (_DWORD)v120);
                        }
                      }
                    }
                    v22 = -1073741823;
                    goto LABEL_73;
                  }
                }
              }
            }
          }
        }
        if ( v22 < 0 )
        {
LABEL_73:
          v51 = 262;
          v52 = -536854182;
          v63 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
          ++*(_DWORD *)(v63 + *(_QWORD *)(v6 + 20264) + 216);
          goto LABEL_74;
        }
      }
      v23 = v116 + v21;
      v111 = v23;
      IppPreparePacketChecksum(v6, a1);
      if ( LODWORD(v132[0]) )
      {
        v80 = *(_QWORD *)(a1 + 8);
        if ( BYTE5(v131) )
        {
          SecurityContext = (_DWORD *)IpSecGetSecurityContext(*(_QWORD *)(a1 + 8));
          if ( !SecurityContext || !(unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
          {
            if ( a2 )
            {
              goto LABEL_123;
            }
            LOBYTE(v82) = 1;
            LOBYTE(v106) = 0;
            LOBYTE(v104) = 1;
            v83 = (_DWORD *)NetioAllocateAndReferenceVacantNetBufferList(v80, v23, LODWORD(v132[0]), v82, v104, v106);
            v126 = v83;
            if ( !v83 )
            {
              v22 = -1073741285;
              v12 = 0;
              v51 = 264;
              v52 = -536854181;
              goto LABEL_74;
            }
            IppCopyNetBufferListInfo((__int64)v83, v80);
            NetioDereferenceNetBufferList(v80, 0LL);
            v84 = v126;
            goto LABEL_122;
          }
        }
        v89 = *(_QWORD *)(a1 + 208);
        if ( !v89 )
        {
LABEL_146:
          v90 = NetioAllocateAndReferenceCloneNetBufferListEx(v80, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
          v120 = (_DWORD *)v90;
          if ( !v90 )
          {
            v22 = -1073741285;
            v12 = 0;
            v51 = 264;
            v52 = -536854180;
            goto LABEL_74;
          }
          for ( i = *(_QWORD *)(v90 + 8); ; i = **(_QWORD **)v118 )
          {
            *(_QWORD *)v118 = i;
            if ( !i )
            {
              break;
            }
            BufferSize = v132[0];
            v92 = NetioAllocateMdl(&BufferSize);
            if ( !v92 )
            {
              v93 = (__int64)v120;
              NetioUpdateNetBufferListContext(
                (__int64)v120,
                (__int64)IppFreeCloneNetBufferListWithTrailer,
                *(__int64 *)v118);
              NetioDereferenceNetBufferList(v93, 0LL);
              v22 = -1073741285;
              v12 = 0;
              v51 = 264;
              v52 = -536854179;
              goto LABEL_74;
            }
            v92->ByteCount = v132[0];
            NetioExpandNetBuffer(*(__int64 *)v118, (__int64)v92, LODWORD(v132[0]));
            NetioUpdateNetBufferListContext((__int64)v120, (__int64)IppFreeCloneNetBufferListWithTrailer, 0LL);
          }
          IppCopyNetBufferListInfo((__int64)v120, v80);
          NetioDereferenceNetBufferList(v80, 0LL);
          v84 = v120;
LABEL_122:
          *(_QWORD *)(a1 + 8) = v84;
          goto LABEL_123;
        }
        *(_BYTE *)(v89 + 40) |= 0x80u;
        v96 = *(_DWORD **)(v80 + 8);
        v97 = v96;
        while ( v97 )
        {
          v98 = v132[0];
          if ( (v97[23] & 0x80u) == 0 || (v100 = v97[22], v100 < LODWORD(v132[0])) )
          {
            v99 = *(_QWORD **)(v80 + 8);
            if ( v99 != (_QWORD *)v97 )
            {
              while ( 1 )
              {
                v96[6] -= v98;
                v97[22] += LODWORD(v132[0]);
                v99 = (_QWORD *)*v99;
                if ( v99 == (_QWORD *)v96 )
                {
                  break;
                }
                v98 = v132[0];
              }
            }
            goto LABEL_146;
          }
          v97[6] += LODWORD(v132[0]);
          v97[22] = v100 - LODWORD(v132[0]);
          v97 = *(_DWORD **)v96;
          v96 = *(_DWORD **)v96;
        }
      }
LABEL_123:
      if ( BYTE12(v132[0]) )
      {
        v85 = *(_QWORD *)(a1 + 208);
        if ( v85 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *(unsigned int *)(v85 + 12);
          *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 208) + 124LL);
          goto LABEL_16;
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = 0LL;
        *(_DWORD *)(a1 + 100) = 0;
      }
LABEL_15:
      v111 = v23;
LABEL_16:
      Alignment = *(_NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
      while ( 2 )
      {
        *(_QWORD *)v118 = Alignment;
        if ( Alignment )
        {
          v25 = *(_BYTE *)(a1 + 32);
          v26 = v23;
          v108 = v25;
          if ( v11 && LODWORD(v132[0]) )
          {
            IppTruncateTrailer(*(_QWORD *)(a1 + 8), (__int64)Alignment, (__int64)&v131);
            v26 = v23;
          }
          v27 = 0LL;
          while ( (unsigned int)v27 < v117 )
          {
            v70 = v135[2 * v27 + 1];
            v71 = v26 - v70;
            CurrentMdlOffset = Alignment->CurrentMdlOffset;
            v115 = v71;
            if ( CurrentMdlOffset < v70 )
            {
              v22 = NdisRetreatNetBufferDataStart(Alignment, v70, v71, NetioAllocateMdl);
              if ( v22 < 0 )
              {
                if ( unk_140236823 < 0 )
                {
                  McTemplateK0z_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v94,
                    L"retreat extension header (IPNG)");
                }
LABEL_157:
                v51 = 264;
                v12 = 0;
                v52 = -536853950;
                goto LABEL_74;
              }
              v25 = v108;
            }
            else
            {
              Alignment->DataOffset -= v70;
              Alignment->DataLength += v70;
              Alignment->CurrentMdlOffset = CurrentMdlOffset - v70;
            }
            v73 = (int)v135[2 * v27];
            BufferSize = v73;
            if ( (_DWORD)v73 == 17 )
            {
              v74 = ((__int64 (__fastcall *)(__int64, __int64, _NET_BUFFER *, _QWORD, __int128 *))off_14021D928)(
                      a1,
                      v6,
                      Alignment,
                      v25,
                      &v131);
            }
            else
            {
              v74 = (*(__int64 (__fastcall **)(__int64, __int64, _NET_BUFFER *, _QWORD, __int128 *))(v6 + 72 * v73 + 544))(
                      a1,
                      v6,
                      Alignment,
                      v25,
                      &v131);
            }
            v22 = v74;
            if ( v74 < 0 )
            {
              goto LABEL_157;
            }
            v25 = BufferSize;
            v27 = (unsigned int)(v27 + 1);
            v26 = v115;
            v108 = BufferSize;
          }
          v28 = (unsigned __int16)v127[65];
          if ( Src )
          {
            SaFromOutboundContext = 0LL;
            v39 = IppEnsureContiguousHeaders(
                    (__int64 *)v6,
                    a1,
                    (PNET_BUFFER *)v118,
                    v19,
                    0,
                    v28,
                    (char **)&SaFromOutboundContext,
                    (char **)&Src);
            v30 = *(_NET_BUFFER **)v118;
            v22 = v39;
            if ( v39 >= 0 )
            {
              v40 = SaFromOutboundContext;
              memmove(SaFromOutboundContext, Src, v19);
              (*(void (__fastcall **)(__int64, void *, _NET_BUFFER *))(v6 + 256))(a1, v40, v30);
              v22 = 0;
            }
          }
          else
          {
            v122 = 0LL;
            v29 = IppEnsureContiguousHeaders(
                    (__int64 *)v6,
                    a1,
                    (PNET_BUFFER *)v118,
                    v19,
                    v113 != 0 ? 8 : 0,
                    v28,
                    (char **)&v122,
                    (char **)&Src);
            v30 = *(_NET_BUFFER **)v118;
            v22 = v29;
            if ( v29 >= 0 )
            {
              if ( (*(_BYTE *)(a1 + 184) & 2) != 0 )
              {
                v50 = v122;
                memmove(v122, *(const void **)(a1 + 64), v19);
                LOBYTE(v105) = v108;
                (*(void (__fastcall **)(__int64, void *, _NET_BUFFER *, _QWORD, int))(v6 + 240))(
                  a1,
                  v50,
                  v30,
                  v19,
                  v105);
                Src = v50;
                v22 = 0;
              }
              else
              {
                LOBYTE(v105) = v108;
                v31 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, _QWORD, int))(v6 + 248))(
                        a1,
                        v122,
                        *(_QWORD *)v118,
                        v19,
                        v105);
                v22 = 0;
                if ( v31 < 0 )
                {
                  v22 = v31;
                }
              }
            }
          }
          if ( v22 < 0 )
          {
            v51 = 264;
            v12 = 0;
            v52 = -536854178;
          }
          else
          {
            if ( !v11 || !BYTE8(v132[1]) || (v22 = IppAuthenticatePacket(v6, a1, v30, (ULONG *)&v131), v22 >= 0) )
            {
              Alignment = (_NET_BUFFER *)v30->Link.Alignment;
              v23 = v111;
              continue;
            }
            v51 = 262;
            v12 = 0;
            v52 = -536854177;
          }
        }
        else
        {
          if ( (*(_BYTE *)(a1 + 187) & 2) == 0
            || !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL)
            || v113
            || (IppLogHwUsoFailure((int *)v6, a1, v124), v22 = IppSegmentUsoPacket((int *)v6, a1), v22 >= 0) )
          {
            v32 = *(void **)(a1 + 64);
            if ( v32 )
            {
              ExFreePoolWithTag(v32, 0);
              *(_QWORD *)(a1 + 64) = 0LL;
            }
            v33 = *(void **)(a1 + 72);
            if ( v33 )
            {
              ExFreePoolWithTag(v33, 0);
              *(_QWORD *)(a1 + 72) = 0LL;
            }
            v34 = *(void **)(a1 + 80);
            if ( v34 )
            {
              ExFreePoolWithTag(v34, 0);
              *(_QWORD *)(a1 + 80) = 0LL;
            }
            if ( !a2 )
            {
              IppDispatchSendPacketHelper(v6, (__int64 *)a1);
            }
            return (unsigned int)v22;
          }
          v51 = 293;
          v12 = 0;
          v52 = -536853938;
        }
        break;
      }
LABEL_74:
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = v22;
      v64 = *(void **)(a1 + 64);
      if ( v64 )
      {
        ExFreePoolWithTag(v64, 0);
        *(_QWORD *)(a1 + 64) = 0LL;
      }
      v65 = *(void **)(a1 + 72);
      if ( v65 )
      {
        ExFreePoolWithTag(v65, 0);
        *(_QWORD *)(a1 + 72) = 0LL;
      }
      v66 = *(void **)(a1 + 80);
      if ( v66 )
      {
        ExFreePoolWithTag(v66, 0);
        *(_QWORD *)(a1 + 80) = 0LL;
      }
      v67 = *(_QWORD *)(a1 + 8);
      if ( *(_DWORD *)(v67 + 160) || *(_DWORD *)(v67 + 320) )
      {
        j = IppGetSegmentationOffloadPacketCount(v67);
      }
      else
      {
        v68 = *(_QWORD **)(v67 + 8);
        for ( j = 0; v68; ++j )
        {
          v68 = (_QWORD *)*v68;
        }
      }
      v35 = *(_QWORD *)(v6 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
      *(_DWORD *)(v35 + 168) += j;
      if ( unk_140236826 < 0 || byte_140231D10 )
      {
        PacketCount = IppGetPacketCount(*(_QWORD *)(a1 + 8), v18, v35, *(_QWORD *)(a1 + 224));
        IppLogPacketDiscard(
          *(_WORD *)(v6 + 28),
          *(unsigned __int16 *)(a1 + 104),
          *(unsigned int **)(a1 + 264),
          *(unsigned int **)(a1 + 248),
          v51,
          PacketCount,
          0,
          v103,
          *(_DWORD **)(v102 + 8),
          v12,
          v52);
      }
      IppCompleteAndFreePacketList((_QWORD *)a1, 0);
      return (unsigned int)v22;
    }
    if ( !v48 )
    {
      goto LABEL_137;
    }
LABEL_93:
    v51 = 263;
    v22 = -1073741285;
    v52 = -536854183;
    goto LABEL_74;
  }
  return result;
}
