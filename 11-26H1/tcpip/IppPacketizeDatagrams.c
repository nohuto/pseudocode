/*
 * XREFs of IppPacketizeDatagrams @ 0x140069FE0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1400E10EC (IpGetSessionInformationComplete.c)
 *     IppBatchDpcSendWorker @ 0x140191C20 (IppBatchDpcSendWorker.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x140069F20 (IppGetSegmentationOffloadPacketCount.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppEnsureContiguousHeaders @ 0x14006AE40 (IppEnsureContiguousHeaders.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppPreparePacketChecksum @ 0x14006B310 (IppPreparePacketChecksum.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppSegmentUsoPacket @ 0x140075198 (IppSegmentUsoPacket.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     IppCopyNetBufferListInfo @ 0x1400D956C (IppCopyNetBufferListInfo.c)
 *     IppGetMtuFromNextHop @ 0x1400DB874 (IppGetMtuFromNextHop.c)
 *     IppTruncateTrailer @ 0x1400DDB98 (IppTruncateTrailer.c)
 *     IppAuthenticatePacket @ 0x140132D58 (IppAuthenticatePacket.c)
 *     IppLogHwUsoFailure @ 0x14013A66C (IppLogHwUsoFailure.c)
 *     IppVerifyHwUsoCompatibility @ 0x1401469EC (IppVerifyHwUsoCompatibility.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1402687C4 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecCleanupOutboundPacketState @ 0x1402766AC (IPSecCleanupOutboundPacketState.c)
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 *     IPSecGetSessionInformationFromSa @ 0x140278CCC (IPSecGetSessionInformationFromSa.c)
 *     IPSecOffloadSendSetupIndication @ 0x1402807B4 (IPSecOffloadSendSetupIndication.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1402816A8 (IPSecIsInboundContextCryptoBypass.c)
 *     IPSecIsSaTunnelMode @ 0x1402816B8 (IPSecIsSaTunnelMode.c)
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo @ 0x1402817C4 (IPSecGetOverheadEstimateFromSessionAndHeaderInfo.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x140281868 (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecIsOutboundContextBatchingEnabled @ 0x140281B3C (IPSecIsOutboundContextBatchingEnabled.c)
 *     IPSecGetSaFromOutboundContext @ 0x140281D1C (IPSecGetSaFromOutboundContext.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x140282C78 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPSecNlSendTunnelIcmpError @ 0x140283290 (IPSecNlSendTunnelIcmpError.c)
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
  int v12; // r13d
  bool v13; // zf
  unsigned int v14; // r15d
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned int v19; // r15d
  unsigned int v20; // edx
  unsigned __int16 v21; // si
  NDIS_STATUS v22; // edi
  unsigned int v23; // r13d
  struct _NET_BUFFER *v24; // rsi
  unsigned __int8 v25; // di
  unsigned int v26; // eax
  __int64 v27; // r13
  ULONG v28; // edx
  int v29; // eax
  struct _NET_BUFFER **v30; // rsi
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
  int v42; // r8d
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
  __int64 v58; // r8
  __int64 v59; // r8
  int v60; // ecx
  int MaxPacketLengthFromNBL; // eax
  int v62; // r8d
  unsigned int v63; // edx
  unsigned __int64 v64; // rcx
  void *v65; // rcx
  void *v66; // rcx
  void *v67; // rcx
  __int64 v68; // rcx
  _QWORD *v69; // rax
  int j; // r9d
  ULONG v71; // edx
  ULONG v72; // eax
  ULONG CurrentMdlOffset; // ecx
  __int64 v74; // rax
  int v75; // eax
  void *v76; // rsi
  __int64 IPHeaderFromNetBufferList; // rax
  unsigned int v78; // r15d
  int v79; // edi
  __int64 v80; // rsi
  __int64 SecurityContext; // rax
  __int64 v82; // r9
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  unsigned int v86; // ecx
  __int64 v87; // rax
  unsigned int v88; // edx
  __int64 *v89; // r9
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 i; // rax
  PMDL v94; // rax
  __int64 v95; // rdi
  __int64 v96; // r8
  unsigned __int64 v97; // rcx
  _DWORD *v98; // r8
  _DWORD *v99; // rcx
  int v100; // r10d
  _QWORD *v101; // r9
  unsigned int v102; // eax
  int PacketCount; // eax
  __int64 v104; // r9
  __int64 v105; // r10
  int v106; // [rsp+20h] [rbp-E0h]
  int v107; // [rsp+20h] [rbp-E0h]
  ULONG v108[2]; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v109; // [rsp+60h] [rbp-A0h]
  char v110; // [rsp+60h] [rbp-A0h]
  unsigned int v111; // [rsp+64h] [rbp-9Ch]
  unsigned int v112; // [rsp+64h] [rbp-9Ch]
  unsigned int v113; // [rsp+64h] [rbp-9Ch]
  char v114; // [rsp+68h] [rbp-98h]
  unsigned int v116; // [rsp+6Ch] [rbp-94h]
  unsigned int v117; // [rsp+6Ch] [rbp-94h]
  ULONG v118; // [rsp+6Ch] [rbp-94h]
  unsigned __int16 v119; // [rsp+70h] [rbp-90h]
  unsigned int v120; // [rsp+74h] [rbp-8Ch]
  int v121[2]; // [rsp+78h] [rbp-88h] BYREF
  ULONG BufferSize; // [rsp+80h] [rbp-80h] BYREF
  __int64 v123; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v124; // [rsp+90h] [rbp-70h]
  void *v125; // [rsp+98h] [rbp-68h] BYREF
  void *SaFromOutboundContext; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v127; // [rsp+A8h] [rbp-58h] BYREF
  void *Src; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v129; // [rsp+B8h] [rbp-48h]
  _WORD *v130; // [rsp+C0h] [rbp-40h]
  _QWORD v131[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v132; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v133; // [rsp+E8h] [rbp-18h]
  __int128 v134; // [rsp+F8h] [rbp-8h] BYREF
  _OWORD v135[2]; // [rsp+108h] [rbp+8h] BYREF
  _OWORD v136[2]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v137; // [rsp+148h] [rbp+48h]
  ULONG v138[10]; // [rsp+150h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0LL;
  v130 = *(_WORD **)(v2 + 8);
  v6 = *(_QWORD *)(*(_QWORD *)v130 + 40LL);
  if ( *(_DWORD *)(v4 + 160) || *(_DWORD *)(v4 + 320) )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v4);
  }
  else
  {
    v7 = *(_QWORD **)(v4 + 8);
    for ( SegmentationOffloadPacketCount = 0; v7; ++SegmentationOffloadPacketCount )
      v7 = (_QWORD *)*v7;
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
        v12 = (int)v5;
        goto LABEL_7;
      }
    }
    v12 = 8;
    goto LABEL_7;
  }
  v12 = 5;
LABEL_7:
  v127 = (unsigned int)v5;
  v111 = (unsigned int)v5;
  v13 = (*(_BYTE *)(a1 + 187) & 2) == 0;
  v14 = (unsigned int)v5;
  memset(v135, 0, 28);
  v15 = (unsigned int)v5;
  v120 = (unsigned int)v5;
  v116 = (unsigned int)v5;
  v134 = 0LL;
  v114 = 0;
  if ( !v13 && *(_DWORD *)(v4 + 320) )
  {
    v114 = IppVerifyHwUsoCompatibility(v6, a1, &v127);
    v15 = v14;
    LODWORD(v5) = 0;
  }
  if ( !v11 )
    goto LABEL_9;
  v41 = *(_QWORD *)(a1 + 216);
  *(_BYTE *)(a1 + 89) |= 2u;
  v42 = *(_DWORD *)(a1 + 32);
  memset(v135, 0, 28);
  v43 = *(_QWORD *)(a1 + 8);
  v134 = 0LL;
  *(_QWORD *)v108 = *(_QWORD *)(v41 + 8);
  result = IpSecGetSessionInformation(v43, a1, v42, *(_DWORD *)v41 == 1634496585);
  v22 = result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0 )
    {
      v51 = 262;
      v52 = -536854184;
      v97 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_DWORD *)(v97 + *(_QWORD *)(v6 + 20264) + 216);
      goto LABEL_74;
    }
    v15 = v116;
    LODWORD(v5) = 0;
    v120 = v116;
    v86 = 0;
    if ( v116 )
    {
      do
      {
        v87 = v86++;
        v14 += v138[2 * v87 + 1];
      }
      while ( v86 < v116 );
      v111 = v14;
    }
    *(_DWORD *)(a1 + 56) = v14;
    v9 = 8;
LABEL_9:
    v16 = *(_QWORD *)(v6 + 20264);
    v17 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    v121[0] = v14;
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
      LOWORD(v20) = v111;
      goto LABEL_13;
    }
    if ( *(_QWORD *)(a1 + 80) )
    {
      v44 = *(unsigned __int16 *)(a1 + 50);
      v45 = (unsigned int)v15;
      v15 = (unsigned int)(v15 + 1);
      v14 += v44;
      v120 = v15;
      v111 = v14;
      v138[2 * v45] = 43;
      v138[2 * v45 + 1] = v44;
    }
    v46 = *(_QWORD *)(a1 + 8);
    v47 = (unsigned int)*(_QWORD *)(v46 + 160);
    if ( (unsigned int)*(_QWORD *)(v46 + 160)
      || *(_DWORD *)(v46 + 320)
      || v14 + *(_DWORD *)(*(_QWORD *)(v46 + 8) + 24LL) <= 0xFFFF )
    {
      v48 = 0;
    }
    else
    {
      if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 216), v18, v15) <= 0xFFFF )
        goto LABEL_93;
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
        v88 = v111;
      }
      else
      {
        v88 = v111;
        v89 = *(__int64 **)(v46 + 8);
        while ( 1 )
        {
          v89 = (__int64 *)*v89;
          if ( !v89 )
            break;
          if ( v111 + *((_DWORD *)v89 + 6) > 0xFFFF != v48 )
            goto LABEL_93;
        }
      }
      if ( v49 )
        v9 = *(_WORD *)(a1 + 48);
      if ( v48 )
        *(_WORD *)(a1 + 52) += v9;
      v90 = (unsigned int)v15;
      LODWORD(v5) = 0;
      v15 = (unsigned int)(v15 + 1);
      v20 = v9 + v88;
      v120 = v15;
      v111 = v20;
      v138[2 * v90] = 0;
      v138[2 * v90 + 1] = v9;
LABEL_13:
      v21 = v20 + v19;
      *(_WORD *)(a1 + 60) = v20 + v19;
      v22 = (int)v5;
      v119 = v130[65];
      if ( !v11 )
      {
        IppPreparePacketChecksum(v6, a1);
        v23 = v119 + v21;
        goto LABEL_15;
      }
      v53 = *(_QWORD *)(a1 + 208);
      v54 = *(void **)(a1 + 8);
      v125 = v54;
      if ( v53 )
        MtuFromNextHop = *(_DWORD *)(v53 + 112);
      else
        MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 216), v54, v15);
      v124 = MtuFromNextHop;
      v110 = *(_BYTE *)(a1 + 88);
      v56 = *(_QWORD *)(a1 + 216);
      v132 = 0LL;
      LODWORD(v123) = (_DWORD)v5;
      v133 = 0LL;
      v131[0] = *(_QWORD *)(v56 + 8);
      v117 = *(_DWORD *)(v6 + 24);
      BufferSize = *(_DWORD *)(a1 + 32);
      v137 = 0LL;
      memset(v136, 0, sizeof(v136));
      v57 = (_QWORD *)WfpNblInfoGet(v54);
      if ( !v57 || v57 == MmBadPointer )
      {
        v22 = 0;
      }
      else
      {
        v58 = v57[3];
        v22 = 0;
        v129 = v58;
        if ( v58 )
        {
          SaFromOutboundContext = (void *)IPSecGetSaFromOutboundContext(v58);
          if ( SaFromOutboundContext )
          {
            v113 = v111 - v121[0];
            v22 = IPSecOffloadSendSetupIndication(
                    (_DWORD)v125,
                    (_DWORD)SaFromOutboundContext,
                    v117,
                    LODWORD(v131[0]) + 16,
                    v124,
                    v19,
                    v113,
                    BufferSize,
                    *(_QWORD *)(v59 + 96),
                    v120,
                    (__int64)v138);
            if ( v22 >= 0 )
            {
              if ( (unsigned int)IPSecIsSaTunnelMode(SaFromOutboundContext) )
              {
                IPSecGetSessionInformationFromSa(v117, v60, (unsigned int)&v132, (unsigned int)&v123, (__int64)v131);
                if ( (_DWORD)v123 )
                {
                  LODWORD(v123) = v19
                                + IPSecGetOverheadEstimateFromSessionAndHeaderInfo(&v132, (unsigned int)v123, v131)
                                + v113;
                  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(v125);
                  if ( (unsigned int)IPSecIsOutboundContextBatchingEnabled(
                                       v129,
                                       (unsigned int)(MaxPacketLengthFromNBL + v62))
                    && IppMaxBatchSize )
                  {
                    v63 -= v133;
                  }
                  if ( v63 > v124 && (v110 & 4) != 0 )
                  {
                    v76 = v125;
                    IPSecCleanupOutboundPacketState(v125);
                    IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(v76, v136, v117);
                    v129 = IPHeaderFromNetBufferList;
                    if ( IPHeaderFromNetBufferList )
                    {
                      v78 = v124;
                      if ( v124 > (unsigned int)v123 )
                      {
                        v79 = (int)SaFromOutboundContext;
                        if ( !(unsigned int)IPsecAreTunnelEndpointsSameAsIPHeader(
                                              IPHeaderFromNetBufferList,
                                              v117,
                                              SaFromOutboundContext) )
                          IPSecNlSendTunnelIcmpError((_DWORD)v76, v79, v129, v117, v78 - v123);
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
          v64 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
          ++*(_DWORD *)(v64 + *(_QWORD *)(v6 + 20264) + 216);
          goto LABEL_74;
        }
      }
      v23 = v119 + v21;
      v112 = v23;
      IppPreparePacketChecksum(v6, a1);
      if ( LODWORD(v135[0]) )
      {
        v80 = *(_QWORD *)(a1 + 8);
        if ( BYTE5(v134) )
        {
          SecurityContext = IpSecGetSecurityContext(*(_QWORD *)(a1 + 8));
          if ( !SecurityContext || !(unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
          {
            if ( a2 )
              goto LABEL_123;
            LOBYTE(v82) = 1;
            LOBYTE(v108[0]) = 0;
            LOBYTE(v106) = 1;
            v83 = NetioAllocateAndReferenceVacantNetBufferList(v80, v23, LODWORD(v135[0]), v82, v106, v108[0]);
            v129 = v83;
            if ( !v83 )
            {
              v22 = -1073741285;
              v12 = 0;
              v51 = 264;
              v52 = -536854181;
              goto LABEL_74;
            }
            IppCopyNetBufferListInfo(v83, v80);
            NetioDereferenceNetBufferList(v80, 0LL);
            v84 = v129;
            goto LABEL_122;
          }
        }
        v91 = *(_QWORD *)(a1 + 208);
        if ( !v91 )
        {
LABEL_146:
          v92 = NetioAllocateAndReferenceCloneNetBufferListEx(v80, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
          v123 = v92;
          if ( !v92 )
          {
            v22 = -1073741285;
            v12 = 0;
            v51 = 264;
            v52 = -536854180;
            goto LABEL_74;
          }
          for ( i = *(_QWORD *)(v92 + 8); ; i = **(_QWORD **)v121 )
          {
            *(_QWORD *)v121 = i;
            if ( !i )
              break;
            BufferSize = v135[0];
            v94 = NetioAllocateMdl(&BufferSize);
            if ( !v94 )
            {
              v95 = v123;
              NetioUpdateNetBufferListContext(v123, IppFreeCloneNetBufferListWithTrailer, *(_QWORD *)v121);
              NetioDereferenceNetBufferList(v95, 0LL);
              v22 = -1073741285;
              v12 = 0;
              v51 = 264;
              v52 = -536854179;
              goto LABEL_74;
            }
            v94->ByteCount = v135[0];
            NetioExpandNetBuffer(*(_QWORD *)v121, v94, LODWORD(v135[0]));
            NetioUpdateNetBufferListContext(v123, IppFreeCloneNetBufferListWithTrailer, 0LL);
          }
          IppCopyNetBufferListInfo(v123, v80);
          NetioDereferenceNetBufferList(v80, 0LL);
          v84 = v123;
LABEL_122:
          *(_QWORD *)(a1 + 8) = v84;
          goto LABEL_123;
        }
        *(_BYTE *)(v91 + 40) |= 0x80u;
        v98 = *(_DWORD **)(v80 + 8);
        v99 = v98;
        while ( v99 )
        {
          v100 = v135[0];
          if ( (v99[23] & 0x80u) == 0 || (v102 = v99[22], v102 < LODWORD(v135[0])) )
          {
            v101 = *(_QWORD **)(v80 + 8);
            if ( v101 != (_QWORD *)v99 )
            {
              while ( 1 )
              {
                v98[6] -= v100;
                v99[22] += LODWORD(v135[0]);
                v101 = (_QWORD *)*v101;
                if ( v101 == (_QWORD *)v98 )
                  break;
                v100 = v135[0];
              }
            }
            goto LABEL_146;
          }
          v99[6] += LODWORD(v135[0]);
          v99[22] = v102 - LODWORD(v135[0]);
          v99 = *(_DWORD **)v98;
          v98 = *(_DWORD **)v98;
        }
      }
LABEL_123:
      if ( BYTE12(v135[0]) )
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
      v112 = v23;
LABEL_16:
      v24 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
      while ( 2 )
      {
        *(_QWORD *)v121 = v24;
        if ( v24 )
        {
          v25 = *(_BYTE *)(a1 + 32);
          v26 = v23;
          v109 = v25;
          if ( v11 && LODWORD(v135[0]) )
          {
            IppTruncateTrailer(*(_QWORD *)(a1 + 8), v24, &v134);
            v26 = v23;
          }
          v27 = 0LL;
          while ( (unsigned int)v27 < v120 )
          {
            v71 = v138[2 * v27 + 1];
            v72 = v26 - v71;
            CurrentMdlOffset = v24->CurrentMdlOffset;
            v118 = v72;
            if ( CurrentMdlOffset < v71 )
            {
              v22 = NdisRetreatNetBufferDataStart(v24, v71, v72, NetioAllocateMdl);
              if ( v22 < 0 )
              {
                if ( byte_140236823 < 0 )
                  McTemplateK0z_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v96,
                    L"retreat extension header (IPNG)");
LABEL_157:
                v51 = 264;
                v12 = 0;
                v52 = -536853950;
                goto LABEL_74;
              }
              v25 = v109;
            }
            else
            {
              v24->DataOffset -= v71;
              v24->DataLength += v71;
              v24->CurrentMdlOffset = CurrentMdlOffset - v71;
            }
            v74 = (int)v138[2 * v27];
            BufferSize = v74;
            if ( (_DWORD)v74 == 17 )
              v75 = ((__int64 (__fastcall *)(__int64, __int64, struct _NET_BUFFER *, _QWORD, __int128 *, _QWORD))off_14021D928)(
                      a1,
                      v6,
                      v24,
                      v25,
                      &v134,
                      *(_QWORD *)v108);
            else
              v75 = (*(__int64 (__fastcall **)(__int64, __int64, struct _NET_BUFFER *, _QWORD, __int128 *, ULONG *))(v6 + 72 * v74 + 544))(
                      a1,
                      v6,
                      v24,
                      v25,
                      &v134,
                      *(ULONG **)v108);
            v22 = v75;
            if ( v75 < 0 )
              goto LABEL_157;
            v25 = BufferSize;
            v27 = (unsigned int)(v27 + 1);
            v26 = v118;
            v109 = BufferSize;
          }
          v28 = (unsigned __int16)v130[65];
          if ( Src )
          {
            SaFromOutboundContext = 0LL;
            v39 = IppEnsureContiguousHeaders(
                    v6,
                    a1,
                    (int)v121,
                    v19,
                    0,
                    v28,
                    (__int64)&SaFromOutboundContext,
                    (__int64)&Src);
            v30 = *(struct _NET_BUFFER ***)v121;
            v22 = v39;
            if ( v39 >= 0 )
            {
              v40 = SaFromOutboundContext;
              memmove(SaFromOutboundContext, Src, v19);
              (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER **))(v6 + 256))(a1, v40, v30);
              v22 = 0;
            }
          }
          else
          {
            v125 = 0LL;
            v29 = IppEnsureContiguousHeaders(
                    v6,
                    a1,
                    (int)v121,
                    v19,
                    v114 != 0 ? 8 : 0,
                    v28,
                    (__int64)&v125,
                    (__int64)&Src);
            v30 = *(struct _NET_BUFFER ***)v121;
            v22 = v29;
            if ( v29 >= 0 )
            {
              if ( (*(_BYTE *)(a1 + 184) & 2) != 0 )
              {
                v50 = v125;
                memmove(v125, *(const void **)(a1 + 64), v19);
                LOBYTE(v107) = v109;
                (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER **, _QWORD, int))(v6 + 240))(
                  a1,
                  v50,
                  v30,
                  v19,
                  v107);
                Src = v50;
                v22 = 0;
              }
              else
              {
                LOBYTE(v107) = v109;
                v31 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, _QWORD, int))(v6 + 248))(
                        a1,
                        v125,
                        *(_QWORD *)v121,
                        v19,
                        v107);
                v22 = 0;
                if ( v31 < 0 )
                  v22 = v31;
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
            if ( !v11 || !BYTE8(v135[1]) || (v22 = IppAuthenticatePacket(v6, a1, v30, &v134), v22 >= 0) )
            {
              v24 = *v30;
              v23 = v112;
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
            || v114
            || (IppLogHwUsoFailure(v6, a1, v127), v22 = IppSegmentUsoPacket(v6, a1), v22 >= 0) )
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
              IppDispatchSendPacketHelper(v6, a1);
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
      v65 = *(void **)(a1 + 64);
      if ( v65 )
      {
        ExFreePoolWithTag(v65, 0);
        *(_QWORD *)(a1 + 64) = 0LL;
      }
      v66 = *(void **)(a1 + 72);
      if ( v66 )
      {
        ExFreePoolWithTag(v66, 0);
        *(_QWORD *)(a1 + 72) = 0LL;
      }
      v67 = *(void **)(a1 + 80);
      if ( v67 )
      {
        ExFreePoolWithTag(v67, 0);
        *(_QWORD *)(a1 + 80) = 0LL;
      }
      v68 = *(_QWORD *)(a1 + 8);
      if ( *(_DWORD *)(v68 + 160) || *(_DWORD *)(v68 + 320) )
      {
        j = IppGetSegmentationOffloadPacketCount(v68);
      }
      else
      {
        v69 = *(_QWORD **)(v68 + 8);
        for ( j = 0; v69; ++j )
          v69 = (_QWORD *)*v69;
      }
      v35 = *(_QWORD *)(v6 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
      *(_DWORD *)(v35 + 168) += j;
      if ( byte_140236826 < 0 || byte_140231D10 )
      {
        PacketCount = IppGetPacketCount(*(_QWORD *)(a1 + 8));
        IppLogPacketDiscard(
          *(unsigned __int16 *)(v6 + 28),
          *(unsigned __int16 *)(a1 + 104),
          *(_QWORD *)(a1 + 264),
          *(_QWORD *)(a1 + 248),
          v51,
          PacketCount,
          0,
          v105,
          *(_QWORD *)(v104 + 8),
          v12,
          v52);
      }
      IppCompleteAndFreePacketList(a1, 0LL);
      return (unsigned int)v22;
    }
    if ( !v48 )
      goto LABEL_137;
LABEL_93:
    v51 = 263;
    v22 = -1073741285;
    v52 = -536854183;
    goto LABEL_74;
  }
  return result;
}
