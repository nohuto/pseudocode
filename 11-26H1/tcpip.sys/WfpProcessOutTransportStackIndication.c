/*
 * XREFs of WfpProcessOutTransportStackIndication
 * Callers:
 *     IppInspectLocalDatagramsOut
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     CheckOutboundBypass
 *     GetPerConnectionAleState
 *     INET_UNCANONICALIZE_SCOPE_ID
 *     IPsecCacheTLShimEpoch
 *     IpSecTlPacketsOutProcessing
 *     IsActionDrop
 *     IsOutboundTransportClassifyNeeded
 *     IsUdpPacketGoingToConnectedPeer
 *     ProcessAleForNonTcpOut
 *     ProcessAleForTcpFastPath
 *     ProcessOutboundTransportLayerClassify
 *     ProcessOutTransportStackIndicationFast
 *     TlShimDirectClassify
 *     TlShimGetRedirectRecordForNonTCPEndpoint
 *     TlShimLookupLayerCache
 *     TlShimPurgeLayerCache
 *     TlShimReleaseLayerCache
 *     WfpAleDereferenceEndpoint_0
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpDoRioAppIdProcessing
 *     WfpFreeTemporaryAleEndpoint
 *     WfpGetConnectionContext
 *     WfpGetProfileIdFromInterface
 *     WfpReportInetAction
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimReturnStorageForClassifyValues
 *     WfpTlShimInspectStreamPacket
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        unsigned int a1,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        UCHAR *Address,
        unsigned __int8 a8,
        __int64 a9,
        int a10,
        unsigned __int8 a11,
        char *a12,
        NET_BUFFER_LIST *netBufferList,
        unsigned __int8 *a14,
        int a15,
        PKSPIN_LOCK SpinLock,
        SCOPE_ID *a17,
        ULONG a18,
        __int64 a19,
        int a20,
        __int64 a21,
        int a22,
        char a23)
{
  PKSPIN_LOCK v23; // rsi
  unsigned __int32 v24; // r13d
  unsigned int v26; // ebx
  __int64 v28; // r12
  PKSPIN_LOCK v29; // r14
  __int64 PerConnectionAleState; // rdi
  char *v31; // r13
  int v32; // edi
  int **v33; // rsi
  __int64 v34; // rdx
  int v35; // eax
  int v36; // r9d
  int v37; // eax
  __int16 v38; // dx
  int ProfileIdFromInterface; // eax
  unsigned __int16 v40; // r13
  __int64 v41; // rsi
  int v42; // r13d
  __int16 v43; // si
  __int16 v44; // r12
  SCOPE_ID *v45; // rbx
  int v46; // esi
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 Value; // ecx
  int v48; // ecx
  __int64 v49; // rax
  UCHAR *v50; // r12
  PKSPIN_LOCK v51; // r9
  signed __int64 inserted; // rax
  __int16 v54; // [rsp+28h] [rbp-110h]
  __int16 v55; // [rsp+28h] [rbp-110h]
  int v56; // [rsp+30h] [rbp-108h]
  __int64 v57; // [rsp+50h] [rbp-E8h]
  int v58; // [rsp+A8h] [rbp-90h]
  KIRQL v59; // [rsp+B8h] [rbp-80h] BYREF
  _BYTE v60[3]; // [rsp+B9h] [rbp-7Fh] BYREF
  unsigned int v61; // [rsp+BCh] [rbp-7Ch] BYREF
  PKSPIN_LOCK v62; // [rsp+C0h] [rbp-78h] BYREF
  int v63; // [rsp+C8h] [rbp-70h]
  __int64 v64; // [rsp+D0h] [rbp-68h] BYREF
  int v65; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v66; // [rsp+E0h] [rbp-58h] BYREF
  HANDLE injectionContext; // [rsp+E8h] [rbp-50h] BYREF
  int v68; // [rsp+F0h] [rbp-48h]
  __int64 v69; // [rsp+F8h] [rbp-40h] BYREF
  int v70; // [rsp+100h] [rbp-38h] BYREF
  SCOPE_ID *v71; // [rsp+108h] [rbp-30h] BYREF
  SCOPE_ID ScopeId[4]; // [rsp+110h] [rbp-28h] BYREF
  __int128 v73; // [rsp+120h] [rbp-18h]
  __int128 v74; // [rsp+130h] [rbp-8h]
  __int64 v75; // [rsp+140h] [rbp+8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+10h] BYREF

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
  *(_OWORD *)&ScopeId[0].0 = 0LL;
  v75 = 0LL;
  v73 = 0LL;
  v62 = SpinLock;
  v74 = 0LL;
  if ( (unsigned int)CheckOutboundBypass(a2, (__int64)netBufferList) && (!v23 || (v23[6] & 0x4000) == 0) && !a23 )
  {
    PerConnectionAleState = 0LL;
    v64 = 0LL;
    if ( v24 == 6 && v23 && (v23[6] & 0x10) == 0 && (v23[6] & 0x200) != 0 )
    {
      PerConnectionAleState = (__int64)v23;
    }
    goto LABEL_36;
  }
  v64 = 0LL;
  *(_QWORD *)&ScopeId[0].0 = WfpAleQueryOrInsertEndpointHandle((__int64)v23);
  if ( a17 )
  {
    ScopeId[2] = a17[2];
    if ( ScopeId[2].Value )
    {
      INET_UNCANONICALIZE_SCOPE_ID(a2, Address, &ScopeId[2]);
    }
  }
  else
  {
    ScopeId[2].Value = a18;
  }
  *(_QWORD *)&v73 = a19;
  DWORD2(v73) = a20;
  *(_QWORD *)&v74 = a21;
  DWORD2(v74) = a22;
  if ( v24 == 6 && (!v23 || (v23[6] & 0x10) == 0) )
  {
    v31 = a12;
    v61 = ProcessAleForTcpFastPath(
            (__int64)v23,
            a2 != 2 ? 0x29 : 0,
            a2,
            a6,
            (unsigned int *)Address,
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
            ScopeId,
            0,
            a11,
            &v69);
    v26 = v61;
    if ( v23 )
    {
      v28 = v69;
    }
    else
    {
      v65 = 0;
      v70 = 0;
      LOBYTE(SpinLock) = 0;
      WfpGetConnectionContext(
        (__int64 *)&v62,
        6,
        a2,
        a6,
        a3,
        a4,
        Address,
        a11,
        (__int64)netBufferList,
        a14,
        a8,
        1,
        0,
        &v64,
        &v65,
        &v70,
        &v66,
        &SpinLock);
      v29 = v62;
      if ( !v62 )
      {
        v28 = v69;
LABEL_21:
        v32 = a1;
        v33 = (int **)a9;
        goto LABEL_26;
      }
      v28 = (__int64)(v62 + 45);
    }
    if ( !IsActionDrop(v61) )
    {
      v26 = WfpTlShimInspectStreamPacket((__int64)v23, a2, a3, a4, v34, a5, a15);
      v61 = v26;
    }
    goto LABEL_21;
  }
  v33 = (int **)a9;
  v31 = a12;
  v54 = a4;
  v32 = a1;
  v35 = ProcessAleForNonTcpOut(
          (__int64 *)&v62,
          a1,
          a2,
          a3,
          v54,
          a6,
          (unsigned int *)Address,
          a12,
          netBufferList,
          a14,
          a11,
          a8,
          a15,
          (void *)a9,
          a10,
          ScopeId,
          (__int64)&v66,
          &v64,
          &v69);
  v29 = v62;
  v26 = v35;
  v28 = v69;
  v61 = v35;
LABEL_26:
  PerConnectionAleState = GetPerConnectionAleState(v32, (__int64)v29, v64);
  if ( IsActionDrop(v36) )
  {
LABEL_35:
    v24 = a1;
LABEL_36:
    v43 = a4;
    goto LABEL_37;
  }
  v37 = 18;
  if ( a2 == 2 )
  {
    LOWORD(v37) = 16;
  }
  LODWORD(SpinLock) = v37;
  LOWORD(v63) = v37;
  WfpDoRioAppIdProcessing((__int64)v29, PerConnectionAleState, a2, (__int64)netBufferList);
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(v33, v38, a6, v31, 0LL);
  v65 = ProfileIdFromInterface;
  if ( !PerConnectionAleState )
  {
    goto LABEL_43;
  }
  if ( !*(_QWORD *)(PerConnectionAleState + 344) )
  {
    goto LABEL_43;
  }
  v40 = (unsigned __int16)SpinLock;
  v62 = (PKSPIN_LOCK)TlShimLookupLayerCache(
                       (volatile signed __int32 *)PerConnectionAleState,
                       (__int16)SpinLock,
                       ProfileIdFromInterface);
  v41 = (__int64)v62;
  if ( !v62 )
  {
    goto LABEL_43;
  }
  KfdGetLayerCacheEpoch(v40, v28);
  if ( *(_DWORD *)v28 != *(_DWORD *)(v41 + 44) )
  {
    TlShimPurgeLayerCache(PerConnectionAleState, v41);
    TlShimReleaseLayerCache((__int64)&v62);
LABEL_43:
    v42 = a15;
    goto LABEL_44;
  }
  v42 = a15;
  if ( TlShimDirectClassify(PerConnectionAleState, a2, v41, a1, a3, a4, 0LL, a5, a15, 0, 0, (int *)&v61) )
  {
    TlShimReleaseLayerCache((__int64)&v62);
    v26 = v61;
    goto LABEL_35;
  }
  TlShimPurgeLayerCache(PerConnectionAleState, v41);
  TlShimReleaseLayerCache((__int64)&v62);
  v26 = v61;
LABEL_44:
  if ( !(unsigned int)IsOutboundTransportClassifyNeeded((unsigned __int16)SpinLock, v28) )
  {
    goto LABEL_35;
  }
  if ( !WfpShimGetStorageForClassifyValues(&injectionContext, (void **)&v71, v60, &v59) )
  {
    v26 = 0;
    WfpReportInetAction(0, "WfpProcessOutTransportStackIndication", 6018LL);
    goto LABEL_35;
  }
  v45 = v71;
  v46 = 0;
  v71->Value |= 0x40u;
  Value = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v45[1].Value;
  v45[1].Value = *(_DWORD *)&Value | 1;
  if ( v29 && *((_DWORD *)v29 + 170) == 1 )
  {
    v45[1].Value = *(_DWORD *)&Value | 0x80001;
  }
  v45->Value |= 0x400u;
  v45[11].Value = v42;
  v45->Value |= 0x880u;
  v45[20].0 = (**(SCOPE_ID ***)(a6 + 8))->0;
  v45->Value |= 0x8000u;
  *(_QWORD *)&v45[28].0 = *(_QWORD *)&ScopeId[0].0;
  if ( v75 )
  {
    v45->Value |= 0x4000000u;
    *(_QWORD *)&v45[48].0 = v75;
  }
  if ( ScopeId[2].Value )
  {
    v45->Value |= 0x20000u;
    v45[30].0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)ScopeId[2];
  }
  if ( (_QWORD)v73 )
  {
    v45->Value |= 0x10000u;
    *(_QWORD *)&v45[32].0 = v73;
    v45[34].0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)((char *)&v73 + 8);
  }
  if ( (_QWORD)v74 )
  {
    v45->Value |= 0x800000u;
    *(_QWORD *)&v45[36].0 = v74;
    v45[38].0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)((char *)&v74 + 8);
  }
  v24 = a1;
  if ( a2 == 2 && a1 == 1 )
  {
    if ( BYTE4(v66) > 0x12u )
    {
      goto LABEL_67;
    }
    v48 = 418049;
    if ( !_bittest(&v48, BYTE4(v66)) )
    {
      goto LABEL_67;
    }
  }
  else if ( a2 != 23 || a1 != 58 || (unsigned __int8)(BYTE4(v66) + 0x80) > 1u )
  {
    goto LABEL_67;
  }
  v45->Value |= 0x8000000u;
  v45[50].Value = v66;
LABEL_67:
  if ( v29 )
  {
    v62 = 0LL;
    if ( !KfdAleAcquireFlowHandleForFlow((__int64)v29, v64, (__int64)&v62) )
    {
      v45->Value |= 2u;
      *(_QWORD *)&v45[8].0 = v62;
      KfdAleReleaseFlowHandleForFlow((__int64)v29);
    }
    v49 = v64;
    if ( v64 )
    {
      if ( *(_BYTE *)(v64 + 493) == 1 )
      {
        v45[1].Value |= 0x40u;
        v49 = v64;
      }
      if ( v49 && *(_BYTE *)(v49 + 493) == 2 )
      {
        v45[1].Value |= 0x80u;
      }
    }
    if ( (v29[6] & 0x10) != 0 )
    {
      v46 = 16;
    }
  }
  v58 = v46;
  v43 = a4;
  v26 = ProcessOutboundTransportLayerClassify(
          (_DWORD *)PerConnectionAleState,
          injectionContext,
          (__int64)v45,
          v28,
          (unsigned __int16)SpinLock,
          a1,
          a2,
          a3,
          a4,
          a6,
          (unsigned int *)Address,
          a8,
          (__int64)&v66,
          (__int64)netBufferList,
          a11,
          v65,
          *(_DWORD *)(a9 + 8),
          a10,
          *(_DWORD *)(*(_QWORD *)(a9 + 48) + 12LL),
          *(_DWORD *)(*(_QWORD *)(a9 + 48) + 16LL),
          v58);
  WfpShimReturnStorageForClassifyValues(&injectionContext, (void **)&v71, v60, &v59);
  v68 = 0;
LABEL_37:
  if ( IsActionDrop(v26) )
  {
    v44 = a3;
  }
  else
  {
    if ( v28 )
    {
      IPsecCacheTLShimEpoch((__int64)netBufferList, 1, *(_WORD *)(v28 + 56), *(_DWORD *)(v28 + 48), v63, *(_DWORD *)v28);
    }
    v44 = a3;
    v26 = ProcessOutTransportStackIndicationFast(a5, a2, a3, v43, v24, v56, PerConnectionAleState);
  }
  if ( v68 )
  {
    v55 = v44;
    v50 = Address;
    v26 = IpSecTlPacketsOutProcessing(
            a2 != 2 ? 0x29 : 0,
            a6,
            (unsigned int *)Address,
            v24,
            v55,
            v43,
            (__int64)netBufferList,
            v26,
            PerConnectionAleState);
  }
  else
  {
    v50 = Address;
  }
  if ( !PerConnectionAleState )
  {
    goto LABEL_115;
  }
  if ( (*(_DWORD *)(PerConnectionAleState + 48) & 0x200000) == 0 && v26 == 1 )
  {
    if ( !a11 )
    {
      if ( a8 == 3 )
      {
LABEL_105:
        if ( (*(_DWORD *)(PerConnectionAleState + 48) & 0x2000000) != 0
          && ((*(_DWORD *)(PerConnectionAleState + 52) & 0x2000) == 0 || *(_DWORD *)(PerConnectionAleState + 40) == 17) )
        {
          inserted = 0LL;
          if ( v29 )
          {
            inserted = v29[67];
            if ( !inserted )
            {
              inserted = WfpAleQueryOrInsertEndpointHandle((__int64)v29);
            }
          }
          LODWORD(v57) = 0;
          if ( FwppNetBufferListAssociateContext(
                 1LL,
                 (__int64)netBufferList,
                 (unsigned __int16)v63,
                 inserted,
                 4LL,
                 0LL,
                 0LL,
                 0LL,
                 (__int64)&TlShimNblEventNotifyFn,
                 v57) )
          {
            v26 = 0;
            WfpReportInetAction(0, "WfpProcessOutTransportStackIndication", 6330LL);
          }
        }
        goto LABEL_113;
      }
      if ( a8 != 4 )
      {
        goto LABEL_113;
      }
LABEL_104:
      if ( v26 != 1 )
      {
        goto LABEL_113;
      }
      goto LABEL_105;
    }
    if ( (*(_DWORD *)(PerConnectionAleState + 52) & 0x2000) == 0 )
    {
      goto LABEL_104;
    }
    SpinLock = 0LL;
    injectionContext = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)PerConnectionAleState, &LockHandle, "WfpProcessOutTransportStackIndication");
    if ( *(_DWORD *)(PerConnectionAleState + 40) != 6 || (*(_DWORD *)(PerConnectionAleState + 48) & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) == 0 )
      {
        v51 = (PKSPIN_LOCK)injectionContext;
        SpinLock = (PKSPIN_LOCK)injectionContext;
        if ( injectionContext )
        {
LABEL_98:
          _InterlockedIncrement((volatile signed __int32 *)v51 + 124);
          LODWORD(v57) = 0;
          if ( FwppNetBufferListAssociateContext(
                 1LL,
                 *(_QWORD *)(a5 + 48),
                 (unsigned __int16)v63,
                 (__int64)v51,
                 5LL,
                 0LL,
                 0LL,
                 0LL,
                 (__int64)&TlShimNblEventNotifyFn,
                 v57) )
          {
            v26 = 0;
            WfpReportInetAction(0, "WfpProcessOutTransportStackIndication", 6278LL);
          }
          goto LABEL_101;
        }
      }
      if ( v24 != 17 || (v29[6] & 0x10) != 0 || !IsUdpPacketGoingToConnectedPeer(v29[44], v50, a2, v43) )
      {
LABEL_100:
        v26 = 0;
        WfpReportInetAction(0, "WfpProcessOutTransportStackIndication", 6256LL);
LABEL_101:
        AleReleaseEndpointLock(PerConnectionAleState, &LockHandle);
        goto LABEL_104;
      }
      TlShimGetRedirectRecordForNonTCPEndpoint(v29, a2, v50, ScopeId[2], v43, &SpinLock);
      v51 = SpinLock;
    }
    else
    {
      v51 = *(PKSPIN_LOCK *)(PerConnectionAleState + 448);
    }
    if ( v51 )
    {
      goto LABEL_98;
    }
    goto LABEL_100;
  }
LABEL_113:
  if ( (*(_DWORD *)(PerConnectionAleState + 48) & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint((PKSPIN_LOCK)PerConnectionAleState);
    goto LABEL_117;
  }
LABEL_115:
  if ( v64 )
  {
    WfpAleDereferenceEndpoint_0(v64, 4);
  }
LABEL_117:
  if ( v26 != 1 )
  {
    WfpReportInetAction(v26, "WfpProcessOutTransportStackIndication", 6391LL);
  }
  return v26;
}
