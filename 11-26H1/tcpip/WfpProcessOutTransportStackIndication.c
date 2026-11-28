/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x14007CBD8
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpGetConnectionContext @ 0x140017E60 (WfpGetConnectionContext.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x140035930 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 *     IpSecTlPacketsOutProcessing @ 0x14007D7F0 (IpSecTlPacketsOutProcessing.c)
 *     TlShimReleaseLayerCache @ 0x1400A8D70 (TlShimReleaseLayerCache.c)
 *     IPsecCacheTLShimEpoch @ 0x1400AD350 (IPsecCacheTLShimEpoch.c)
 *     CheckOutboundBypass @ 0x1400ADC80 (CheckOutboundBypass.c)
 *     ProcessOutTransportStackIndicationFast @ 0x1400BBE10 (ProcessOutTransportStackIndicationFast.c)
 *     ProcessAleForTcpFastPath @ 0x1400C7D78 (ProcessAleForTcpFastPath.c)
 *     ProcessAleForNonTcpOut @ 0x1400C8250 (ProcessAleForNonTcpOut.c)
 *     WfpReportInetAction @ 0x1400C9210 (WfpReportInetAction.c)
 *     IsActionDrop @ 0x1400C9510 (IsActionDrop.c)
 *     GetPerConnectionAleState @ 0x1400C9830 (GetPerConnectionAleState.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1400DC8F0 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1400DCE00 (WfpShimReturnStorageForClassifyValues.c)
 *     IsOutboundTransportClassifyNeeded @ 0x1400EC5D0 (IsOutboundTransportClassifyNeeded.c)
 *     WfpAleDereferenceEndpoint_0 @ 0x1400EDD40 (WfpAleDereferenceEndpoint_0.c)
 *     TlShimDirectClassify @ 0x1400FD570 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1400FED70 (TlShimLookupLayerCache.c)
 *     WfpDoRioAppIdProcessing @ 0x1400FF660 (WfpDoRioAppIdProcessing.c)
 *     WfpTlShimInspectStreamPacket @ 0x14010CC30 (WfpTlShimInspectStreamPacket.c)
 *     TlShimPurgeLayerCache @ 0x140119C00 (TlShimPurgeLayerCache.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x14011A484 (IsUdpPacketGoingToConnectedPeer.c)
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x14012C4CC (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x140170488 (WfpFreeTemporaryAleEndpoint.c)
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        unsigned int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        unsigned __int8 a8,
        __int64 a9,
        int a10,
        unsigned __int8 a11,
        void *a12,
        NET_BUFFER_LIST *netBufferList,
        __int64 a14,
        int a15,
        PKSPIN_LOCK SpinLock,
        __int64 a17,
        int a18,
        __int64 a19,
        int a20,
        __int64 a21,
        int a22,
        char a23)
{
  PKSPIN_LOCK v23; // rsi
  unsigned int v24; // r13d
  unsigned int v26; // ebx
  __int64 v28; // r12
  PKSPIN_LOCK v29; // r14
  __int64 v30; // rdx
  __int64 PerConnectionAleState; // rdi
  void *v32; // r13
  __int64 v33; // r9
  unsigned int v34; // edi
  int **v35; // rsi
  __int64 v36; // rdx
  unsigned int v37; // eax
  unsigned int v38; // r9d
  __int64 v39; // rdx
  int v40; // eax
  __int16 v41; // dx
  unsigned __int16 v42; // r13
  __int64 v43; // rsi
  int v44; // r13d
  unsigned __int16 v45; // si
  unsigned __int16 v46; // r12
  __int64 v47; // rbx
  int v48; // esi
  int v49; // ecx
  int v50; // ecx
  __int64 v51; // rax
  int *v52; // r12
  PKSPIN_LOCK v53; // r9
  unsigned __int16 v55; // [rsp+28h] [rbp-110h]
  __int16 v56; // [rsp+28h] [rbp-110h]
  int v57; // [rsp+30h] [rbp-108h]
  int v58; // [rsp+A8h] [rbp-90h]
  char v59; // [rsp+B8h] [rbp-80h] BYREF
  _BYTE v60[3]; // [rsp+B9h] [rbp-7Fh] BYREF
  unsigned int v61; // [rsp+BCh] [rbp-7Ch] BYREF
  PKSPIN_LOCK v62; // [rsp+C0h] [rbp-78h] BYREF
  int v63; // [rsp+C8h] [rbp-70h]
  __int64 v64; // [rsp+D0h] [rbp-68h] BYREF
  int ProfileIdFromInterface; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v66; // [rsp+E0h] [rbp-58h] BYREF
  HANDLE injectionContext; // [rsp+E8h] [rbp-50h] BYREF
  int v68; // [rsp+F0h] [rbp-48h]
  __int64 v69; // [rsp+F8h] [rbp-40h] BYREF
  int v70; // [rsp+100h] [rbp-38h] BYREF
  _DWORD *v71; // [rsp+108h] [rbp-30h] BYREF
  __int128 v72; // [rsp+110h] [rbp-28h] BYREF
  __int128 v73; // [rsp+120h] [rbp-18h]
  __int128 v74; // [rsp+130h] [rbp-8h]
  __int64 v75; // [rsp+140h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+10h] BYREF

  v23 = SpinLock;
  v69 = 0LL;
  v24 = a1;
  v64 = 0LL;
  injectionContext = 0LL;
  v68 = 1;
  v26 = 1;
  v71 = 0LL;
  v59 = 0;
  v28 = 0LL;
  v60[0] = 0;
  v66 = 0LL;
  v29 = SpinLock;
  v63 = 0;
  v72 = 0LL;
  v75 = 0LL;
  v73 = 0LL;
  v62 = SpinLock;
  v74 = 0LL;
  if ( (unsigned int)CheckOutboundBypass(a2, netBufferList) && (!v23 || (v23[6] & 0x4000) == 0) && !a23 )
  {
    PerConnectionAleState = 0LL;
    v64 = 0LL;
    if ( v24 == 6 && v23 && (v23[6] & 0x10) == 0 && (v23[6] & 0x200) != 0 )
      PerConnectionAleState = (__int64)v23;
    goto LABEL_37;
  }
  v64 = 0LL;
  *(_QWORD *)&v72 = WfpAleQueryOrInsertEndpointHandle((__int64)v23);
  if ( a17 )
  {
    DWORD2(v72) = *(_DWORD *)(a17 + 8);
    if ( DWORD2(v72) )
      INET_UNCANONICALIZE_SCOPE_ID(a2, a7, (_DWORD *)&v72 + 2);
  }
  else
  {
    DWORD2(v72) = a18;
  }
  *(_QWORD *)&v73 = a19;
  DWORD2(v73) = a20;
  *(_QWORD *)&v74 = a21;
  DWORD2(v74) = a22;
  if ( v24 == 6 && (!v23 || (v23[6] & 0x10) == 0) )
  {
    v32 = a12;
    v61 = ProcessAleForTcpFastPath(
            (_DWORD)v23,
            a2 != 2 ? 0x29 : 0,
            a2,
            a6,
            (__int64)a7,
            a3,
            a4,
            1,
            0,
            0,
            a15,
            a9,
            a10,
            (__int64)a12,
            (__int64)netBufferList,
            (__int64)&v72,
            0,
            a11,
            (__int64)&v69);
    v26 = v61;
    if ( v23 )
    {
      v28 = v69;
    }
    else
    {
      ProfileIdFromInterface = 0;
      v70 = 0;
      LOBYTE(SpinLock) = 0;
      WfpGetConnectionContext(
        (__int64 *)&v62,
        6,
        a2,
        a6,
        a3,
        a4,
        a7,
        a11,
        (__int64)netBufferList,
        a14,
        a8,
        1,
        0,
        (__int64)&v64,
        &ProfileIdFromInterface,
        &v70,
        &v66,
        &SpinLock);
      v29 = v62;
      if ( !v62 )
      {
        v28 = v69;
        goto LABEL_21;
      }
      v28 = (__int64)(v62 + 45);
    }
    if ( !(unsigned int)IsActionDrop(v61, 0LL) )
    {
      v26 = WfpTlShimInspectStreamPacket((_DWORD)v23, a2, a3, a4, v36, a5, a15);
      v61 = v26;
      v33 = v26;
      goto LABEL_22;
    }
LABEL_21:
    v33 = v61;
LABEL_22:
    v34 = a1;
    v35 = (int **)a9;
    goto LABEL_27;
  }
  v35 = (int **)a9;
  v32 = a12;
  v57 = a6;
  v55 = a4;
  v34 = a1;
  v37 = ProcessAleForNonTcpOut(&v62, a1, a2, a3, v55);
  v29 = v62;
  v26 = v37;
  v28 = v69;
  v33 = v37;
  v61 = v37;
LABEL_27:
  PerConnectionAleState = GetPerConnectionAleState(v34, v29, v64, v33);
  if ( (unsigned int)IsActionDrop(v38, v39) )
  {
LABEL_36:
    v24 = a1;
LABEL_37:
    v45 = a4;
    goto LABEL_38;
  }
  v40 = 18;
  if ( a2 == 2 )
    LOWORD(v40) = 16;
  LODWORD(SpinLock) = v40;
  LOWORD(v63) = v40;
  WfpDoRioAppIdProcessing(v29, PerConnectionAleState, a2, netBufferList);
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(v35, v41, a6, v32, 0LL);
  if ( !PerConnectionAleState )
    goto LABEL_44;
  if ( !*(_QWORD *)(PerConnectionAleState + 344) )
    goto LABEL_44;
  v42 = (unsigned __int16)SpinLock;
  v62 = (PKSPIN_LOCK)TlShimLookupLayerCache((PKSPIN_LOCK)PerConnectionAleState);
  v43 = (__int64)v62;
  if ( !v62 )
    goto LABEL_44;
  KfdGetLayerCacheEpoch(v42, v28);
  if ( *(_DWORD *)v28 != *(_DWORD *)(v43 + 44) )
  {
    TlShimPurgeLayerCache(PerConnectionAleState, v43);
    TlShimReleaseLayerCache(&v62);
LABEL_44:
    v44 = a15;
    goto LABEL_45;
  }
  v44 = a15;
  if ( (unsigned __int8)TlShimDirectClassify(
                          PerConnectionAleState,
                          a2,
                          v43,
                          a1,
                          a3,
                          a4,
                          0LL,
                          a5,
                          a15,
                          0,
                          0,
                          (__int64)&v61) )
  {
    TlShimReleaseLayerCache(&v62);
    v26 = v61;
    goto LABEL_36;
  }
  TlShimPurgeLayerCache(PerConnectionAleState, v43);
  TlShimReleaseLayerCache(&v62);
  v26 = v61;
LABEL_45:
  if ( !(unsigned int)IsOutboundTransportClassifyNeeded((unsigned __int16)SpinLock, v28) )
    goto LABEL_36;
  if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&injectionContext, &v71, v60, &v59) )
  {
    v26 = 0;
    WfpReportInetAction(0LL, "WfpProcessOutTransportStackIndication", 6018LL);
    goto LABEL_36;
  }
  v47 = (__int64)v71;
  v48 = 0;
  *v71 |= 0x40u;
  v49 = *(_DWORD *)(v47 + 4);
  *(_DWORD *)(v47 + 4) = v49 | 1;
  if ( v29 && *((_DWORD *)v29 + 170) == 1 )
    *(_DWORD *)(v47 + 4) = v49 | 0x80001;
  *(_DWORD *)v47 |= 0x400u;
  *(_DWORD *)(v47 + 44) = v44;
  *(_DWORD *)v47 |= 0x880u;
  *(_DWORD *)(v47 + 80) = ***(_DWORD ***)(a6 + 8);
  *(_DWORD *)v47 |= 0x8000u;
  *(_QWORD *)(v47 + 112) = v72;
  if ( v75 )
  {
    *(_DWORD *)v47 |= 0x4000000u;
    *(_QWORD *)(v47 + 192) = v75;
  }
  if ( DWORD2(v72) )
  {
    *(_DWORD *)v47 |= 0x20000u;
    *(_DWORD *)(v47 + 120) = DWORD2(v72);
  }
  if ( (_QWORD)v73 )
  {
    *(_DWORD *)v47 |= 0x10000u;
    *(_QWORD *)(v47 + 128) = v73;
    *(_DWORD *)(v47 + 136) = DWORD2(v73);
  }
  if ( (_QWORD)v74 )
  {
    *(_DWORD *)v47 |= 0x800000u;
    *(_QWORD *)(v47 + 144) = v74;
    *(_DWORD *)(v47 + 152) = DWORD2(v74);
  }
  v24 = a1;
  if ( a2 == 2 && a1 == 1 )
  {
    if ( BYTE4(v66) > 0x12u )
      goto LABEL_68;
    v50 = 418049;
    if ( !_bittest(&v50, BYTE4(v66)) )
      goto LABEL_68;
  }
  else if ( a2 != 23 || a1 != 58 || (unsigned __int8)(BYTE4(v66) + 0x80) > 1u )
  {
    goto LABEL_68;
  }
  *(_DWORD *)v47 |= 0x8000000u;
  *(_DWORD *)(v47 + 200) = v66;
LABEL_68:
  if ( v29 )
  {
    v62 = 0LL;
    if ( !KfdAleAcquireFlowHandleForFlow(v29, v64, &v62) )
    {
      *(_DWORD *)v47 |= 2u;
      *(_QWORD *)(v47 + 32) = v62;
      KfdAleReleaseFlowHandleForFlow(v29);
    }
    v51 = v64;
    if ( v64 )
    {
      if ( *(_BYTE *)(v64 + 493) == 1 )
      {
        *(_DWORD *)(v47 + 4) |= 0x40u;
        v51 = v64;
      }
      if ( v51 && *(_BYTE *)(v51 + 493) == 2 )
        *(_DWORD *)(v47 + 4) |= 0x80u;
    }
    if ( (v29[6] & 0x10) != 0 )
      v48 = 16;
  }
  v58 = v48;
  v45 = a4;
  v26 = ProcessOutboundTransportLayerClassify(
          (_DWORD *)PerConnectionAleState,
          injectionContext,
          v47,
          v28,
          (unsigned __int16)SpinLock,
          a1,
          a2,
          a3,
          a4,
          a6,
          (unsigned int *)a7,
          a8,
          (__int64)&v66,
          (__int64)netBufferList,
          a11,
          ProfileIdFromInterface,
          *(_DWORD *)(a9 + 8),
          a10,
          *(_DWORD *)(*(_QWORD *)(a9 + 48) + 12LL),
          *(_DWORD *)(*(_QWORD *)(a9 + 48) + 16LL),
          v58);
  WfpShimReturnStorageForClassifyValues(&injectionContext, &v71, v60, &v59);
  v68 = 0;
LABEL_38:
  if ( (unsigned int)IsActionDrop(v26, v30) )
  {
    v46 = a3;
  }
  else
  {
    if ( v28 )
      IPsecCacheTLShimEpoch(
        (_DWORD)netBufferList,
        1,
        *(unsigned __int16 *)(v28 + 56),
        *(_DWORD *)(v28 + 48),
        v63,
        *(_DWORD *)v28);
    v46 = a3;
    v26 = ProcessOutTransportStackIndicationFast(a5, a2, a3, v45, v24, v57, PerConnectionAleState);
  }
  if ( v68 )
  {
    v56 = v46;
    v52 = a7;
    v26 = IpSecTlPacketsOutProcessing(
            a2 != 2 ? 0x29 : 0,
            a6,
            (_DWORD)a7,
            v24,
            v56,
            v45,
            (__int64)netBufferList,
            v26,
            PerConnectionAleState);
  }
  else
  {
    v52 = a7;
  }
  if ( !PerConnectionAleState )
    goto LABEL_116;
  if ( (*(_DWORD *)(PerConnectionAleState + 48) & 0x200000) == 0 && v26 == 1 )
  {
    if ( !a11 )
    {
      if ( a8 == 3 )
      {
LABEL_106:
        if ( (*(_DWORD *)(PerConnectionAleState + 48) & 0x2000000) != 0
          && ((*(_DWORD *)(PerConnectionAleState + 52) & 0x2000) == 0 || *(_DWORD *)(PerConnectionAleState + 40) == 17) )
        {
          if ( v29 && !v29[67] )
            WfpAleQueryOrInsertEndpointHandle((__int64)v29);
          if ( FwppNetBufferListAssociateContext(1LL, netBufferList, (unsigned __int16)v63) )
          {
            v26 = 0;
            WfpReportInetAction(0LL, "WfpProcessOutTransportStackIndication", 6330LL);
          }
        }
        goto LABEL_114;
      }
      if ( a8 != 4 )
        goto LABEL_114;
LABEL_105:
      if ( v26 != 1 )
        goto LABEL_114;
      goto LABEL_106;
    }
    if ( (*(_DWORD *)(PerConnectionAleState + 52) & 0x2000) == 0 )
      goto LABEL_105;
    SpinLock = 0LL;
    injectionContext = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx(
      (PKSPIN_LOCK)PerConnectionAleState,
      &LockHandle,
      (__int64)"WfpProcessOutTransportStackIndication");
    if ( *(_DWORD *)(PerConnectionAleState + 40) != 6 || (*(_DWORD *)(PerConnectionAleState + 48) & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) == 0 )
      {
        v53 = (PKSPIN_LOCK)injectionContext;
        SpinLock = (PKSPIN_LOCK)injectionContext;
        if ( injectionContext )
        {
LABEL_99:
          _InterlockedIncrement((volatile signed __int32 *)v53 + 124);
          if ( FwppNetBufferListAssociateContext(1LL, *(_QWORD *)(a5 + 48), (unsigned __int16)v63) )
          {
            v26 = 0;
            WfpReportInetAction(0LL, "WfpProcessOutTransportStackIndication", 6278LL);
          }
          goto LABEL_102;
        }
      }
      if ( v24 != 17 || (v29[6] & 0x10) != 0 || !(unsigned __int8)IsUdpPacketGoingToConnectedPeer(v29[44], v52, a2, v45) )
      {
LABEL_101:
        v26 = 0;
        WfpReportInetAction(0LL, "WfpProcessOutTransportStackIndication", 6256LL);
LABEL_102:
        AleReleaseEndpointLock(PerConnectionAleState, &LockHandle);
        goto LABEL_105;
      }
      TlShimGetRedirectRecordForNonTCPEndpoint(v29, v45, (__int64)&SpinLock);
      v53 = SpinLock;
    }
    else
    {
      v53 = *(PKSPIN_LOCK *)(PerConnectionAleState + 448);
    }
    if ( v53 )
      goto LABEL_99;
    goto LABEL_101;
  }
LABEL_114:
  if ( (*(_DWORD *)(PerConnectionAleState + 48) & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint((PKSPIN_LOCK)PerConnectionAleState);
    goto LABEL_118;
  }
LABEL_116:
  if ( v64 )
    WfpAleDereferenceEndpoint_0(v64, 4LL);
LABEL_118:
  if ( v26 != 1 )
    WfpReportInetAction(v26, "WfpProcessOutTransportStackIndication", 6391LL);
  return v26;
}
