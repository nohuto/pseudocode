/*
 * XREFs of WfpProcessInTransportStackIndication
 * Callers:
 *     InetInspectReceiveDatagram
 *     IppInspectLocalDatagramsIn
 * Callees:
 *     CheckInboundBypass
 *     InitializeEndpointContextFromParentContext
 *     IPsecCacheTLShimEpoch
 *     IPsecRestoreTransProtoForInboundPkt
 *     IpSecTlPacketsInProcessing
 *     IsActionDrop
 *     IsICMPError
 *     IsInboundTransportClassifyNeeded
 *     IsNewEdgeIF
 *     memset
 *     OptionalUpdateNonTcpAleState
 *     PplFreeToLookasideList
 *     ProcessAleForNonTcpIn
 *     ProcessAleForTcpFastPath
 *     ProcessIcmpErrorClassify
 *     ProcessInboundTransportLayerClassify
 *     TlShimDirectClassify
 *     TlShimLookupLayerCache
 *     TlShimPurgeLayerCache
 *     TlShimReleaseLayerCache
 *     WfpAleDereferenceEndpoint_0
 *     WfpAleMatchStatefulEndpoint
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleReceiveIndicationExpected
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetEpochContext
 *     WfpGetProfileIdFromInterface
 *     WfpPreprocessInboundMcastBcastIndication
 *     WfpPreprocessInboundTransportIndication
 *     WfpProcessInTransportStackIndicationFast
 *     WfpReportInetAction
 *     WfpShimReturnStorageForClassifyValues
 *     WfpTlShimInspectStreamPacket
 *     WfpUpdateConnectionContext
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        int a1,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        unsigned int *a6,
        __int64 a7,
        int a8,
        char a9,
        int a10,
        unsigned int a11,
        int a12,
        __int64 a13,
        char a14,
        NET_BUFFER_LIST *a15,
        unsigned __int8 *a16,
        PKSPIN_LOCK a17,
        int a18)
{
  unsigned int v18; // r13d
  __int16 v19; // r12
  __int64 v20; // r14
  char v21; // al
  __int64 v22; // r15
  unsigned int v23; // ebx
  __int64 v25; // rax
  PKSPIN_LOCK v26; // rdi
  NET_BUFFER_LIST *v27; // rsi
  __int16 v28; // r13
  __int16 v29; // r8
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
  int v45; // r9d
  int v46; // eax
  bool v47; // zf
  __int64 v48; // r8
  PKSPIN_LOCK v49; // rcx
  signed __int64 inserted; // r14
  bool v51; // al
  char v52; // r12
  int v53; // ebx
  _DWORD *v54; // r14
  PKSPIN_LOCK v55; // rcx
  BOOL v56; // eax
  __int64 v57; // rcx
  int v58; // ebx
  int v59; // r14d
  __int64 v60; // rcx
  void *v61; // rax
  _DWORD *v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // rcx
  char v66; // al
  signed __int64 v67; // rax
  int v68; // ecx
  unsigned __int16 v69; // r15
  unsigned __int16 v70; // r14
  int v71; // ecx
  unsigned int v72; // eax
  BOOL v73; // eax
  int v74; // [rsp+30h] [rbp-F8h]
  int v75; // [rsp+50h] [rbp-D8h]
  __int64 v76; // [rsp+A8h] [rbp-80h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-78h] BYREF
  void *v78; // [rsp+B8h] [rbp-70h] BYREF
  int v79; // [rsp+C0h] [rbp-68h]
  __int64 v80; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v81; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v82; // [rsp+D8h] [rbp-50h]
  KSPIN_LOCK v83; // [rsp+E0h] [rbp-48h] BYREF
  signed __int64 v84; // [rsp+E8h] [rbp-40h]
  int ProfileIdFromInterface; // [rsp+F0h] [rbp-38h]
  int v86; // [rsp+F4h] [rbp-34h]
  int v87; // [rsp+F8h] [rbp-30h]
  PKSPIN_LOCK v88; // [rsp+100h] [rbp-28h] BYREF
  __int64 v89; // [rsp+108h] [rbp-20h] BYREF
  _DWORD *v90; // [rsp+110h] [rbp-18h]
  __int64 v91; // [rsp+118h] [rbp-10h]
  _OWORD v92[3]; // [rsp+120h] [rbp-8h] BYREF
  __int64 v93; // [rsp+150h] [rbp+28h]
  int v94; // [rsp+1A8h] [rbp+80h] BYREF
  __int16 v95; // [rsp+1B0h] [rbp+88h]
  __int16 v96; // [rsp+1B8h] [rbp+90h] BYREF
  __int16 v97; // [rsp+1C0h] [rbp+98h] BYREF

  v97 = a4;
  v96 = a3;
  v95 = a2;
  v94 = a1;
  v18 = a1;
  v19 = a2;
  v88 = 0LL;
  v20 = 0LL;
  v82 = 0LL;
  v21 = *(_BYTE *)(a13 + 17);
  v22 = 0LL;
  v76 = 0LL;
  v23 = 1;
  v80 = 0LL;
  SpinLock = 0LL;
  v81 = 0LL;
  a14 = v21;
  LODWORD(v78) = 1;
  v25 = WfpAllocateFromPerProcessorLookasideList((__int64)gRemoteEndpointLookasideList, &v88);
  v26 = a17;
  if ( v25 )
  {
    v23 = 0;
    WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 8028LL);
    v27 = a15;
    goto LABEL_28;
  }
  memset(v88, 0, 0x278uLL);
  v28 = v97;
  v29 = a3;
  v27 = a15;
  if ( (int)IPsecRestoreTransProtoForInboundPkt((__int64)a15, v19, v29, v97, a5, a6, &v94) < 0 )
  {
    v23 = 0;
    WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 8049LL);
    v18 = v94;
    goto LABEL_28;
  }
  v91 = 0LL;
  v86 = 0;
  a10 -= a12;
  v87 = 1;
  if ( gPortDbg && (gDbgLocalPort == v96 || gDbgRemotePort == v28) )
  {
    __debugbreak();
  }
  v18 = v94;
  v31 = CheckInboundBypass(v19, v94, v96, *(_DWORD *)(a5 + 24), (__int64)v27);
  if ( v31 && (*(_BYTE *)(a13 + 16) & 0x10) == 0 )
  {
    goto LABEL_16;
  }
  ProfileIdFromInterface = WfpGetProfileIdFromInterface((int **)a7, v30, 0LL, 0LL, (__int64)v27);
  if ( v26 && (v26[6] & 0x10) != 0 )
  {
    v32 = WfpPreprocessInboundTransportIndication((__int64)v27, v18, a11, a10, (unsigned int *)&a12, &v96, &v97);
    v82 = v32;
    v33 = v32;
    if ( !v32 )
    {
      v34 = 8099LL;
LABEL_15:
      v23 = 0;
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", v34);
LABEL_16:
      v35 = v76;
      goto LABEL_17;
    }
    v27 = (NET_BUFFER_LIST *)v32;
  }
  else
  {
    v33 = 0LL;
  }
  if ( (unsigned int)(*(_DWORD *)(a5 + 24) - 1) > 1 && !v33 )
  {
    v39 = WfpPreprocessInboundMcastBcastIndication((__int64)v27, a10, a12);
    v82 = v39;
    if ( !v39 )
    {
      v34 = 8124LL;
      goto LABEL_15;
    }
    v27 = (NET_BUFFER_LIST *)v39;
  }
  v40 = a13;
  if ( (*(_BYTE *)(a13 + 16) & 0x10) != 0 && v26 && (v26[6] & 0x10) != 0 )
  {
    ProcessIcmpErrorClassify(v19, (__int64)v26, a13, (__int64)v27, a10, a12, (int *)&v78);
    v23 = (unsigned int)v78;
    goto LABEL_16;
  }
  if ( v31 )
  {
    goto LABEL_16;
  }
  if ( v26 && (v26[6] & 0x200) == 0 )
  {
    if ( InitializeEndpointContextFromParentContext(v26) )
    {
      v34 = 8154LL;
      goto LABEL_15;
    }
    v40 = a13;
  }
  v41 = *(_DWORD *)(v40 + 40);
  LODWORD(a17) = 0;
  v42 = *(_DWORD *)(a5 + 24);
  if ( v18 == 6 && (!v26 || (v26[6] & 0x10) == 0) )
  {
    v43 = 0;
    goto LABEL_77;
  }
  LODWORD(v81) = 0;
  if ( v26 && (v26[6] & 0x10) != 0 )
  {
    if ( (v27->Flags & 0x100000) != 0 )
    {
      LODWORD(v22) = 1;
    }
    LODWORD(a17) = v22;
  }
  if ( (v18 != 1 || v19 != 2) && (v19 != 23 || v18 != 58) )
  {
    if ( !v26 )
    {
      v43 = 1;
      LODWORD(a17) = 1;
      goto LABEL_77;
    }
LABEL_75:
    v75 = v42;
    v44 = v97;
    WfpAleMatchStatefulEndpoint(
      (__int64)v26,
      v19,
      v18,
      a5,
      v96,
      a6,
      v97,
      a9,
      (__int64)&v81,
      v75,
      0,
      v41,
      0LL,
      (volatile signed __int32 *)&v76);
    v43 = (int)a17;
    goto LABEL_78;
  }
  if ( !(unsigned int)IsICMPError(v19, a16, (__int64)v27, a16 == 0LL, (__int64)&v81) )
  {
    goto LABEL_75;
  }
  v43 = 1;
  LODWORD(a17) = 1;
LABEL_77:
  v44 = v97;
LABEL_78:
  v91 = v76;
  WfpUpdateConnectionContext(v19, v18, a5, v96, a6, v44, (__int64)v26, (__int64)&v76, v88, &SpinLock);
  v35 = v76;
  WfpGetEpochContext((__int64)v26, v19, v18, v76, &v80);
  v46 = 14;
  if ( v19 == 2 )
  {
    LOWORD(v46) = 12;
  }
  v47 = (v27->Flags & 0x2000000) == 0;
  v79 = v46;
  LOWORD(v86) = v46;
  if ( v47 || (v87 = 0, (a14 & 8) == 0) )
  {
    v49 = SpinLock;
    if ( SpinLock )
    {
      if ( (SpinLock[6] & 0x40000000) != 0 )
      {
LABEL_89:
        v48 = 8234LL;
        goto LABEL_83;
      }
      v49 = SpinLock;
    }
    if ( v26 )
    {
      if ( (v26[6] & 0x40000000) != 0 )
      {
        goto LABEL_89;
      }
      v49 = SpinLock;
    }
    v22 = v80;
    inserted = 0LL;
    v84 = 0LL;
    if ( v43 || (v51 = WfpAleReceiveIndicationExpected((__int64)v49, v18), v49 = SpinLock, !v51) )
    {
      v53 = 0;
      v52 = 0;
      a18 = 0;
      if ( (_DWORD)a17 )
      {
        goto LABEL_106;
      }
    }
    else
    {
      v52 = 1;
      a18 = 1;
      v53 = 1;
    }
    if ( v49 )
    {
      if ( (*((_DWORD *)v49 + 13) & 0x80000) != 0 )
      {
        v53 |= 0x200u;
        a18 = v53;
        v52 = 1;
        _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFF7FFFF);
      }
      v49 = SpinLock;
      if ( SpinLock )
      {
        if ( (SpinLock[6] & 0x100000) == 0 && IsNewEdgeIF(a7, SpinLock, v22, v45) )
        {
          v53 |= 2u;
          v52 = 1;
          a18 = v53;
        }
        v49 = SpinLock;
      }
    }
    if ( v76 && (*(_BYTE *)(v76 + 492) & 4) != 0 )
    {
      v52 = 1;
      a18 = v53 | 0x100;
    }
LABEL_106:
    if ( v49 && v49[43] )
    {
      v83 = TlShimLookupLayerCache((volatile signed __int32 *)v49, v79, ProfileIdFromInterface);
      v54 = (_DWORD *)v83;
      if ( v83 )
      {
        KfdGetLayerCacheEpoch((unsigned __int16)v79, v22 + 16);
        v55 = SpinLock;
        if ( *(_DWORD *)(v22 + 16) == v54[11] )
        {
          if ( TlShimDirectClassify(
                 (__int64)SpinLock,
                 v95,
                 (__int64)v54,
                 v18,
                 v96,
                 v97,
                 a13,
                 0LL,
                 a12,
                 v52,
                 0,
                 (int *)&v78) )
          {
            v27->Flags |= 0x2000000u;
            TlShimReleaseLayerCache((__int64)&v83);
            v23 = (unsigned int)v78;
            v56 = IsActionDrop((int)v78);
            v19 = v95;
LABEL_112:
            if ( v56 )
            {
LABEL_113:
              *(_BYTE *)(a13 + 17) = a14 | 8;
              goto LABEL_16;
            }
            inserted = v84;
LABEL_164:
            v23 = WfpProcessInTransportStackIndicationFast(a13, v19, v96, v97, v18, v74, (__int64)SpinLock);
            if ( IsActionDrop(v23) )
            {
              goto LABEL_113;
            }
            if ( (_DWORD)a17 )
            {
LABEL_176:
              if ( SpinLock )
              {
                v35 = v76;
                if ( (SpinLock[6] & 0x100000) != 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x400000u);
                }
                goto LABEL_17;
              }
              goto LABEL_16;
            }
            if ( !inserted )
            {
              inserted = WfpAleQueryOrInsertEndpointHandle((__int64)v26);
            }
            if ( v18 != 6 || v26 && (v26[6] & 0x10) != 0 )
            {
              v72 = ProcessAleForNonTcpIn(
                      (__int64)v26,
                      (__int64 *)&SpinLock,
                      v18,
                      v19,
                      v96,
                      v97,
                      a5,
                      (__int64)a6,
                      (__int64)&v81,
                      a13,
                      v27,
                      (__int64)a16,
                      a9,
                      a10,
                      a12,
                      a8,
                      inserted,
                      a18,
                      (__int64)&v80);
            }
            else
            {
              v69 = v96;
              v93 = 0LL;
              v92[0] = (unsigned __int64)inserted;
              v70 = v97;
              memset(&v92[1], 0, 32);
              v23 = ProcessAleForTcpFastPath(
                      (__int64)v26,
                      v19 != 2 ? 0x29 : 0,
                      v19,
                      a5,
                      a6,
                      v96,
                      v97,
                      0,
                      0,
                      a10,
                      a12,
                      a7,
                      a8,
                      0LL,
                      (__int64)v27,
                      v92,
                      a18,
                      a9,
                      &v80);
              v71 = v23;
              if ( !v26 || IsActionDrop(v23) )
              {
LABEL_175:
                v73 = IsActionDrop(v71);
                v22 = v80;
                if ( v73 )
                {
                  goto LABEL_16;
                }
                goto LABEL_176;
              }
              v72 = WfpTlShimInspectStreamPacket((__int64)v26, v19, v69, v70, a13, 0LL, a12);
            }
            v23 = v72;
            v71 = v72;
            goto LABEL_175;
          }
          v55 = SpinLock;
        }
        TlShimPurgeLayerCache((__int64)v55, (__int64)v54);
        TlShimReleaseLayerCache((__int64)&v83);
      }
      inserted = v84;
    }
    v58 = IsInboundTransportClassifyNeeded((unsigned __int16)v79, (__int64)v27, v22);
    if ( v58 )
    {
      inserted = WfpAleQueryOrInsertEndpointHandle((__int64)v26);
      v84 = inserted;
    }
    v27->Flags |= 0x2000000u;
    if ( !v58 )
    {
      v19 = v95;
      goto LABEL_164;
    }
    LODWORD(v57) = HIDWORD(KeGetPcr()[1].LockArray);
    v59 = 0;
    v78 = 0LL;
    v83 = 0LL;
    v60 = 9 * v57;
    if ( !*((_BYTE *)gPerProcessorContext + 8 * v60 + 32) )
    {
      v61 = (void *)*((_QWORD *)gPerProcessorContext + v60 + 3);
      v62 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v60 + 2);
      v78 = v61;
      v83 = (KSPIN_LOCK)v62;
      *((_BYTE *)gPerProcessorContext + 8 * v60 + 32) = 1;
      goto LABEL_127;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v78) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v83) )
      {
        v61 = v78;
        v62 = (_DWORD *)v83;
LABEL_127:
        v90 = v61;
        memset(v61, 0, 0x2A0uLL);
        memset(v62, 0, 0x2A8uLL);
        v63 = v76;
        *((_QWORD *)v62 + 79) = v62 + 156;
        *((_QWORD *)v62 + 78) = v62 + 156;
        *v62 |= 4u;
        v62[10] = a10;
        *v62 |= 0x400u;
        v62[11] = a12;
        if ( v26 )
        {
          if ( v63 || *((_DWORD *)v26 + 10) == 6 && (v26[6] & 0x10) == 0 )
          {
            *v62 |= 0x40u;
            v62[1] |= 1u;
          }
          if ( *((_DWORD *)v26 + 170) == 1 )
          {
            v62[1] |= 0x80000u;
          }
        }
        *v62 |= 0x880u;
        v64 = a5;
        v65 = a13;
        v62[20] = ***(_DWORD ***)(a5 + 8);
        v62[70] = *(_DWORD *)(v65 + 20);
        v66 = a9;
        v47 = a9 == 0;
        *((_QWORD *)v62 + 50) = *(_QWORD *)(*(_QWORD *)(v65 + 56) + 16LL);
        LOBYTE(v59) = !v47;
        if ( v52 == 1 )
        {
          v59 = (v66 != 0) + 256;
          *v62 |= 0x400000u;
        }
        if ( v26 && (v26[6] & 0x10) != 0 )
        {
          v59 |= 0x10u;
        }
        v67 = v84;
        if ( v84 )
        {
          *v62 |= 0x8000u;
          *((_QWORD *)v62 + 14) = v67;
        }
        v19 = v95;
        if ( v95 == 2 && v18 == 1 )
        {
          if ( BYTE4(v81) > 0x12u )
          {
            goto LABEL_150;
          }
          v68 = 418049;
          if ( !_bittest(&v68, BYTE4(v81)) )
          {
            goto LABEL_150;
          }
        }
        else if ( v95 != 23 || v18 != 58 || (unsigned __int8)(BYTE4(v81) + 0x80) > 1u )
        {
          goto LABEL_150;
        }
        *v62 |= 0x8000000u;
        v62[50] = v81;
LABEL_150:
        if ( v26 )
        {
          v89 = 0LL;
          if ( !v63 || (unsigned __int8)(*(_BYTE *)(v63 + 618) - 1) > 1u )
          {
            if ( !KfdAleAcquireFlowHandleForFlow((__int64)v26, v63, (__int64)&v89) )
            {
              *v62 |= 2u;
              *((_QWORD *)v62 + 4) = v89;
              KfdAleReleaseFlowHandleForFlow((__int64)v26);
            }
            v64 = a5;
            v63 = v76;
          }
          if ( v63 )
          {
            if ( *(_BYTE *)(v63 + 493) == 1 )
            {
              v62[1] |= 0x40u;
            }
            if ( *(_BYTE *)(v63 + 493) == 2 )
            {
              v62[1] |= 0x80u;
            }
          }
        }
        v23 = ProcessInboundTransportLayerClassify(
                v79,
                (__int64)SpinLock,
                v18,
                v96,
                v97,
                (__int64)&v81,
                v64,
                a6,
                ProfileIdFromInterface,
                *(_DWORD *)(a7 + 8),
                a8,
                *(_DWORD *)(*(_QWORD *)(a7 + 48) + 12LL),
                *(_DWORD *)(*(_QWORD *)(a7 + 48) + 16LL),
                v90,
                (__int64)v62,
                (__int64)v27,
                v22,
                v59);
        WfpShimReturnStorageForClassifyValues(&v78, (void **)&v83, 0LL, 0LL);
        v56 = IsActionDrop(v23);
        goto LABEL_112;
      }
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v78);
    }
    v23 = 0;
    WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 8368LL);
    v19 = v95;
    goto LABEL_16;
  }
  v48 = 8225LL;
LABEL_83:
  v23 = 0;
  WfpReportInetAction(0, "WfpProcessInTransportStackIndication", v48);
  v22 = v80;
LABEL_17:
  if ( v22 && v23 == 1 )
  {
    IPsecCacheTLShimEpoch((__int64)v27, 0, *(_WORD *)(v22 + 56), *(_DWORD *)(v22 + 48), v86, *(_DWORD *)(v22 + 16));
  }
  if ( v87 && v23 == 1 )
  {
    v23 = IpSecTlPacketsInProcessing(v19 != 2 ? 0x29 : 0, a5, a6, v18, v96, v97, (__int64)SpinLock, a9, (__int64)v27);
  }
  if ( v35 && *(_BYTE *)(v35 + 618) == 1 && v91 )
  {
    WfpAleDereferenceEndpoint_0(v91, 4);
  }
  v20 = v82;
LABEL_28:
  OptionalUpdateNonTcpAleState(&SpinLock, v26, v19, v18, (int **)a7, a5, v96, a6, v97, a9, (__int64)&v81, (__int64)v27);
  v36 = 4286578687LL;
  if ( v27 )
  {
    v27->Flags &= ~0x800000u;
  }
  if ( v20 )
  {
    v37 = a13;
    if ( (*(_DWORD *)(v20 + 136) & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a13 + 8) + 136LL) |= 0x2000000u;
    }
    if ( (*(_DWORD *)(v20 + 136) & 0x100000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v37 + 8) + 136LL) |= 0x100000u;
    }
    *(_DWORD *)(v20 + 136) &= ~0x800000u;
    LOBYTE(v36) = 1;
    NetioDereferenceNetBufferList(v20, v36);
    if ( v23 == 2 )
    {
      v23 = 0;
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 8720LL);
    }
  }
  if ( v88 )
  {
    PplFreeToLookasideList((__int64)gRemoteEndpointLookasideList, v88);
  }
  if ( v23 != 1 )
  {
    WfpReportInetAction(v23, "WfpProcessInTransportStackIndication", 8729LL);
  }
  return v23;
}
