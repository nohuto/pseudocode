/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1400C6E34
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1400C56A0 (IppInspectLocalDatagramsIn.c)
 *     InetInspectReceiveDatagram @ 0x1400C5BF0 (InetInspectReceiveDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     IPsecRestoreTransProtoForInboundPkt @ 0x140014FA0 (IPsecRestoreTransProtoForInboundPkt.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1400160B0 (WfpAleMatchStatefulEndpoint.c)
 *     ProcessIcmpErrorClassify @ 0x140028204 (ProcessIcmpErrorClassify.c)
 *     IsICMPError @ 0x140029A30 (IsICMPError.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     ProcessInboundTransportLayerClassify @ 0x14007B680 (ProcessInboundTransportLayerClassify.c)
 *     WfpGetEpochContext @ 0x14007E230 (WfpGetEpochContext.c)
 *     TlShimReleaseLayerCache @ 0x1400A8D70 (TlShimReleaseLayerCache.c)
 *     IPsecCacheTLShimEpoch @ 0x1400AD350 (IPsecCacheTLShimEpoch.c)
 *     CheckInboundBypass @ 0x1400AE060 (CheckInboundBypass.c)
 *     WfpProcessInTransportStackIndicationFast @ 0x1400BC0B0 (WfpProcessInTransportStackIndicationFast.c)
 *     ProcessAleForTcpFastPath @ 0x1400C7D78 (ProcessAleForTcpFastPath.c)
 *     ProcessAleForNonTcpIn @ 0x1400C8000 (ProcessAleForNonTcpIn.c)
 *     WfpReportInetAction @ 0x1400C9210 (WfpReportInetAction.c)
 *     OptionalUpdateNonTcpAleState @ 0x1400C9260 (OptionalUpdateNonTcpAleState.c)
 *     IsActionDrop @ 0x1400C9510 (IsActionDrop.c)
 *     WfpUpdateConnectionContext @ 0x1400C952C (WfpUpdateConnectionContext.c)
 *     IpSecTlPacketsInProcessing @ 0x1400D6F80 (IpSecTlPacketsInProcessing.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1400DCE00 (WfpShimReturnStorageForClassifyValues.c)
 *     IsInboundTransportClassifyNeeded @ 0x1400E11F0 (IsInboundTransportClassifyNeeded.c)
 *     WfpAleDereferenceEndpoint_0 @ 0x1400EDD40 (WfpAleDereferenceEndpoint_0.c)
 *     IsNewEdgeIF @ 0x1400FCDC0 (IsNewEdgeIF.c)
 *     WfpPreprocessInboundMcastBcastIndication @ 0x1400FD2F0 (WfpPreprocessInboundMcastBcastIndication.c)
 *     TlShimDirectClassify @ 0x1400FD570 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1400FED70 (TlShimLookupLayerCache.c)
 *     WfpPreprocessInboundTransportIndication @ 0x1400FF370 (WfpPreprocessInboundTransportIndication.c)
 *     WfpTlShimInspectStreamPacket @ 0x14010CC30 (WfpTlShimInspectStreamPacket.c)
 *     TlShimPurgeLayerCache @ 0x140119C00 (TlShimPurgeLayerCache.c)
 *     WfpAleReceiveIndicationExpected @ 0x1401702A8 (WfpAleReceiveIndicationExpected.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        unsigned int *a6,
        __int64 a7,
        int a8,
        char a9,
        unsigned int a10,
        int a11,
        unsigned int a12,
        __int64 a13,
        char a14,
        __int64 a15,
        unsigned __int8 *a16,
        PKSPIN_LOCK a17,
        int a18)
{
  unsigned __int16 v18; // r12
  __int64 v19; // r14
  char v20; // al
  __int64 v21; // r15
  __int64 v22; // rbx
  __int64 v24; // rax
  PKSPIN_LOCK v25; // rdi
  __int64 v26; // rsi
  __int16 v27; // r13
  __int16 v28; // r8
  unsigned int v29; // r13d
  __int16 v30; // dx
  int v31; // r14d
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r14
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned int v41; // ebx
  int v42; // r14d
  int v43; // ebx
  __int16 v44; // r14
  int v45; // eax
  bool v46; // zf
  __int64 v47; // r8
  PKSPIN_LOCK v48; // rcx
  signed __int64 inserted; // r14
  char v50; // al
  char v51; // r12
  int v52; // ebx
  __int64 v53; // r14
  PKSPIN_LOCK v54; // rcx
  __int64 v55; // rdx
  int v56; // eax
  __int64 v57; // rcx
  int v58; // ebx
  int v59; // r14d
  __int64 v60; // rcx
  void *v61; // rax
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // rcx
  char v65; // al
  signed __int64 v66; // rax
  int v67; // ecx
  __int64 v68; // rdx
  __int64 v69; // rdx
  unsigned __int16 v70; // r15
  unsigned __int16 v71; // r14
  __int64 v72; // rdx
  __int64 v73; // rcx
  unsigned int v74; // eax
  int v75; // eax
  int v76; // [rsp+28h] [rbp-100h]
  int v77; // [rsp+30h] [rbp-F8h]
  int v78; // [rsp+30h] [rbp-F8h]
  int v79; // [rsp+50h] [rbp-D8h]
  int v80; // [rsp+68h] [rbp-C0h]
  __int64 v81; // [rsp+A8h] [rbp-80h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-78h] BYREF
  void *v83; // [rsp+B8h] [rbp-70h] BYREF
  int v84; // [rsp+C0h] [rbp-68h]
  __int64 v85; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v86; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v87; // [rsp+D8h] [rbp-50h]
  __int64 v88; // [rsp+E0h] [rbp-48h] BYREF
  signed __int64 v89; // [rsp+E8h] [rbp-40h]
  int ProfileIdFromInterface; // [rsp+F0h] [rbp-38h]
  int v91; // [rsp+F4h] [rbp-34h]
  int v92; // [rsp+F8h] [rbp-30h]
  PKSPIN_LOCK v93; // [rsp+100h] [rbp-28h] BYREF
  __int64 v94; // [rsp+108h] [rbp-20h] BYREF
  _DWORD *v95; // [rsp+110h] [rbp-18h]
  __int64 v96; // [rsp+118h] [rbp-10h]
  _OWORD v97[3]; // [rsp+120h] [rbp-8h] BYREF
  __int64 v98; // [rsp+150h] [rbp+28h]
  int v99; // [rsp+1A8h] [rbp+80h] BYREF
  unsigned __int16 v100; // [rsp+1B0h] [rbp+88h]
  unsigned __int16 v101; // [rsp+1B8h] [rbp+90h] BYREF
  __int16 v102; // [rsp+1C0h] [rbp+98h] BYREF

  v102 = a4;
  v101 = a3;
  v100 = a2;
  v99 = a1;
  v18 = a2;
  v93 = 0LL;
  v19 = 0LL;
  v87 = 0LL;
  v20 = *(_BYTE *)(a13 + 17);
  v21 = 0LL;
  v81 = 0LL;
  LODWORD(v22) = 1;
  v85 = 0LL;
  SpinLock = 0LL;
  v86 = 0LL;
  a14 = v20;
  LODWORD(v83) = 1;
  v24 = WfpAllocateFromPerProcessorLookasideList((__int64)gRemoteEndpointLookasideList, &v93);
  v25 = a17;
  if ( v24 )
  {
    LODWORD(v22) = 0;
    WfpReportInetAction(0LL, "WfpProcessInTransportStackIndication", 8028LL);
    v26 = a15;
    goto LABEL_28;
  }
  memset(v93, 0, 0x278uLL);
  v27 = v102;
  v28 = a3;
  v26 = a15;
  if ( (int)IPsecRestoreTransProtoForInboundPkt(a15, v18, v28, v102, a5, a6, &v99) < 0 )
  {
    LODWORD(v22) = 0;
    WfpReportInetAction(0LL, "WfpProcessInTransportStackIndication", 8049LL);
    goto LABEL_28;
  }
  v96 = 0LL;
  v91 = 0;
  a10 -= a12;
  v92 = 1;
  if ( gPortDbg && (gDbgLocalPort == v101 || gDbgRemotePort == v27) )
    __debugbreak();
  v29 = v99;
  v31 = CheckInboundBypass(v18, v99, v101, *(_DWORD *)(a5 + 24), v26);
  if ( v31 && (*(_BYTE *)(a13 + 16) & 0x10) == 0 )
    goto LABEL_16;
  ProfileIdFromInterface = WfpGetProfileIdFromInterface((int **)a7, v30, 0LL, 0LL, v26);
  if ( v25 && (v25[6] & 0x10) != 0 )
  {
    v32 = WfpPreprocessInboundTransportIndication(v26, v29, a11, a10, (__int64)&a12, (__int64)&v101, (__int64)&v102);
    v87 = v32;
    v33 = v32;
    if ( !v32 )
    {
      v34 = 8099LL;
LABEL_15:
      LODWORD(v22) = 0;
      WfpReportInetAction(0LL, "WfpProcessInTransportStackIndication", v34);
LABEL_16:
      v35 = v81;
      goto LABEL_17;
    }
    v26 = v32;
  }
  else
  {
    v33 = 0LL;
  }
  if ( (unsigned int)(*(_DWORD *)(a5 + 24) - 1) > 1 && !v33 )
  {
    v39 = WfpPreprocessInboundMcastBcastIndication(v26, a10, a12);
    v87 = v39;
    if ( !v39 )
    {
      v34 = 8124LL;
      goto LABEL_15;
    }
    v26 = v39;
  }
  v40 = a13;
  if ( (*(_BYTE *)(a13 + 16) & 0x10) != 0 && v25 && (v25[6] & 0x10) != 0 )
  {
    ProcessIcmpErrorClassify(v18, (__int64)v25, a13, v26, a10, a12, (int *)&v83);
    LODWORD(v22) = (_DWORD)v83;
    goto LABEL_16;
  }
  if ( v31 )
    goto LABEL_16;
  if ( v25 && (v25[6] & 0x200) == 0 )
  {
    if ( InitializeEndpointContextFromParentContext((unsigned __int16 *)v25) )
    {
      v34 = 8154LL;
      goto LABEL_15;
    }
    v40 = a13;
  }
  v41 = *(_DWORD *)(v40 + 40);
  LODWORD(a17) = 0;
  v42 = *(_DWORD *)(a5 + 24);
  if ( v29 == 6 && (!v25 || (v25[6] & 0x10) == 0) )
  {
    v43 = 0;
    goto LABEL_77;
  }
  LODWORD(v86) = 0;
  if ( v25 && (v25[6] & 0x10) != 0 )
  {
    if ( (*(_DWORD *)(v26 + 136) & 0x100000) != 0 )
      LODWORD(v21) = 1;
    LODWORD(a17) = v21;
  }
  if ( (v29 != 1 || v18 != 2) && (v18 != 23 || v29 != 58) )
  {
    if ( !v25 )
    {
      v43 = 1;
      LODWORD(a17) = 1;
      goto LABEL_77;
    }
LABEL_75:
    v79 = v42;
    v44 = v102;
    WfpAleMatchStatefulEndpoint(
      (__int64)v25,
      v18,
      v29,
      a5,
      v101,
      (__int64)a6,
      v102,
      a9,
      (__int64)&v86,
      v79,
      0,
      v41,
      0LL,
      (__int64)&v81);
    v43 = (int)a17;
    goto LABEL_78;
  }
  if ( !(unsigned int)IsICMPError(v18, a16, v26, a16 == 0LL, (__int64)&v86) )
    goto LABEL_75;
  v43 = 1;
  LODWORD(a17) = 1;
LABEL_77:
  v44 = v102;
LABEL_78:
  v96 = v81;
  WfpUpdateConnectionContext(v18, v29, a5, v101, (__int64)a6, v44, (__int64)v25, (__int64)&v81, v93, (__int64)&SpinLock);
  v35 = v81;
  WfpGetEpochContext((__int64)v25, v18, v29, v81, &v85);
  v45 = 14;
  if ( v18 == 2 )
    LOWORD(v45) = 12;
  v46 = (*(_DWORD *)(v26 + 136) & 0x2000000) == 0;
  v84 = v45;
  LOWORD(v91) = v45;
  if ( v46 || (v92 = 0, (a14 & 8) == 0) )
  {
    v48 = SpinLock;
    if ( SpinLock )
    {
      if ( (SpinLock[6] & 0x40000000) != 0 )
      {
LABEL_89:
        v47 = 8234LL;
        goto LABEL_83;
      }
      v48 = SpinLock;
    }
    if ( v25 )
    {
      if ( (v25[6] & 0x40000000) != 0 )
        goto LABEL_89;
      v48 = SpinLock;
    }
    v21 = v85;
    inserted = 0LL;
    v89 = 0LL;
    if ( v43 || (v50 = WfpAleReceiveIndicationExpected(v48, v29), v48 = SpinLock, !v50) )
    {
      v52 = 0;
      v51 = 0;
      a18 = 0;
      if ( (_DWORD)a17 )
        goto LABEL_106;
    }
    else
    {
      v51 = 1;
      a18 = 1;
      v52 = 1;
    }
    if ( v48 )
    {
      if ( (*((_DWORD *)v48 + 13) & 0x80000) != 0 )
      {
        v52 |= 0x200u;
        a18 = v52;
        v51 = 1;
        _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFF7FFFF);
      }
      v48 = SpinLock;
      if ( SpinLock )
      {
        if ( (SpinLock[6] & 0x100000) == 0 && (unsigned int)IsNewEdgeIF(a7, SpinLock, v21) )
        {
          v52 |= 2u;
          v51 = 1;
          a18 = v52;
        }
        v48 = SpinLock;
      }
    }
    if ( v81 && (*(_BYTE *)(v81 + 492) & 4) != 0 )
    {
      v51 = 1;
      a18 = v52 | 0x100;
    }
LABEL_106:
    if ( v48 && v48[43] )
    {
      v88 = TlShimLookupLayerCache(v48);
      v53 = v88;
      if ( v88 )
      {
        KfdGetLayerCacheEpoch((unsigned __int16)v84, v21 + 16);
        v54 = SpinLock;
        if ( *(_DWORD *)(v21 + 16) == *(_DWORD *)(v53 + 44) )
        {
          if ( (unsigned __int8)TlShimDirectClassify(
                                  (_DWORD)SpinLock,
                                  v100,
                                  v53,
                                  v29,
                                  v101,
                                  v102,
                                  a13,
                                  0LL,
                                  a12,
                                  v51,
                                  0,
                                  (__int64)&v83) )
          {
            *(_DWORD *)(v26 + 136) |= 0x2000000u;
            TlShimReleaseLayerCache((__int64)&v88);
            LODWORD(v22) = (_DWORD)v83;
            v56 = IsActionDrop((unsigned int)v83, v55);
            v18 = v100;
LABEL_112:
            if ( v56 )
            {
LABEL_113:
              *(_BYTE *)(a13 + 17) = a14 | 8;
              goto LABEL_16;
            }
            inserted = v89;
LABEL_164:
            v22 = (unsigned int)WfpProcessInTransportStackIndicationFast(
                                  a13,
                                  v18,
                                  v101,
                                  v102,
                                  v29,
                                  v77,
                                  (__int64)SpinLock);
            if ( (unsigned int)IsActionDrop(v22, v69) )
              goto LABEL_113;
            if ( (_DWORD)a17 )
            {
LABEL_176:
              if ( SpinLock )
              {
                v35 = v81;
                if ( (SpinLock[6] & 0x100000) != 0 )
                  _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x400000u);
                goto LABEL_17;
              }
              goto LABEL_16;
            }
            if ( !inserted )
              inserted = WfpAleQueryOrInsertEndpointHandle((__int64)v25);
            if ( v29 != 6 || v25 && (v25[6] & 0x10) != 0 )
            {
              LOBYTE(v80) = a9;
              LOWORD(v78) = v102;
              LOWORD(v76) = v101;
              v74 = ProcessAleForNonTcpIn(
                      v25,
                      &SpinLock,
                      v29,
                      v18,
                      v76,
                      v78,
                      a5,
                      a6,
                      &v86,
                      a13,
                      v26,
                      a16,
                      v80,
                      a10,
                      a12,
                      a8,
                      inserted,
                      a18,
                      &v85);
            }
            else
            {
              v70 = v101;
              v98 = 0LL;
              v97[0] = (unsigned __int64)inserted;
              v71 = v102;
              memset(&v97[1], 0, 32);
              LODWORD(v22) = ProcessAleForTcpFastPath(
                               (_DWORD)v25,
                               v18 != 2 ? 0x29 : 0,
                               v18,
                               a5,
                               (__int64)a6,
                               v101,
                               v102,
                               0,
                               0,
                               a10,
                               a12,
                               a7,
                               a8,
                               0LL,
                               v26,
                               (__int64)v97,
                               a18,
                               a9,
                               (__int64)&v85);
              v73 = (unsigned int)v22;
              if ( !v25 || (unsigned int)IsActionDrop((unsigned int)v22, v72) )
              {
LABEL_175:
                v75 = IsActionDrop(v73, v72);
                v21 = v85;
                if ( v75 )
                  goto LABEL_16;
                goto LABEL_176;
              }
              v74 = WfpTlShimInspectStreamPacket((_DWORD)v25, v18, v70, v71, a13, 0LL, a12);
            }
            LODWORD(v22) = v74;
            v73 = v74;
            goto LABEL_175;
          }
          v54 = SpinLock;
        }
        TlShimPurgeLayerCache(v54, v53);
        TlShimReleaseLayerCache((__int64)&v88);
      }
      inserted = v89;
    }
    v58 = IsInboundTransportClassifyNeeded((unsigned __int16)v84, v26, v21);
    if ( v58 )
    {
      inserted = WfpAleQueryOrInsertEndpointHandle((__int64)v25);
      v89 = inserted;
    }
    *(_DWORD *)(v26 + 136) |= 0x2000000u;
    if ( !v58 )
    {
      v18 = v100;
      goto LABEL_164;
    }
    LODWORD(v57) = HIDWORD(KeGetPcr()[1].LockArray);
    v59 = 0;
    v83 = 0LL;
    v88 = 0LL;
    v60 = 9 * v57;
    if ( !*((_BYTE *)gPerProcessorContext + 8 * v60 + 32) )
    {
      v61 = (void *)*((_QWORD *)gPerProcessorContext + v60 + 3);
      v22 = *((_QWORD *)gPerProcessorContext + v60 + 2);
      v83 = v61;
      v88 = v22;
      *((_BYTE *)gPerProcessorContext + 8 * v60 + 32) = 1;
      goto LABEL_127;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v83) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v88) )
      {
        v61 = v83;
        v22 = v88;
LABEL_127:
        v95 = v61;
        memset(v61, 0, 0x2A0uLL);
        memset((void *)v22, 0, 0x2A8uLL);
        v62 = v81;
        *(_QWORD *)(v22 + 632) = v22 + 624;
        *(_QWORD *)(v22 + 624) = v22 + 624;
        *(_DWORD *)v22 |= 4u;
        *(_DWORD *)(v22 + 40) = a10;
        *(_DWORD *)v22 |= 0x400u;
        *(_DWORD *)(v22 + 44) = a12;
        if ( v25 )
        {
          if ( v62 || *((_DWORD *)v25 + 10) == 6 && (v25[6] & 0x10) == 0 )
          {
            *(_DWORD *)v22 |= 0x40u;
            *(_DWORD *)(v22 + 4) |= 1u;
          }
          if ( *((_DWORD *)v25 + 170) == 1 )
            *(_DWORD *)(v22 + 4) |= 0x80000u;
        }
        *(_DWORD *)v22 |= 0x880u;
        v63 = a5;
        v64 = a13;
        *(_DWORD *)(v22 + 80) = ***(_DWORD ***)(a5 + 8);
        *(_DWORD *)(v22 + 280) = *(_DWORD *)(v64 + 20);
        v65 = a9;
        v46 = a9 == 0;
        *(_QWORD *)(v22 + 400) = *(_QWORD *)(*(_QWORD *)(v64 + 56) + 16LL);
        LOBYTE(v59) = !v46;
        if ( v51 == 1 )
        {
          v59 = (v65 != 0) + 256;
          *(_DWORD *)v22 |= 0x400000u;
        }
        if ( v25 && (v25[6] & 0x10) != 0 )
          v59 |= 0x10u;
        v66 = v89;
        if ( v89 )
        {
          *(_DWORD *)v22 |= 0x8000u;
          *(_QWORD *)(v22 + 112) = v66;
        }
        v18 = v100;
        if ( v100 == 2 && v29 == 1 )
        {
          if ( BYTE4(v86) > 0x12u )
            goto LABEL_150;
          v67 = 418049;
          if ( !_bittest(&v67, BYTE4(v86)) )
            goto LABEL_150;
        }
        else if ( v100 != 23 || v29 != 58 || (unsigned __int8)(BYTE4(v86) + 0x80) > 1u )
        {
          goto LABEL_150;
        }
        *(_DWORD *)v22 |= 0x8000000u;
        *(_DWORD *)(v22 + 200) = v86;
LABEL_150:
        if ( v25 )
        {
          v94 = 0LL;
          if ( !v62 || (unsigned __int8)(*(_BYTE *)(v62 + 618) - 1) > 1u )
          {
            if ( !KfdAleAcquireFlowHandleForFlow(v25, v62, &v94) )
            {
              *(_DWORD *)v22 |= 2u;
              *(_QWORD *)(v22 + 32) = v94;
              KfdAleReleaseFlowHandleForFlow(v25);
            }
            v63 = a5;
            v62 = v81;
          }
          if ( v62 )
          {
            if ( *(_BYTE *)(v62 + 493) == 1 )
              *(_DWORD *)(v22 + 4) |= 0x40u;
            if ( *(_BYTE *)(v62 + 493) == 2 )
              *(_DWORD *)(v22 + 4) |= 0x80u;
          }
        }
        LODWORD(v22) = ProcessInboundTransportLayerClassify(
                         v84,
                         (__int64)SpinLock,
                         v29,
                         v101,
                         v102,
                         (__int64)&v86,
                         v63,
                         a6,
                         ProfileIdFromInterface,
                         *(_DWORD *)(a7 + 8),
                         a8,
                         *(_DWORD *)(*(_QWORD *)(a7 + 48) + 12LL),
                         *(_DWORD *)(*(_QWORD *)(a7 + 48) + 16LL),
                         v95,
                         v22,
                         v26,
                         v21,
                         v59);
        WfpShimReturnStorageForClassifyValues(&v83, &v88, 0LL, 0LL);
        v56 = IsActionDrop((unsigned int)v22, v68);
        goto LABEL_112;
      }
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v83);
    }
    LODWORD(v22) = 0;
    WfpReportInetAction(0LL, "WfpProcessInTransportStackIndication", 8368LL);
    v18 = v100;
    goto LABEL_16;
  }
  v47 = 8225LL;
LABEL_83:
  LODWORD(v22) = 0;
  WfpReportInetAction(0LL, "WfpProcessInTransportStackIndication", v47);
  v21 = v85;
LABEL_17:
  if ( v21 && (_DWORD)v22 == 1 )
    IPsecCacheTLShimEpoch(v26, 0, *(_WORD *)(v21 + 56), *(_DWORD *)(v21 + 48), v91, *(_DWORD *)(v21 + 16));
  if ( v92 && (_DWORD)v22 == 1 )
    LODWORD(v22) = IpSecTlPacketsInProcessing(
                     v18 != 2 ? 0x29 : 0,
                     a5,
                     (_DWORD)a6,
                     v29,
                     v101,
                     v102,
                     (__int64)SpinLock,
                     a9,
                     v26);
  if ( v35 && *(_BYTE *)(v35 + 618) == 1 && v96 )
    WfpAleDereferenceEndpoint_0(v96, 4LL);
  v19 = v87;
LABEL_28:
  OptionalUpdateNonTcpAleState((__int64)&SpinLock, v25, a7, a5, v101, (__int64)a6, v102, a9, (__int64)&v86, v26);
  v36 = 4286578687LL;
  if ( v26 )
    *(_DWORD *)(v26 + 136) &= ~0x800000u;
  if ( v19 )
  {
    v37 = a13;
    if ( (*(_DWORD *)(v19 + 136) & 0x2000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(a13 + 8) + 136LL) |= 0x2000000u;
    if ( (*(_DWORD *)(v19 + 136) & 0x100000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v37 + 8) + 136LL) |= 0x100000u;
    *(_DWORD *)(v19 + 136) &= ~0x800000u;
    LOBYTE(v36) = 1;
    NetioDereferenceNetBufferList(v19, v36);
    if ( (_DWORD)v22 == 2 )
    {
      LODWORD(v22) = 0;
      WfpReportInetAction(0LL, "WfpProcessInTransportStackIndication", 8720LL);
    }
  }
  if ( v93 )
    PplFreeToLookasideList((__int64)gRemoteEndpointLookasideList, v93);
  if ( (_DWORD)v22 != 1 )
    WfpReportInetAction((unsigned int)v22, "WfpProcessInTransportStackIndication", 8729LL);
  return (unsigned int)v22;
}
