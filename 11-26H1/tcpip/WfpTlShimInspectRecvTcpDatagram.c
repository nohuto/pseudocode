/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x140013C70
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     AleEdgeIFsLookupCachedAction @ 0x140012900 (AleEdgeIFsLookupCachedAction.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpBufferCopy @ 0x14007B05C (WfpBufferCopy.c)
 *     TlShimMarshalInTransportFields @ 0x14007B290 (TlShimMarshalInTransportFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     TlShimReleaseLayerCache @ 0x1400A8D70 (TlShimReleaseLayerCache.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1400BC3E4 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1400BC498 (MarshalOutTransportLayerAuditV2.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1400E1260 (WfpAleCanPermitTcpDatagramGroup.c)
 *     TlShimDirectClassify @ 0x1400FD570 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1400FED70 (TlShimLookupLayerCache.c)
 *     TlShimCacheMatchedFilterList @ 0x140115318 (TlShimCacheMatchedFilterList.c)
 *     TlShimPurgeLayerCache @ 0x140119C00 (TlShimPurgeLayerCache.c)
 *     WPP_SF_qIDDd @ 0x140138128 (WPP_SF_qIDDd.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1401530EC (AleEdgeIFsUpdateOriginalProfileId.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        unsigned int *SpinLock,
        unsigned __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9,
        char *a10)
{
  unsigned __int16 v12; // r12
  __int16 v13; // r15
  __int64 v14; // rdx
  _QWORD *v15; // rsi
  unsigned int v16; // ebx
  unsigned __int16 v17; // r12
  __int64 v18; // rcx
  char *v19; // rcx
  KSPIN_LOCK v20; // rax
  int v21; // eax
  __int64 v23; // rcx
  __int64 ProfileIdFromInterface; // rax
  unsigned int v25; // r15d
  __int64 v26; // rcx
  int v27; // ebx
  int v28; // r8d
  bool v29; // cl
  __int64 v30; // rdx
  unsigned int v31; // eax
  int v32; // esi
  bool v33; // zf
  KSPIN_LOCK v34; // rbx
  char v35; // r15
  PKSPIN_LOCK i; // rax
  __int64 v37; // r8
  void *v38; // rbx
  unsigned int v39; // ebx
  char v40; // si
  unsigned __int16 v41; // bx
  __int64 v42; // rax
  void *v43; // r15
  int *v44; // rsi
  int v45; // eax
  int v46; // eax
  int *v47; // rdx
  int v48; // r8d
  int v49; // eax
  int v50; // eax
  KSPIN_LOCK v51; // rax
  signed __int64 inserted; // rax
  int v53; // ebx
  __int64 v54; // rax
  __int64 v55; // r15
  _BYTE *v56; // r12
  __int64 v57; // r15
  unsigned int v58; // eax
  _DWORD *v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rbx
  char updated; // al
  int v64; // [rsp+20h] [rbp-E0h]
  __int64 v65; // [rsp+28h] [rbp-D8h]
  int v66; // [rsp+38h] [rbp-C8h]
  char v68; // [rsp+62h] [rbp-9Eh]
  unsigned int v69; // [rsp+64h] [rbp-9Ch]
  int v71; // [rsp+6Ch] [rbp-94h] BYREF
  char v72; // [rsp+70h] [rbp-90h]
  _BYTE v73[15]; // [rsp+71h] [rbp-8Fh] BYREF
  int v74; // [rsp+80h] [rbp-80h]
  __int64 v75; // [rsp+88h] [rbp-78h]
  int *v76; // [rsp+90h] [rbp-70h] BYREF
  int v77; // [rsp+98h] [rbp-68h]
  int v78; // [rsp+9Ch] [rbp-64h]
  void *v79; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v80; // [rsp+A8h] [rbp-58h] BYREF
  void *v81; // [rsp+B0h] [rbp-50h]
  PVOID P[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v83[2]; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v85; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v86; // [rsp+100h] [rbp+0h]
  __int128 v87; // [rsp+110h] [rbp+10h]
  _BYTE v88[28]; // [rsp+120h] [rbp+20h] BYREF
  int v89; // [rsp+13Ch] [rbp+3Ch]
  __int64 v90; // [rsp+140h] [rbp+40h]
  char *v91; // [rsp+148h] [rbp+48h]
  _OWORD v92[3]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v93[2]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v94; // [rsp+190h] [rbp+90h]
  __int64 v95; // [rsp+1A0h] [rbp+A0h]
  __int128 v96; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v97; // [rsp+1B8h] [rbp+B8h]
  int v98; // [rsp+1C8h] [rbp+C8h]

  v91 = a10;
  v12 = 12;
  if ( a2 != 2 )
    v12 = 14;
  *(_DWORD *)&v73[3] = 0;
  v77 = 0;
  v68 = 1;
  v13 = a3;
  v80 = 0LL;
  LODWORD(v81) = 0;
  WORD2(v81) = 0;
  v79 = 0LL;
  v76 = 0LL;
  LODWORD(v95) = 0;
  v78 = 0;
  v72 = 0;
  v73[0] = 0;
  *(_OWORD *)P = 0LL;
  memset(v92, 0, sizeof(v92));
  *(_OWORD *)v93 = 0LL;
  v94 = 0LL;
  *(_OWORD *)v83 = 0LL;
  if ( a2 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(12LL) )
    {
LABEL_5:
      v69 = 0;
      v15 = (_QWORD *)(a6 + 8);
      v16 = 1;
LABEL_6:
      v17 = a4;
      if ( !qword_140233FC0 )
        goto LABEL_10;
      v18 = 0LL;
      if ( a2 != 2 )
        v18 = 41LL;
      LOBYTE(v66) = *(_BYTE *)(a6 + 16) & 1;
      LOWORD(v65) = a4;
      LOWORD(v64) = v13;
      v16 = qword_140233FC0(v18, *(_QWORD *)(a6 + 32), *(_QWORD *)(a6 + 24), 6LL, v64, v65, SpinLock, v66, *v15);
      if ( v16 == 1 )
      {
LABEL_10:
        v19 = v91;
        *v91 = v68;
        if ( !v68 )
        {
          *((_DWORD *)v19 + 1) = v77;
          *((_DWORD *)v19 + 2) = v69;
          *((_DWORD *)v19 + 3) = v78;
          v19[1] = v72;
          v19[2] = v73[0];
        }
      }
      v13 = a3;
      goto LABEL_13;
    }
  }
  else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
  {
    goto LABEL_5;
  }
  v23 = *(_QWORD *)(a6 + 56);
  v74 = 0;
  ProfileIdFromInterface = *(_QWORD *)(v23 + 48);
  if ( *(_DWORD *)(ProfileIdFromInterface + 12) == 131 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v23, v14, *(_QWORD *)(a6 + 32), 0LL, *(_QWORD *)(a6 + 8));
    v25 = ProfileIdFromInterface;
  }
  else
  {
    v25 = *(_DWORD *)(v23 + 56);
  }
  v69 = v25;
  if ( !SpinLock )
    goto LABEL_84;
  if ( (SpinLock[12] & 0x40000000) != 0 || (SpinLock[12] & 0x800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
    HIDWORD(ProfileIdFromInterface) = 0;
    v74 = 256;
    goto LABEL_81;
  }
  ProfileIdFromInterface = SpinLock[12];
  if ( (ProfileIdFromInterface & 0x1000) == 0 )
    ProfileIdFromInterface = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
  if ( a9 )
  {
    if ( *a9 )
      goto LABEL_81;
    if ( a6 == a5 )
    {
      ProfileIdFromInterface = WfpAleCanPermitTcpDatagramGroup((PKSPIN_LOCK)SpinLock);
      if ( (_BYTE)ProfileIdFromInterface )
        *a9 = 1;
      else
        v72 = 1;
    }
    if ( *a9 )
      goto LABEL_81;
  }
  v26 = *((unsigned __int16 *)SpinLock + 208);
  v27 = 0;
  v71 = 0;
  KfdGetLayerCacheEpoch(v26, &v71);
  v28 = v71;
  v29 = SpinLock[102] != v71;
  v30 = *(_QWORD *)(*(_QWORD *)(a6 + 56) + 16LL);
  v31 = SpinLock[13];
  v75 = v30;
  if ( (v31 & 0x80000) != 0 )
  {
    v27 = 512;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFF7FFFF);
  }
  v32 = v27 | 1;
  LockHandle.LockQueue = 0LL;
  if ( !v29 )
    v32 = v27;
  v33 = (SpinLock[82] & 1) == 0;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  if ( v33 )
    goto LABEL_136;
  if ( gCachePerInterfaceProfileCrossing )
  {
    v34 = 0LL;
    v90 = 0LL;
    v35 = 0;
    *(_QWORD *)&v73[7] = 0LL;
    if ( gAleDebugEnabled )
    {
      v60 = WfpPoolAllocNonPaged(28LL, 1281715265LL, &v73[7]);
      v34 = *(_QWORD *)&v73[7];
      v90 = v60;
      if ( !v60 )
        WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 28LL, *(_QWORD *)&v73[7]);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
    while ( SpinLock[2] )
      ;
    v33 = gAleDebugEnabled == 1;
    *((_QWORD *)SpinLock + 2) = KeGetCurrentThread();
    if ( v33 && !v90 )
      *((_QWORD *)SpinLock + 3) = v34;
    for ( i = (PKSPIN_LOCK)(SpinLock + 78); i; i = (PKSPIN_LOCK)*i )
    {
      if ( *(i - 1) == v75 )
      {
        v37 = *((unsigned int *)i + 3);
        if ( (_DWORD)v37 != v69 )
        {
          *((_BYTE *)i + 8) = 0;
          v35 = 1;
          *((_BYTE *)i + 9) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v37, SpinLock, *(i - 1), v37, v69);
          }
        }
        break;
      }
    }
    v33 = gAleDebugEnabled == 1;
    v38 = 0LL;
    *((_QWORD *)SpinLock + 2) = 0LL;
    if ( v33 )
    {
      v38 = (void *)*((_QWORD *)SpinLock + 3);
      *((_QWORD *)SpinLock + 3) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 && v38 )
      ExFreePoolWithTag(v38, 0);
    v28 = v71;
    v30 = v75;
    goto LABEL_66;
  }
  v58 = SpinLock[83];
  if ( v25 == v58 )
  {
LABEL_136:
    v35 = 0;
  }
  else
  {
    v35 = 1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v39 = v69;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, 0LL, SpinLock, 0LL, v58, v69);
        v30 = v75;
        v28 = v71;
      }
      goto LABEL_67;
    }
  }
LABEL_66:
  v39 = v69;
LABEL_67:
  if ( (SpinLock[13] & 0x8000) != 0 && v39 )
  {
    updated = AleEdgeIFsUpdateOriginalProfileId(SpinLock, v39);
    v30 = v75;
    if ( updated )
      _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFF7FFF);
    v28 = v71;
  }
  if ( v35 )
    v32 |= 8u;
  if ( (SpinLock[12] & 0x100000) == 0 && (SpinLock[13] & 0x800) != 0 )
  {
    v32 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFFF7FF);
  }
  if ( (!gCachePerInterfaceProfileCrossing || !v35) && !AleEdgeIFsLookupCachedAction(SpinLock, v30, 1, v28, v73) )
    v32 |= 2u;
  ProfileIdFromInterface = SpinLock[13];
  if ( (ProfileIdFromInterface & 0x800000) != 0 )
  {
    v32 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFF7FFFFF);
  }
  if ( v32 )
  {
    v78 = v71;
    HIDWORD(ProfileIdFromInterface) = 0;
    v77 = v32;
    v40 = 1;
    v74 = 256;
    v68 = 0;
    goto LABEL_82;
  }
  v68 = 1;
LABEL_81:
  v40 = 0;
LABEL_82:
  v33 = (SpinLock[50] & 0x4000) == 0;
  P[1] = 0LL;
  LODWORD(P[0]) = 0;
  if ( !v33 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle);
    v61 = WfpBufferCopy(*((void **)SpinLock + 34), SpinLock[66]);
    LODWORD(P[0]) = SpinLock[66];
    v62 = v61;
    ProfileIdFromInterface = AleReleaseEndpointLock(SpinLock, &LockHandle);
    if ( v62 )
    {
      if ( P[1] )
        ExFreePoolWithTag(P[1], 0x52537049u);
      P[1] = 0LL;
      LODWORD(P[0]) = 0;
      ProfileIdFromInterface = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        ProfileIdFromInterface = WPP_SF_sd(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   15,
                                   (unsigned int)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
                                   (unsigned int)"WfpAleCopySecurityRealmIdFromEndpoint",
                                   v62);
      }
    }
  }
  if ( !*((_QWORD *)SpinLock + 43) )
    goto LABEL_84;
  ProfileIdFromInterface = TlShimLookupLayerCache((PKSPIN_LOCK)SpinLock);
  *(_QWORD *)&v73[7] = ProfileIdFromInterface;
  v55 = ProfileIdFromInterface;
  if ( !ProfileIdFromInterface )
    goto LABEL_84;
  KfdGetLayerCacheEpoch(v12, SpinLock + 94);
  if ( SpinLock[94] != *(_DWORD *)(v55 + 44) )
  {
    TlShimPurgeLayerCache(SpinLock, v55);
    ProfileIdFromInterface = TlShimReleaseLayerCache(&v73[7]);
LABEL_84:
    v41 = a3;
    goto LABEL_85;
  }
  v41 = a3;
  if ( (unsigned __int8)TlShimDirectClassify(
                          (_DWORD)SpinLock,
                          a2,
                          v55,
                          6,
                          a3,
                          a4,
                          a6,
                          0LL,
                          a8,
                          v40,
                          0,
                          (__int64)&v73[3]) )
  {
    TlShimReleaseLayerCache(&v73[7]);
    v16 = *(_DWORD *)&v73[3];
    goto LABEL_129;
  }
  TlShimPurgeLayerCache(SpinLock, v55);
  ProfileIdFromInterface = TlShimReleaseLayerCache(&v73[7]);
LABEL_85:
  LODWORD(ProfileIdFromInterface) = HIDWORD(KeGetPcr()[1].LockArray);
  v42 = 9 * ProfileIdFromInterface;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v42 + 32) )
  {
    v43 = (void *)*((_QWORD *)gPerProcessorContext + v42 + 3);
    v44 = (int *)*((_QWORD *)gPerProcessorContext + v42 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v42 + 32) = 1;
    goto LABEL_87;
  }
  if ( WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &v79) )
  {
LABEL_172:
    v16 = 0;
    goto LABEL_30;
  }
  if ( WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v76) )
  {
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v79);
    v76 = 0LL;
    goto LABEL_172;
  }
  v43 = v79;
  v44 = v76;
LABEL_87:
  *(_QWORD *)&v73[7] = v43;
  memset(v43, 0, 0x2A0uLL);
  memset(v44, 0, 0x2A8uLL);
  *((_QWORD *)v44 + 79) = v44 + 156;
  *((_QWORD *)v44 + 78) = v44 + 156;
  v45 = v74;
  if ( (*(_BYTE *)(a6 + 16) & 1) != 0 )
    v45 = v74 | 1;
  v46 = TlShimMarshalInTransportFields(a2, 6, v41, a4, a6, v69, v45, (__int64)P, (__int64)v43);
  v47 = 0LL;
  HIDWORD(v80) = v46;
  LOWORD(v80) = v12;
  v81 = v43;
  v48 = *v44;
  v49 = *v44 | 4;
  v76 = 0LL;
  *v44 = v49;
  v50 = *(_DWORD *)(a6 + 48) - a8;
  v44[11] = a8;
  v44[10] = v50;
  *v44 = v48 | 0xC84;
  v44[20] = ***(_DWORD ***)(*(_QWORD *)(a6 + 32) + 8LL);
  v44[70] = *(_DWORD *)(a6 + 20);
  *((_QWORD *)v44 + 50) = *(_QWORD *)(*(_QWORD *)(a6 + 56) + 16LL);
  if ( SpinLock )
  {
    if ( SpinLock[170] == 1 || (v51 = *((_QWORD *)SpinLock + 68)) != 0 && *(_DWORD *)(v51 + 680) == 1 )
      v44[1] |= 0x80000u;
  }
  if ( !v68 || a7 )
    *v44 = v48 | 0x400C84;
  if ( SpinLock )
  {
    inserted = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
    if ( inserted )
    {
      *v44 |= 0x8000u;
      *((_QWORD *)v44 + 14) = inserted;
    }
    if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v76) )
      KfdAleReleaseFlowHandleForFlow(SpinLock);
    v47 = v76;
  }
  if ( v47 )
  {
    *v44 |= 2u;
    *((_QWORD *)v44 + 4) = v47;
  }
  *(_QWORD *)&v92[0] = SpinLock;
  *((_QWORD *)v44 + 1) = v92;
  v83[1] = (__int64)v83;
  v83[0] = (__int64)v83;
  if ( SpinLock )
    *((_QWORD *)v44 + 64) = v83;
  v53 = KfdClassify(v12, &v80, v44, *(_QWORD *)(a6 + 8), 0LL, v93);
  HIDWORD(v54) = HIDWORD(qword_140233FA8);
  if ( qword_140233FA8 )
  {
    LOWORD(v71) = 0;
    *(_DWORD *)&v73[3] = 0;
    v54 = qword_140233FA8(*(_QWORD *)(a6 + 8), &v71, &v73[3]);
    if ( (_DWORD)v54 )
    {
      *((_DWORD *)v43 + 38) = *(_DWORD *)&v73[3];
      *((_WORD *)v43 + 44) = v71;
      *((_QWORD *)v44 + 64) = 0LL;
      v54 = KfdClassify(v12, &v80, v44, *(_QWORD *)(a6 + 8), 0LL, v93);
      v53 = v54;
LABEL_122:
      if ( !v44[134] )
        goto LABEL_124;
      goto LABEL_123;
    }
  }
  if ( !SpinLock )
    goto LABEL_122;
  if ( v44[134] )
  {
    v54 = TlShimCacheMatchedFilterList((PKSPIN_LOCK)SpinLock, (__int64)v83, v65);
    if ( (int)v54 < 0 )
LABEL_123:
      v54 = KfdReleaseCachedFilters(v83);
  }
LABEL_124:
  if ( v53 )
  {
    HIDWORD(v54) = 0;
    *(_OWORD *)v93 = 0LL;
    LODWORD(v93[0]) = 4097;
    v94 = 0LL;
    v95 = 0LL;
LABEL_132:
    if ( (BYTE12(v94) & 1) != 0 )
    {
      v16 = 2;
    }
    else
    {
      *((_QWORD *)v44 + 64) = 0LL;
      v16 = 0;
      v54 = WfpShimIndicateDiscardGeneral(v12, (unsigned int)&v80, (_DWORD)v44, *(_QWORD *)(a6 + 8), 0, (__int64)v93);
    }
    goto LABEL_127;
  }
  if ( LODWORD(v93[0]) == 4097 )
    goto LABEL_132;
  v16 = 1;
LABEL_127:
  LODWORD(v54) = HIDWORD(KeGetPcr()[1].LockArray);
  v56 = gPerProcessorContext;
  v57 = 9 * v54;
  KfdReleaseTerminatingFilters(v44 + 156);
  if ( *(_QWORD *)&v73[7] == *(_QWORD *)&v56[8 * v57 + 24] )
  {
    v56[8 * v57 + 32] = 0;
  }
  else
  {
    PplFreeToLookasideList((__int64)gMetadataLookasideList, v44);
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, *(void **)&v73[7]);
  }
LABEL_129:
  v13 = a3;
  v15 = (_QWORD *)(a6 + 8);
  if ( !v16 )
  {
    v17 = a4;
    if ( (*(_DWORD *)(*v15 + 136LL) & 0x400000) != 0 )
    {
      LOWORD(v65) = a4;
      LOWORD(v64) = a3;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, _QWORD, int))qword_140233FD0)(
        a2,
        *(_QWORD *)(a6 + 32),
        *(_QWORD *)(a6 + 24),
        6LL,
        v64,
        v65,
        *v15,
        a8);
    }
    goto LABEL_13;
  }
  if ( v16 == 1 )
    goto LABEL_6;
  v17 = a4;
LABEL_13:
  if ( SpinLock && (SpinLock[12] & 0x100000) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x200000u);
  if ( v16 != 1 )
    goto LABEL_30;
  memset(v88, 0, 26);
  v98 = 0;
  v96 = 0LL;
  v97 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(78LL) )
  {
    *((_QWORD *)&v85 + 1) = *v15;
    LOWORD(v85) = 78;
    v16 = 0;
    *(_DWORD *)((char *)&v85 + 2) = 0;
    WORD3(v85) = 0;
    *(_QWORD *)&v87 = 0LL;
    *(_QWORD *)&v88[4] = 0LL;
    *(_DWORD *)&v88[12] = 0;
    *(_QWORD *)&v88[20] = 0LL;
    v89 = 0;
    *(_QWORD *)&v86 = SpinLock;
    *(_DWORD *)&v88[16] = 1;
    *((_QWORD *)&v86 + 1) = a6;
    WORD4(v87) = a2;
    WORD5(v87) = v13;
    HIDWORD(v87) = v17;
    *(_DWORD *)v88 = 6;
    if ( !SpinLock )
    {
LABEL_25:
      v21 = KfdClassify2(&v85, &v96);
      if ( !v21 )
      {
        if ( (_DWORD)v96 == 4097 )
          v16 = 2 * (BYTE12(v97) & 1);
        else
          v16 = 1;
      }
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( v21 < 0 || (_DWORD)v96 == 4097 )
      {
        WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
        memset(&dword_140233B88, 0, 0x378uLL);
        dword_140233B88 = 1;
        qword_140233CA0 = v97 & 0xFFFFFFFFFFFFLL;
        qword_140233C90 = (unsigned __int16)v85;
        word_140233CE0 = 16;
        dword_140233CA8 = 5152;
        byte_140233E48 = 1;
        if ( (unsigned __int16)v85 == 78 )
        {
          MarshalInTransportLayerAuditV2(&v85, &dword_140233B88);
        }
        else if ( (unsigned __int16)v85 == 79 )
        {
          MarshalOutTransportLayerAuditV2(&v85, &dword_140233B88);
        }
        KfdAuditEvent(&dword_140233B88);
        KfdDiagnoseEvent(&dword_140233B88);
        if ( gWfpPerProContext )
        {
          v59 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v59 == 4 )
            *v59 = 0;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      goto LABEL_30;
    }
    if ( SpinLock[10] == 6 )
    {
      if ( (SpinLock[12] & 0x10) == 0 )
      {
        v20 = v86;
LABEL_22:
        if ( v20 && *(_DWORD *)(v20 + 680) == 1 )
          *(_DWORD *)&v88[16] |= 2u;
        goto LABEL_25;
      }
      SpinLock = (unsigned int *)v86;
    }
    v20 = *((_QWORD *)SpinLock + 62);
    goto LABEL_22;
  }
  v16 = 1;
LABEL_30:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0x52537049u);
  return v16;
}
